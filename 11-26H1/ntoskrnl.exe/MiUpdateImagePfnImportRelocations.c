/*
 * XREFs of MiUpdateImagePfnImportRelocations
 * Callers:
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkImageApplyImportOptimizationToPage
 * Callees:
 *     MI_LOCK_RELOCATIONS_SHARED
 *     MI_UNLOCK_RELOCATIONS_SHARED
 *     MiDoesPageRequireImportLinkingFixups
 *     MiFlushSingleTbEntry
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiReleasePtes
 *     MiReservePtes
 *     MiUpdateRetpolineImportFixups
 */

__int64 __fastcall MiUpdateImagePfnImportRelocations(__int64 a1, unsigned __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 v5; // r14
  __int64 v8; // r14
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r15
  int ProtectionPfnCompatible; // eax
  struct _KTHREAD *CurrentThread; // rbp

  v5 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( !MiDoesPageRequireImportLinkingFixups(v5, a3) )
  {
    return 1LL;
  }
  v8 = *(_QWORD *)(v5 + 32);
  if ( a2 && (a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL) )
  {
    v9 = 0LL;
    v10 = 0LL;
  }
  else
  {
    v9 = MiReservePtes((__int64)&qword_140E369E8, 1u);
    if ( !v9 )
    {
      if ( !a2 )
      {
        return 3221225626LL;
      }
      v9 = a2;
    }
    v10 = a2;
    a2 = (__int64)(v9 << 25) >> 16;
    ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, 48 * a4 - 0x220000000000LL);
    *(_QWORD *)v9 = MiMakeValidPte(v9, a4, ProtectionPfnCompatible | 0xA0000000);
  }
  CurrentThread = KeGetCurrentThread();
  if ( *(struct _KTHREAD **)(v8 + 8) == CurrentThread )
  {
    CurrentThread = 0LL;
  }
  else
  {
    MI_LOCK_RELOCATIONS_SHARED((__int64)CurrentThread, v8);
  }
  MiUpdateRetpolineImportFixups(a2, *(_QWORD *)(v8 + 88), a3);
  if ( CurrentThread )
  {
    MI_UNLOCK_RELOCATIONS_SHARED((__int64)CurrentThread, v8);
  }
  if ( v9 )
  {
    if ( v9 == v10 )
    {
      *(_QWORD *)v9 = 0LL;
      MiFlushSingleTbEntry(a2, 2, 1);
    }
    else
    {
      MiReleasePtes((__int64)&qword_140E369E8, v9, 1u);
    }
  }
  return 0LL;
}
