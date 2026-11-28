/*
 * XREFs of ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1401C5BF0
 * Callers:
 *     IoPerfSummarizeEntityData @ 0x1401C554C (IoPerfSummarizeEntityData.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     ?IoPerfGetAndResetMaxLatency@@YA_JPEAU_IO_PERF_COUNTERS_DATA@@@Z @ 0x1401C5EFC (-IoPerfGetAndResetMaxLatency@@YA_JPEAU_IO_PERF_COUNTERS_DATA@@@Z.c)
 */

void __fastcall IoPerfSnapshotEntityCounters(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int64 v1; // r15
  __int16 v2; // ax
  unsigned __int16 i; // bx
  __int64 v5; // rdi
  unsigned __int16 v6; // bx
  __int64 v7; // rsi
  __int64 v8; // r8
  __int32 v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int16 v14; // r9
  unsigned int v15; // r11d
  __int64 v16; // rdx
  unsigned __int16 *v17; // rdi
  int v18; // ebp
  unsigned int v19; // esi
  int j; // r14d
  unsigned int v21; // ebx
  __int64 k; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v2 = dword_1400989D8;
  for ( i = 0; i < (unsigned __int16)dword_1400989D8; ++i )
  {
    v5 = 448LL * i;
    if ( byte_140098B58 )
      memset((void *)(v5 + qword_140098B28 + 32), 0, 0x1A0uLL);
    if ( byte_140098B98 )
      memset((void *)(v5 + qword_140098B68 + 32), 0, 0x1A0uLL);
    if ( byte_140098BD8 )
      memset((void *)(v5 + qword_140098BA8 + 32), 0, 0x1A0uLL);
    v2 = dword_1400989D8;
  }
  v6 = 0;
  if ( v2 )
  {
    do
    {
      v7 = ((unsigned __int64)v6 << 7) + v1;
      memmove(
        *(void **)(qword_140098B08 + 8LL * v6),
        *(const void **)v7,
        *(unsigned int *)(*(_QWORD *)(v7 + 16) + 12LL));
      IoPerfGetAndResetMaxLatency((struct _IO_PERF_COUNTERS_DATA *)v7);
      v8 = 448LL * v6;
      if ( byte_140098B58 )
      {
        v9 = _InterlockedExchange((volatile __int32 *)(*((_QWORD *)a1 + 11) + 4LL * v6), 0);
        *(_DWORD *)(v8 + qword_140098B28 + 440) = v9;
        v10 = qword_140098B28;
        *(_QWORD *)(v8 + v10 + 168) = _InterlockedExchange64((volatile __int64 *)(v7 + 40), 0LL);
      }
      if ( byte_140098B98 )
      {
        v11 = qword_140098B68;
        *(_DWORD *)(v8 + v11 + 440) = _InterlockedExchange((volatile __int32 *)(*((_QWORD *)a1 + 12) + 4LL * v6), 0);
        v12 = qword_140098B68;
        *(_QWORD *)(v8 + v12 + 168) = _InterlockedExchange64((volatile __int64 *)(v7 + 56), 0LL);
      }
      if ( byte_140098BD8 )
      {
        v24 = qword_140098BA8;
        *(_DWORD *)(v8 + v24 + 440) = _InterlockedExchange((volatile __int32 *)(*((_QWORD *)a1 + 13) + 4LL * v6), 0);
        v25 = qword_140098BA8;
        *(_QWORD *)(v8 + v25 + 168) = _InterlockedExchange64((volatile __int64 *)(v7 + 72), 0LL);
      }
      ++v6;
    }
    while ( v6 < (unsigned __int16)dword_1400989D8 );
  }
  qword_140098B10 = KeQueryPerformanceCounter(0LL).QuadPart;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v14 = 0;
  for ( qword_140098B18 = UnbiasedInterruptTime; v14 < (unsigned __int16)dword_1400989D8; ++v14 )
  {
    v15 = 1;
    v16 = *(_QWORD *)(qword_140098B08 + 8LL * v14);
    v17 = *(unsigned __int16 **)(((unsigned __int64)v14 << 7) + v1 + 16);
    v18 = *((_DWORD *)v17 + 10);
    v19 = v17[1];
    for ( j = *v17; v15 < dword_1400989DC; ++v15 )
    {
      v21 = 0;
      for ( k = v16 + *((unsigned int *)v17 + 2) * (unsigned __int64)v15; v21 < v19; ++v21 )
      {
        v23 = j * v21;
        if ( v18 )
        {
          if ( v18 == 1 )
          {
            *(_QWORD *)(v23 + v16) += *(_QWORD *)(v23 + k);
            *(_QWORD *)(v23 + v16 + 8) += *(_QWORD *)(v23 + k + 8);
            *(_QWORD *)(v23 + v16 + 16) += *(_QWORD *)(v23 + k + 16);
          }
          else if ( v18 == 2 )
          {
            *(_QWORD *)(v23 + v16) += *(_QWORD *)(v23 + k);
            *(_QWORD *)(v23 + v16 + 8) += *(_QWORD *)(v23 + k + 8);
            *(_QWORD *)(v23 + v16 + 16) += *(_QWORD *)(v23 + k + 16);
            *(_QWORD *)(v23 + v16 + 24) += *(_QWORD *)(v23 + k + 24);
          }
        }
        else
        {
          *(_QWORD *)(v23 + v16) += *(_QWORD *)(v23 + k);
          *(_QWORD *)(v23 + v16 + 8) += *(_QWORD *)(v23 + k + 8);
        }
      }
    }
  }
}
