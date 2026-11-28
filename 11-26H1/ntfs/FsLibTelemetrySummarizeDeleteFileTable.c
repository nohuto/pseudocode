/*
 * XREFs of FsLibTelemetrySummarizeDeleteFileTable @ 0x140263CE4
 * Callers:
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1400F7EC8 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     FsLibTelemetryResetDeleteFileTable @ 0x1400BCB50 (FsLibTelemetryResetDeleteFileTable.c)
 *     FsLibTelemetryPackDeleteFileData @ 0x14011D1D0 (FsLibTelemetryPackDeleteFileData.c)
 */

void __fastcall FsLibTelemetrySummarizeDeleteFileTable(__int64 a1, _QWORD *a2, int a3)
{
  unsigned int v3; // r12d
  _WORD *PoolWithTag; // rax
  _WORD *v7; // r13
  struct _FAST_MUTEX *v8; // rbx
  __int16 v9; // ax
  unsigned __int64 v10; // r14
  __int64 v11; // rsi
  char *v12; // rcx
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  int v16; // edi
  int v17; // ebx
  int v18; // r11d
  unsigned int v19; // [rsp+38h] [rbp-50h]
  __int128 v20; // [rsp+50h] [rbp-38h] BYREF

  v3 = 0;
  if ( a1 && *(_QWORD *)a1 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a3 | 0x400), 0xCF0uLL, 0x6554744Eu);
    *a2 = PoolWithTag;
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      v8 = (struct _FAST_MUTEX *)(a1 + 40);
      ExAcquireFastMutex((PFAST_MUTEX)(a1 + 40));
      v9 = 0;
      if ( *(_DWORD *)(a1 + 36) )
      {
        do
        {
          if ( v3 >= 0x19 )
            break;
          v10 = (unsigned __int64)v3 << 6;
          v11 = 2LL * v3;
          v7[4 * v11 + 1] = *(_WORD *)(v10 + *(_QWORD *)a1 + 2);
          v7[4 * v11] = *(_WORD *)(v10 + *(_QWORD *)a1);
          v12 = (char *)v7 + 15 * v3 + 400;
          *(_QWORD *)&v7[4 * v11 + 4] = v12;
          memmove(v12, *(const void **)(v10 + *(_QWORD *)a1 + 8), *(unsigned __int16 *)(v10 + *(_QWORD *)a1));
          v13 = *(_DWORD *)(v10 + *(_QWORD *)a1 + 32);
          *(_DWORD *)&v7[2 * v3 + 388] = v13;
          v14 = *(_DWORD *)(v10 + *(_QWORD *)a1 + 36);
          *(_DWORD *)&v7[2 * v3 + 438] = v14;
          v15 = *(_DWORD *)(v10 + *(_QWORD *)a1 + 40);
          *(_DWORD *)&v7[2 * v3 + 488] = v15;
          v16 = *(_DWORD *)(v10 + *(_QWORD *)a1 + 44);
          *(_DWORD *)&v7[2 * v3 + 538] = v16;
          v17 = *(_DWORD *)(v10 + *(_QWORD *)a1 + 48);
          *(_DWORD *)&v7[2 * v3 + 588] = v17;
          v18 = *(_DWORD *)(v10 + *(_QWORD *)a1 + 52);
          *(_DWORD *)&v7[2 * v3 + 638] = v18;
          v19 = *(_DWORD *)(v10 + *(_QWORD *)a1 + 56);
          *(_DWORD *)&v7[2 * v3 + 688] = v19;
          v20 = *(_OWORD *)&v7[8 * v3];
          FsLibTelemetryPackDeleteFileData(
            (unsigned __int16 *)&v20,
            v13,
            v14,
            v15,
            v16,
            v17,
            v18,
            v19,
            (__int64)(v7 + 754),
            v7 + 1654);
          ++v3;
        }
        while ( v3 < *(_DWORD *)(a1 + 36) );
        v8 = (struct _FAST_MUTEX *)(a1 + 40);
        v9 = v3;
      }
      v7[738] = v9;
      *((_DWORD *)v7 + 370) = _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
      *((_DWORD *)v7 + 371) = _InterlockedExchange((volatile __int32 *)(a1 + 12), 0);
      *((_DWORD *)v7 + 372) = _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
      *((_DWORD *)v7 + 373) = _InterlockedExchange((volatile __int32 *)(a1 + 20), 0);
      *((_DWORD *)v7 + 374) = _InterlockedExchange((volatile __int32 *)(a1 + 24), 0);
      *((_DWORD *)v7 + 375) = _InterlockedExchange((volatile __int32 *)(a1 + 28), 0);
      *((_DWORD *)v7 + 376) = _InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
      FsLibTelemetryResetDeleteFileTable(a1);
      ExReleaseFastMutex(v8);
    }
  }
  else
  {
    *a2 = 0LL;
  }
}
