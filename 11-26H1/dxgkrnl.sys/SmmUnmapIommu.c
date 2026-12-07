/*
 * XREFs of SmmUnmapIommu
 * Callers:
 *     SmmIoMmuUnmapStagingArray
 *     SmmUnmapPagesFromIommuInternal
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

int __fastcall SmmUnmapIommu(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  int result; // eax
  _QWORD v6[5]; // [rsp+50h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 48);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))SmmGlobal.V1.UnmapLogicalRange)(v4, a2, a4);
  }
  else
  {
    v6[0] = 2LL;
    v6[1] = a3;
    v6[2] = a4;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *))SmmGlobal.V1.UnmapIdentityRange)(v4, v6);
  }
  if ( result < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 331;
    return DxgkLogInternalTriageEvent(
             0LL,
             262146LL,
             0xFFFFFFFFLL,
             L"(((NTSTATUS)(Status)) >= 0)",
             331LL,
             0LL,
             0LL,
             0LL,
             0LL);
  }
  return result;
}
