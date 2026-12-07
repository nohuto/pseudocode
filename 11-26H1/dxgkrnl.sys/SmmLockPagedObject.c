/*
 * XREFs of ?SmmLockPagedObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@@Z
 * Callers:
 *     ?SysMmLockObject@@YAJPEAUSYSMM_ADAPTER_OBJECT@@I@Z
 * Callees:
 *     ??$SmmAcquirePushLockExclusive@$0DC@@@YAXPEAU?$SYSMM_PUSHLOCK@$0DC@@@@Z
 *     ??$SmmReleasePushLockExclusive@$00@@YAXPEAU?$SYSMM_PUSHLOCK@$00@@@Z
 *     ?SysMmMapPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@D_K1IPEAPEAXPEA_K3@Z
 *     ?SysMmUnmapPhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAX_K@Z
 *     DxgkLogInternalTriageEvent
 *     SmmLockPagesForAdapter
 *     SmmMapLockedPagesToIommu
 *     SmmUnlockPages
 */

__int64 __fastcall SmmLockPagedObject(struct SYSMM_PHYSICAL_OBJECT *a1, struct SYSMM_ADAPTER_OBJECT *a2)
{
  __int64 v2; // r12
  _MDL *v4; // rbx
  __int64 v6; // rax
  SIZE_T v7; // r9
  int locked; // r14d
  PVOID v9; // rbx
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp+48h] BYREF
  PMDL Mdl; // [rsp+A8h] [rbp+50h] BYREF
  PVOID BaseAddress; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int64 v14; // [rsp+B8h] [rbp+60h] BYREF

  v2 = *((_QWORD *)a2 + 2);
  v4 = 0LL;
  Mdl = 0LL;
  SmmAcquirePushLockExclusive<50>((unsigned __int64 *)a1 + 4);
  v6 = *((_QWORD *)a1 + 7);
  if ( *((_DWORD *)a1 + 12) )
  {
    locked = 0;
    if ( !v6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 429;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pPhysicalObject->PagedData.LockData.Mdl != nullptr",
        429LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    if ( v6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 378;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pPhysicalObject->PagedData.LockData.Mdl == nullptr",
        378LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v7 = *(_QWORD *)a1;
    BaseAddress = 0LL;
    NumberOfBytes = 0LL;
    v14 = 0LL;
    locked = SysMmMapPhysicalObject(a1, 0, 0LL, v7, 0, &BaseAddress, &v14, &NumberOfBytes);
    if ( locked < 0 )
    {
      WdLogSingleEntry1(3LL, (__int64)a2);
      WdLogGlobalForLineNumber = 390;
      goto LABEL_16;
    }
    v9 = BaseAddress;
    locked = SmmLockPagesForAdapter(v2, (char *)BaseAddress + v14, NumberOfBytes, &Mdl);
    SysMmUnmapPhysicalObject((_MDL **)a1, v9, NumberOfBytes);
    if ( locked < 0 )
    {
      WdLogSingleEntry1(3LL, (__int64)a2);
      v4 = Mdl;
      WdLogGlobalForLineNumber = 404;
      goto LABEL_14;
    }
    v4 = Mdl;
    locked = SmmMapLockedPagesToIommu(v2, (__int64)a1, (__int64)a2, (__int64)Mdl);
    if ( locked < 0 )
    {
      WdLogSingleEntry1(3LL, (__int64)a2);
      WdLogGlobalForLineNumber = 417;
      goto LABEL_14;
    }
    *((_QWORD *)a1 + 7) = v4;
    v4 = 0LL;
  }
  ++*((_DWORD *)a1 + 12);
LABEL_14:
  if ( v4 )
  {
    SmmUnlockPages(v4);
  }
LABEL_16:
  SmmReleasePushLockExclusive<1>((unsigned __int64 *)a1 + 4);
  return (unsigned int)locked;
}
