/*
 * XREFs of MiSectionProtectTransitionPte
 * Callers:
 *     MiSectionProtectAllPtes
 * Callees:
 *     MiDecreaseUsedPtes
 *     MiSectionProtectZeroPte
 *     MiSetProtectionOnTransitionPte
 *     MiTryDeleteTransitionPte
 */

__int64 __fastcall MiSectionProtectTransitionPte(__int64 a1, ULONG_PTR a2)
{
  int v4; // eax
  __int64 v5; // rcx

  if ( !*(_DWORD *)(a1 + 68) )
  {
    return (unsigned int)MiSetProtectionOnTransitionPte(*(_QWORD *)(a1 + 32), a2, *(_DWORD *)(a1 + 60), 1) != 0
         ? 0xC000022D
         : 0;
  }
  v4 = MiTryDeleteTransitionPte(a2);
  if ( v4 == 3 )
  {
    ++*(_QWORD *)(a1 + 104);
    goto LABEL_4;
  }
  if ( v4 != 1 )
  {
LABEL_4:
    _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 648LL));
    *(_QWORD *)a2 = 0LL;
    MiDecreaseUsedPtes(v5, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
    MiSectionProtectZeroPte(a1, (__int64 *)a2, 1);
    return 0LL;
  }
  return 3221226029LL;
}
