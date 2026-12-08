/*
 * XREFs of MiZeroPageCalibrateDpc
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryPerformanceCounter
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     MiInitializeZeroEngineCurrentPassDpcAffinity
 *     MiPerformTimedMemoryZeroing
 *     MiWakeAllZeroCalibrationProcessors
 *     MiWakeOnlyParticipatingProcessorsFromAssignedNode
 *     MiZeroPageCalibrateLastDpcProcessorDone
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall MiZeroPageCalibrateDpc(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  int v5; // r12d
  char *MmInternal; // rbp
  int v8; // r13d
  _SLIST_HEADER *v9; // rbx
  __int64 result; // rax
  unsigned int v12; // ebx
  BOOL v13; // eax
  BOOL v14; // esi
  LARGE_INTEGER v15; // rax
  __int64 v16; // rdx
  signed __int32 v17[8]; // [rsp+0h] [rbp-78h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp+10h] BYREF

  v5 = 0;
  MmInternal = (char *)KeGetCurrentPrcb()->MmInternal;
  *((_QWORD *)MmInternal + 25) = KeFeatureBits2 & 0x800000;
  _R15 = MmInternal + 192;
  *((_DWORD *)MmInternal + 48) = 0;
  v8 = KeNumberProcessors_0;
  if ( _InterlockedIncrement((volatile signed __int32 *)(a2 + 264)) == v8 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a2 + 128), v8 + 1);
  }
  v9 = (_SLIST_HEADER *)(a2 + 320);
  while ( 1 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 128), 0xFFFFFFFF) != 1 )
    {
      PerformanceFrequency.LowPart = 0;
      while ( 1 )
      {
        if ( *((_QWORD *)MmInternal + 25) )
        {
          __asm { umonitor r15 }
        }
        result = (unsigned int)*_R15;
        if ( (_DWORD)result )
        {
          break;
        }
        if ( *((_QWORD *)MmInternal + 25) )
        {
          _ECX = 0;
          __asm { umwait  ecx }
        }
        else
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&PerformanceFrequency);
        }
      }
      if ( (_DWORD)result == 2 )
      {
        goto LABEL_17;
      }
      goto LABEL_29;
    }
    if ( *(_DWORD *)(a2 + 256) )
    {
      if ( *(_DWORD *)(a2 + 260) )
      {
        break;
      }
      goto LABEL_21;
    }
    if ( *(_BYTE *)(a2 + 24) )
    {
      v5 = 1;
    }
    if ( (unsigned int)MiZeroPageCalibrateLastDpcProcessorDone(a2) == 2 )
    {
      break;
    }
LABEL_21:
    if ( v5 && !*(_DWORD *)(a2 + 256) )
    {
      *(_DWORD *)(a2 + 256) = 1;
      *(_DWORD *)(a2 + 128) = v8;
      MiWakeAllZeroCalibrationProcessors(1);
      goto LABEL_29;
    }
    *(_DWORD *)(a2 + 256) = 0;
    v12 = *(_DWORD *)(a2 + 192) + 1;
    v13 = MiInitializeZeroEngineCurrentPassDpcAffinity(a2, v12);
    *(_DWORD *)(a2 + 128) = v12;
    v14 = v13;
    PerformanceFrequency.QuadPart = 0LL;
    v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
    if ( PerformanceFrequency.QuadPart != 10000000 )
    {
      v15.QuadPart = 10000000 * v15.QuadPart / PerformanceFrequency.QuadPart;
    }
    *(LARGE_INTEGER *)(a2 + 16) = v15;
    _InterlockedOr(v17, 0);
    if ( !v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 128));
    }
    MiWakeOnlyParticipatingProcessorsFromAssignedNode(a2);
    v9 = (_SLIST_HEADER *)(a2 + 320);
    if ( v14 )
    {
LABEL_29:
      *_R15 = 0;
      if ( *(_DWORD *)(a2 + 256) )
      {
        if ( KeShouldYieldProcessor() )
        {
          *(_DWORD *)(a2 + 260) = 1;
        }
      }
      else
      {
        MiPerformTimedMemoryZeroing(
          0LL,
          (volatile signed __int64 *)(a2 + 304),
          *((__int64 **)MmInternal + 35),
          *((__m128i **)MmInternal + 33),
          *(LARGE_INTEGER *)(MmInternal + 272),
          *((_DWORD *)MmInternal + 64));
        v16 = *((_QWORD *)MmInternal + 35);
        if ( v16 )
        {
          RtlpInterlockedPushEntrySList(v9, (PSLIST_ENTRY)(v16 - 32));
        }
      }
    }
  }
  result = MiWakeAllZeroCalibrationProcessors(2);
LABEL_17:
  _InterlockedDecrement(a3);
  return result;
}
