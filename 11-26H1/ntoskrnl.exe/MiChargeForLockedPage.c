/*
 * XREFs of MiChargeForLockedPage
 * Callers:
 *     MiHardFaultPageRelease
 * Callees:
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiReturnCommit
 */

__int64 __fastcall MiChargeForLockedPage(__int64 a1, char a2)
{
  int v2; // edx
  __int64 v3; // rdi
  char v4; // bp
  __int64 v5; // rcx
  ULONG_PTR *v6; // rsi
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v9; // ett
  __int64 result; // rax
  unsigned int v11; // edi

  v2 = a2 & 1;
  v3 = (unsigned int)-(v2 != 0);
  if ( *(__int64 *)(a1 + 40) < 0 && (*(_DWORD *)(a1 + 16) & 0x400LL) != 0
    || (v4 = 0, (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL)
    && (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
    && (*(_BYTE *)(a1 + 35) & 0x20) != 0 )
  {
    v4 = 1;
  }
  v5 = (*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL;
  v6 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v5);
  if ( !v4 || (result = MiChargeCommit(*((ULONG_PTR **)qword_140E2EF88 + v5), 1uLL, 4 * (v2 ^ 1u) + 4), (_DWORD)result) )
  {
    if ( v6 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
      {
        v9 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v9 == CachedResidentAvailable )
        {
          return 1LL;
        }
      }
    }
    v11 = MiChargePartitionResidentAvailable((__int64)v6, 1uLL, v3);
    if ( !v11 )
    {
      if ( v4 )
      {
        MiReturnCommit((__int64)v6, 1uLL, 0);
      }
    }
    return v11;
  }
  return result;
}
