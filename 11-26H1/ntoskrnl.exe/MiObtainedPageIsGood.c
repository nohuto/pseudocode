/*
 * XREFs of MiObtainedPageIsGood
 * Callers:
 *     MiDemoteLargeFreePage
 *     MiGetPage
 *     MiPreemptivePageDemote
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertPossiblyBadPage
 */

__int64 __fastcall MiObtainedPageIsGood(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rdx
  ULONG_PTR v6; // rdi
  unsigned __int8 CurrentIrql; // bl

  LODWORD(v1) = 1;
  if ( (*(_DWORD *)(a1 + 32) & 0x40000000) != 0
    || (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 && (*(_QWORD *)(a1 + 40) & 0x20000000000LL) != 0 )
  {
    v3 = ((*(_QWORD *)(a1 + 16) & 0x3E0LL) != 0) + 1;
    v4 = a1 + 0x220000000000LL;
    v5 = (unsigned __int128)(v4 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v6 = v4 / 48;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v5) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
      }
    }
    MiInsertPossiblyBadPage(v6, v3);
    v1 = 0LL;
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v1) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v1);
      }
      __writecr8(CurrentIrql);
      LODWORD(v1) = 0;
    }
  }
  return (unsigned int)v1;
}
