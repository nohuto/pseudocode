/*
 * XREFs of ?SmmUnlockPagedObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@@Z
 * Callers:
 *     ?SysMmUnlockObject@@YAXPEAUSYSMM_ADAPTER_OBJECT@@@Z
 * Callees:
 *     ??$SmmAcquirePushLockExclusive@$0DC@@@YAXPEAU?$SYSMM_PUSHLOCK@$0DC@@@@Z
 *     ??$SmmReleasePushLockExclusive@$00@@YAXPEAU?$SYSMM_PUSHLOCK@$00@@@Z
 *     DxgkLogInternalTriageEvent
 *     SmmUnlockPages
 *     SmmUnmapLockedPagesFromIommu
 */

void __fastcall SmmUnlockPagedObject(struct SYSMM_PHYSICAL_OBJECT *a1, struct SYSMM_ADAPTER_OBJECT *a2)
{
  __int64 v2; // rbp

  v2 = *((_QWORD *)a2 + 2);
  SmmAcquirePushLockExclusive<50>((unsigned __int64 *)a1 + 4);
  if ( !*((_DWORD *)a1 + 12) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 480;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPhysicalObject->PagedData.LockData.LockCount > 0",
      480LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_QWORD *)a1 + 7) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 481;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPhysicalObject->PagedData.LockData.Mdl != nullptr",
      481LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (*((_DWORD *)a1 + 12))-- == 1 )
  {
    if ( *((_DWORD *)a2 + 8) )
    {
      WdLogSingleEntry5(0LL, 484LL, 5LL, (__int64)a2, v2, *((_QWORD *)a1 + 7));
      WdLogGlobalForLineNumber = 495;
    }
    SmmUnmapLockedPagesFromIommu(v2, (__int64)a1, (__int64)a2, *((_QWORD *)a1 + 7));
    SmmUnlockPages(*((PMDL *)a1 + 7));
    *((_QWORD *)a1 + 7) = 0LL;
  }
  SmmReleasePushLockExclusive<1>((unsigned __int64 *)a1 + 4);
}
