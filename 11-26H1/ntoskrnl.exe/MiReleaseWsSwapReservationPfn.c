/*
 * XREFs of MiReleaseWsSwapReservationPfn
 * Callers:
 *     MiInPageSingleKernelStack
 *     MiProcessWsInSwapFault
 * Callees:
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiSetSubsectionModified
 */

__int64 __fastcall MiReleaseWsSwapReservationPfn(ULONG_PTR BugCheckParameter2)
{
  __int64 v1; // rbx
  ULONG_PTR BugCheckParameter4; // r9
  int v5; // esi
  int v6; // r8d
  __int64 v7; // r8
  unsigned __int8 v8; // r9
  unsigned __int64 v9; // rcx
  _DWORD *SubsectionFromPte; // rdx

  v1 = 0LL;
  if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 && (*(_BYTE *)(BugCheckParameter2 + 16) & 0xC) != 0 )
  {
    LOBYTE(BugCheckParameter4) = 1;
    if ( (*(_BYTE *)(BugCheckParameter2 + 34) & 8) == 0 )
    {
      v1 = *(_QWORD *)(BugCheckParameter2 + 16);
      if ( (v1 & 8) != 0 )
      {
        *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
      }
      else
      {
        v1 &= -(__int64)((v1 & 4) != 0);
      }
      *(_QWORD *)(BugCheckParameter2 + 16) &= ~4uLL;
    }
    v5 = *(_DWORD *)(BugCheckParameter2 + 32);
    v6 = 1024;
    if ( *(__int64 *)(BugCheckParameter2 + 40) < 0 )
    {
      v9 = *(_QWORD *)(BugCheckParameter2 + 16);
      if ( (v9 & 0x400000000000400LL) == 0x400 )
      {
        SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(v9);
        if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
        {
          KeBugCheckEx(0x1Au, 0x8840uLL, BugCheckParameter2, 0LL, BugCheckParameter4);
        }
      }
    }
    if ( *(__int64 *)(BugCheckParameter2 + 40) < 0
      && (*(_DWORD *)(BugCheckParameter2 + 16) & v6) != 0
      && ((*(_QWORD *)(BugCheckParameter2 + 24) >> 62) & (unsigned __int8)BugCheckParameter4) == 0 )
    {
      v7 = MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)v7 + 56LL) & 0x20) == 0 && ((unsigned __int8)*(_DWORD *)(v7 + 152) & v8) == 0 )
      {
        MiSetSubsectionModified((__int64 *)v7, 0);
      }
    }
    if ( (v5 & 0x80000) != 0
      && MiCanPfnOriginalPteBeLost(BugCheckParameter2)
      && (v5 & 0x100000) == 0
      && (*(_BYTE *)(BugCheckParameter2 + 16) & 8) != 0 )
    {
      *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
    }
    *(_DWORD *)(BugCheckParameter2 + 32) = v5 | 0x100000;
  }
  return v1;
}
