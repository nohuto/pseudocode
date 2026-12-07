/*
 * XREFs of AlepFreeCloneConnectRedirectLayerData
 * Callers:
 *     AlepCleanupModifiedConnectRedirectLayerData
 * Callees:
 *     AlepValidateConnectRedirectLayerData
 */

void __fastcall AlepFreeCloneConnectRedirectLayerData(ULONG_PTR BugCheckParameter1, _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(BugCheckParameter1 + 272);
  *a2 = 0LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter1 + 320), 0xFFFFFFFF) == 1 )
  {
    *a2 = v3;
    AlepValidateConnectRedirectLayerData(BugCheckParameter1);
    *(_DWORD *)(BugCheckParameter1 + 324) = -1;
    ExFreePoolWithTag((PVOID)BugCheckParameter1, 0);
  }
}
