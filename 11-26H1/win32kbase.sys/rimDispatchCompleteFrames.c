/*
 * XREFs of rimDispatchCompleteFrames
 * Callers:
 *     rimDispatchCompleteFrame
 *     rimProcessAnyQueuedCompleteFrames
 * Callees:
 *     _HMPheFromObjectWorker
 *     GreDeleteFastMutex
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimSignalReadComplete
 *     rimStackAttachAndProcessInput
 *     UserSetLastError
 */

__int64 __fastcall rimDispatchCompleteFrames(
        struct RawInputManagerObject *a1,
        struct RIMDEV *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        unsigned int a5)
{
  __int64 v5; // rbp
  __int64 v6; // r13
  struct RawInputManagerObject *v8; // rsi
  unsigned __int64 v9; // r15
  LARGE_INTEGER *v10; // rdi
  LARGE_INTEGER *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  struct RIMDEV *v14; // rdi
  __int64 v15; // rbp
  __int64 v16; // rdi
  char *v17; // rcx
  __int64 result; // rax
  LARGE_INTEGER v19; // rax
  struct _IO_STATUS_BLOCK v20; // [rsp+30h] [rbp-58h] BYREF

  v5 = (__int64)a4;
  v20.Pointer = 0LL;
  v6 = a3;
  v20.Information = a5;
  v8 = a1;
  v9 = (unsigned __int64)a4 + a5;
  v10 = a4;
  if ( (unsigned __int64)a4 < v9 )
  {
    do
    {
      v11 = v10;
      v10 = (LARGE_INTEGER *)((char *)v10 + v10->LowPart);
      if ( (*((_DWORD *)a2 + 42) & 0x2000) != 0 )
      {
        v19 = v11[4];
        if ( v19.QuadPart != *((_QWORD *)a2 + 3) && v19.QuadPart != *((_QWORD *)a2 + 41) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 580);
        }
        if ( !v11[24].LowPart )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 581);
        }
      }
      v11[25].LowPart = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      v11[26] = KeQueryPerformanceCounter(0LL);
    }
    while ( (unsigned __int64)v10 < v9 );
    v8 = a1;
    v5 = (__int64)a4;
    v6 = a3;
  }
  rimStackAttachAndProcessInput((__int64)v8, (__int64)a2, v5, (__m128i *)&v20, 1);
  if ( !*((_QWORD *)v8 + 104) && !*((_BYTE *)v8 + 776) && *((_QWORD *)a2 + 3) )
  {
    v14 = (struct RIMDEV *)*((_QWORD *)v8 + 6);
    *((_QWORD *)v8 + 6) = a2;
    if ( !v14 || v14 != a2 )
    {
      if ( (*(_BYTE *)(HMPheFromObjectWorker(a2, v12, v13) + 25) & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3544);
        UserSetLastError(87);
      }
      _InterlockedAdd((volatile signed __int32 *)a2 + 2, 1u);
      if ( v14 )
      {
        HMUnlockObject((__int64)v14, v12, v13);
      }
    }
    v15 = *((_QWORD *)v8 + 7);
    v16 = *((_QWORD *)a2 + 60);
    *((_QWORD *)v8 + 7) = v16;
    if ( !v15 || v15 != v16 )
    {
      if ( v16 )
      {
        if ( (*(_BYTE *)(HMPheFromObjectWorker((_DWORD *)v16, v12, v13) + 25) & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3544);
          UserSetLastError(87);
        }
        _InterlockedAdd((volatile signed __int32 *)(v16 + 8), 1u);
      }
      if ( v15 )
      {
        HMUnlockObject(v15, v12, v13);
      }
    }
  }
  rimSignalReadComplete(v8, a2, &v20);
  v17 = *(char **)(*((_QWORD *)a2 + 60) + 1080LL);
  if ( v17 )
  {
    GreDeleteFastMutex(v17);
  }
  if ( *(_QWORD *)(v6 + 8) != v6 + 8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131080, 635);
  }
  result = *((_QWORD *)a2 + 60);
  *(_QWORD *)(result + 1080) = v6;
  return result;
}
