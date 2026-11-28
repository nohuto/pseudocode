/*
 * XREFs of NtfsPerformDismountOnVcbNonpaged @ 0x1C004A088
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 */

void __fastcall NtfsPerformDismountOnVcbNonpaged(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = a1;
  IoAcquireVpbSpinLock((PKIRQL)&Irql);
  *(_DWORD *)(a2 + 4) |= 0x800u;
  if ( (*(_DWORD *)(a2 + 244) || *(_DWORD *)(*(_QWORD *)(a2 + 232) + 28LL)) && (v5 = *(_DWORD **)(a2 + 4856)) != 0LL )
  {
    *(_QWORD *)(a2 + 4856) = 0LL;
    memset(v5, 0, 0x60uLL);
    *v5 = 6291466;
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 232) + 16LL);
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = v6;
    *((_WORD *)v5 + 2) = *(_WORD *)(*(_QWORD *)(a2 + 232) + 4LL) & 8;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 16LL) + 56LL) = v5;
    v7 = *(_QWORD *)(a2 + 232);
    *(_DWORD *)(a2 + 4) |= 0x400u;
    *(_WORD *)(v7 + 4) |= 4u;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 232) + 8LL) = 0LL;
    *(_WORD *)(*(_QWORD *)(a2 + 232) + 4LL) &= ~1u;
    *(_QWORD *)(a2 + 232) = 0LL;
    v5 = 0LL;
  }
  IoReleaseVpbSpinLock(Irql);
  if ( a3 )
    *a3 = v5;
}
