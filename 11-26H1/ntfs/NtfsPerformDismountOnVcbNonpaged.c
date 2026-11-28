/*
 * XREFs of NtfsPerformDismountOnVcbNonpaged @ 0x140033248
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     memset @ 0x14005A640 (memset.c)
 */

void __fastcall NtfsPerformDismountOnVcbNonpaged(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 Irql; // [rsp+40h] [rbp+8h] BYREF

  Irql = a1;
  LOBYTE(Irql) = 0;
  IoAcquireVpbSpinLock((PKIRQL)&Irql);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x800u);
  v5 = a2 + 248;
  if ( (*(_DWORD *)(a2 + 260) || *(_DWORD *)(*(_QWORD *)v5 + 28LL)) && (v6 = *(_QWORD *)(a2 + 4912), v7 = a2 + 248, v6) )
  {
    *(_QWORD *)(a2 + 4912) = 0LL;
    memset((void *)(v6 + 4), 0, 0x5CuLL);
    *(_DWORD *)v6 = 6291466;
    *(_QWORD *)(v6 + 16) = *(_QWORD *)(*(_QWORD *)v7 + 16LL);
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_WORD *)(v6 + 4) = *(_WORD *)(*(_QWORD *)v7 + 4LL) & 8 | 0x80;
    SetFlagInterlocked((unsigned int *)(a2 + 4), 0x400u);
    *(_WORD *)(*(_QWORD *)v7 + 4LL) |= 4u;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 16LL) + 56LL) = v6;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)v5 + 8LL) = 0LL;
    *(_WORD *)(*(_QWORD *)v5 + 4LL) &= ~1u;
    *(_WORD *)(*(_QWORD *)v5 + 4LL) |= 0x80u;
    *(_QWORD *)v5 = 0LL;
    if ( (*(_DWORD *)(a2 + 4) & 0x400) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFBFF);
    v6 = 0LL;
  }
  IoReleaseVpbSpinLock(Irql);
  if ( a3 )
    *a3 = v6;
}
