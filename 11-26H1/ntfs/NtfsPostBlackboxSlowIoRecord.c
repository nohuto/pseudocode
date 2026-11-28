/*
 * XREFs of NtfsPostBlackboxSlowIoRecord @ 0x14001468C
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1400123B0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsWaitOnIo @ 0x140014590 (NtfsWaitOnIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocBlackboxCreateRecordRequest @ 0x14004BF04 (NtfsAllocBlackboxCreateRecordRequest.c)
 */

__int64 __fastcall NtfsPostBlackboxSlowIoRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  _OWORD *v8; // rdi
  int v9; // r14d
  char v10; // si
  int v11; // ebx
  unsigned int v12; // r8d
  __int64 RecordRequest; // rax
  _OWORD *v14; // rax
  unsigned __int64 v15; // rdx
  __int16 v16; // r8
  unsigned int v17; // r10d
  char v18; // cl
  int v19; // r11d
  _QWORD *v20; // rax

  v8 = 0LL;
  v9 = -1;
  v10 = 0;
  v11 = 0;
  if ( dword_140099DD0 >= (unsigned int)dword_140099DD4 )
  {
    v11 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_26;
    v12 = 4655227;
    goto LABEL_7;
  }
  if ( !qword_140099D88 )
  {
    v11 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_26;
    v12 = 4655238;
    goto LABEL_7;
  }
  RecordRequest = NtfsAllocBlackboxCreateRecordRequest(a1);
  v8 = (_OWORD *)RecordRequest;
  if ( RecordRequest )
  {
    v10 = 1;
    *(_DWORD *)(RecordRequest + 20) = 1;
    v14 = *(_OWORD **)(a1 + 120);
    if ( v14 )
    {
      v8[2] = *v14;
      *((_QWORD *)v8 + 3) = v8 + 2;
    }
    else
    {
      *((_QWORD *)v8 + 3) = 0LL;
    }
    *((_WORD *)v8 + 29) = 32;
    *((_QWORD *)v8 + 8) = a2;
    *((_QWORD *)v8 + 10) = a3;
    *((_QWORD *)v8 + 9) = a4;
    v15 = (MEMORY[0xFFFFF78000000014] - qword_140099D90) / 0x989680uLL;
    *((_DWORD *)v8 + 22) = v15;
    *((_DWORD *)v8 + 22) = v15 - 10;
    ExAcquireFastMutex(&FastMutex);
    if ( qword_140099D88 )
    {
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      while ( v17 < (unsigned __int16)word_140099D9A )
      {
        if ( ((1LL << v18) & qword_140099D88) != 0 )
        {
          qword_140099D88 &= ~(1LL << v18);
          break;
        }
        v16 = v19 + 1;
        v17 = v19 + 1;
        v18 = ++v19;
      }
      *((_WORD *)v8 + 28) = v16 * *((_WORD *)v8 + 29) + 24;
      v9 = dword_140099DD8;
      *((_DWORD *)v8 + 4) = dword_140099DD8++;
      v20 = (_QWORD *)qword_140099DC8;
      if ( *(PVOID **)qword_140099DC8 != &P )
        __fastfail(3u);
      *(_QWORD *)v8 = &P;
      *((_QWORD *)v8 + 1) = v20;
      *v20 = v8;
      qword_140099DC8 = (__int64)v8;
      v8 = 0LL;
      if ( !dword_140099DD0++ )
        ExQueueWorkItem(&stru_140099D30, DelayedWorkQueue);
    }
    else
    {
      v11 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 4655279;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v11 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4655249;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v12);
    }
  }
LABEL_26:
  if ( v10 )
    ExReleaseFastMutex(&FastMutex);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  if ( v11 >= 0 )
    *a5 = v9;
  return (unsigned int)v11;
}
