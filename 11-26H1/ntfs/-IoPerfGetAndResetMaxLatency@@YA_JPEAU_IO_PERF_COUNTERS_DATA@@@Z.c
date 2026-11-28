/*
 * XREFs of ?IoPerfGetAndResetMaxLatency@@YA_JPEAU_IO_PERF_COUNTERS_DATA@@@Z @ 0x1401C5EFC
 * Callers:
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1401C5BF0 (-IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 * Callees:
 *     IoPerfComputeLargeRatio @ 0x14000C180 (IoPerfComputeLargeRatio.c)
 */

__int64 __fastcall IoPerfGetAndResetMaxLatency(struct _IO_PERF_COUNTERS_DATA *a1)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx

  v1 = *((_DWORD *)a1 + 6);
  v3 = 0LL;
  if ( v1 )
  {
    v4 = 0LL;
    v5 = v1;
    do
    {
      v6 = *((_QWORD *)a1 + 1);
      v7 = *(_QWORD *)(v6 + v4);
      *(_QWORD *)(v6 + v4) = 0LL;
      v4 += 64LL;
      if ( v7 <= v3 )
        v7 = v3;
      v3 = v7;
      --v5;
    }
    while ( v5 );
  }
  v8 = IoPerfComputeLargeRatio(v3, 1000000000LL, qword_1400989E0);
  v9 = v8;
  v10 = v8;
  if ( *((_QWORD *)a1 + 5) > v8 )
    v9 = *((_QWORD *)a1 + 5);
  result = v8;
  *((_QWORD *)a1 + 5) = v9;
  if ( *((_QWORD *)a1 + 7) > v8 )
    v10 = *((_QWORD *)a1 + 7);
  v12 = *((_QWORD *)a1 + 9);
  *((_QWORD *)a1 + 7) = v10;
  v13 = v8;
  if ( v12 > v8 )
    v13 = v12;
  *((_QWORD *)a1 + 9) = v13;
  return result;
}
