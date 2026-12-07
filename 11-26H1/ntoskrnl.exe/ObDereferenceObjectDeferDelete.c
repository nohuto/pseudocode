/*
 * XREFs of ObDereferenceObjectDeferDelete
 * Callers:
 *     CmpCleanupTransactionState
 *     CmpCloseKeyObject
 *     CmpDelayedDerefKeys
 *     CmpFreePostBlock
 *     CmpPostNotify
 *     CmpReportNotifyHelper
 *     CmpRunDownCmRM
 *     NtAlpcImpersonateClientContainerOfPort
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteDirectoryObject
 *     ObpDeleteSymbolicLinkName
 *     ObpLookupObjectName
 *     PfpScenCtxScenarioSet
 *     PfpServiceMainThreadBoostPrep
 * Callees:
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

void __stdcall ObDereferenceObjectDeferDelete(PVOID Object)
{
  volatile signed __int64 *v1; // rdi
  signed __int64 v3; // rbx
  bool v4; // cc
  signed __int64 BugCheckParameter4; // rbx

  v1 = (volatile signed __int64 *)((char *)Object - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v1, 0xFFFFFFFFLL, 1953261124LL);
  }
  v3 = _InterlockedExchangeAdd64(v1, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3 <= 1;
  BugCheckParameter4 = v3 - 1;
  if ( v4 )
  {
    if ( *((_QWORD *)Object - 5) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ BYTE1(v1))],
        (ULONG_PTR)Object,
        3uLL,
        *((_QWORD *)Object - 5));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Object, 4uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion((signed __int64)v1);
  }
}
