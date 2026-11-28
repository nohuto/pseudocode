/*
 * XREFs of PerfpAddCounterToStream @ 0x180073D80
 * Callers:
 *     PerfpAddInstanceToStream @ 0x180073D30 (PerfpAddInstanceToStream.c)
 * Callees:
 *     StmAlignSize @ 0x180073E30 (StmAlignSize.c)
 *     StmWrite @ 0x180073E70 (StmWrite.c)
 *     StmReserve @ 0x180073F20 (StmReserve.c)
 */

ULONG __fastcall PerfpAddCounterToStream(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v6; // eax
  _DWORD *v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rdx
  _DWORD *v11; // [rsp+48h] [rbp+20h] BYREF

  v6 = StmReserve(&v11, a1, 8LL);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  v7 = v11;
  *v11 = *(_DWORD *)(a3 + 16);
  v7[1] = ((*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8) + 8;
  v8 = *(unsigned int *)(a3 + 16);
  v9 = (_QWORD *)(*(unsigned int *)(a3 + 28) + a2 + 56);
  if ( (*(_BYTE *)(a3 + 8) & 1) != 0 )
  {
    v9 = (_QWORD *)*v9;
    if ( !v9 )
    {
      LODWORD(v11) = 0;
      v9 = &v11;
      v8 = 4LL;
    }
  }
  v6 = StmWrite(a1, v9, v8);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  v6 = StmAlignSize(a1);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  else
    return 0;
}
