/*
 * XREFs of ExTimedWaitForUnblockPushLock
 * Callers:
 *     CmpWaitForLateUnloadWorker
 *     ExBlockOnAddressPushLock
 *     ExpUnblockPushLock
 *     ExWaitForUnblockPushLock
 *     RtlpCSparseBitmapWaitOnAddress
 * Callees:
 *     ExpUnblockPushLock
 *     KeWaitForSingleObject
 */

__int64 __fastcall ExTimedWaitForUnblockPushLock(__int64 a1, _DWORD *a2, LARGE_INTEGER *a3)
{
  volatile signed __int32 *v3; // r9
  int v7; // edx
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax

  *(_WORD *)a2 = 0;
  *((_BYTE *)a2 + 2) = 6;
  v3 = a2 + 13;
  a2[1] = 0;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  if ( SharedUserData.UnparkedProcessorCount <= 1u )
  {
LABEL_9:
    if ( _interlockedbittestandreset(v3, 1u) )
    {
      v9 = KeWaitForSingleObject(a2, WrPushLock, 0, 0, a3);
      if ( v9 )
      {
        LOBYTE(v10) = 1;
        ExpUnblockPushLock(a1, a2, v10);
      }
    }
    else
    {
      return 0;
    }
    return v9;
  }
  else
  {
    if ( a2 != (_DWORD *)-52LL && SharedUserData.ProcessorFeatures[35] )
    {
      v11 = __rdtsc();
      v12 = v11 + (unsigned int)ExpSpinCycleCount;
      while ( 1 )
      {
        __asm { monitorx rax, rcx, rdx }
        if ( (a2[13] & 2) == 0 )
        {
          break;
        }
        v13 = v11;
        v14 = __rdtsc();
        v11 = v14;
        if ( v14 < v13 || v14 >= v12 )
        {
          goto LABEL_9;
        }
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
    else
    {
      v7 = 0;
      while ( (a2[13] & 2) != 0 )
      {
        if ( v7 == ExpSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield )
        {
          goto LABEL_9;
        }
        _mm_pause();
        ++v7;
      }
    }
    return 0LL;
  }
}
