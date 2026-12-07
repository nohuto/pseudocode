/*
 * XREFs of EtwpCompressPendingBuffers
 * Callers:
 *     EtwpBufferingModeCompressionFlush
 *     EtwpCompressionProc
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     EtwpCompleteBuffer
 *     EtwpCompressBuffer
 *     EtwpDequeueBufferPendingCompression
 *     EtwpRotateCompressionTargetIfNeeded
 *     EtwpWaitForBufferReferenceCount
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_4043210040__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeQueryPerformanceCounter
 */

void __fastcall EtwpCompressPendingBuffers(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rdi
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  AutoBoost *v8; // rbx
  LARGE_INTEGER v9; // rax
  __int64 v10; // rcx
  LONGLONG v11; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  _DWORD *v13; // rbp

  v4 = (unsigned __int64 *)(a1 + 1408);
  v6 = (AutoBoost *)KeAbPreAcquire(a1 + 1408, 0LL, 0LL, a4);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v6, (struct _KTHREAD *)v4);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v7) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v8 + 33), v7, 1);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  EtwpRotateCompressionTargetIfNeeded(a1);
  while ( 1 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v13 = (_DWORD *)EtwpDequeueBufferPendingCompression(a1);
    if ( !v13 )
    {
      break;
    }
    if ( (unsigned int)Feature_4043210040__private_IsEnabledDeviceUsageNoInline() )
    {
      EtwpWaitForBufferReferenceCount((__int64)v13);
    }
    if ( (int)v13[3] > 0 || v13[1] > 0x48u && v13[2] > 0x48u )
    {
      if ( (int)EtwpCompressBuffer(a1, (__int64)v13) < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 252));
      }
      EtwpCompleteBuffer(a1, (__int64)v13);
      v9 = KeQueryPerformanceCounter(0LL);
      v10 = *(_QWORD *)(a1 + 1552);
      v11 = v9.QuadPart - PerformanceCounter.QuadPart;
      if ( v10 )
      {
        *(_QWORD *)(a1 + 1552) = (v11 + 4 * v10) / 5;
      }
      else
      {
        *(_QWORD *)(a1 + 1552) = v11;
      }
    }
    else
    {
      EtwpCompleteBuffer(a1, (__int64)v13);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
}
