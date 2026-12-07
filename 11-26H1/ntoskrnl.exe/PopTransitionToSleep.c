/*
 * XREFs of PopTransitionToSleep
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryPerformanceCounter
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     MmDuplicateMemory
 *     MmEmptyAllWorkingSets
 *     MmFlushAllPagesEx
 *     MmTrimFilePagesFromWorkingSets
 *     PopDiagTraceEventNoPayload
 *     PopEnlargeHiberFile
 *     PopInvokeSystemStateHandler
 */

LONG __fastcall PopTransitionToSleep(_KEVENT *a1)
{
  int Lock; // r15d
  LONG v3; // eax
  LONG v4; // ebx
  int v6; // eax
  bool v7; // cl
  unsigned int v8; // r12d
  char v9; // r14
  int v10; // eax
  char v11; // si
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  bool v15; // [rsp+90h] [rbp+30h] BYREF

  Lock = a1[3].Header.Lock;
  v14 = 0LL;
  v15 = 0;
  v12 = 0LL;
  v13 = 0LL;
  qword_140F11400 = (__int64)KeGetCurrentThread();
  if ( Lock == 3 || Lock == 6 )
  {
    if ( (PopSimulateHiberBugcheck & 0x20) != 0 )
    {
      KeSetEvent(a1, 0, 1u);
      KeWaitForSingleObject(&a1[1], Executive, 0, 0, 0LL);
      v4 = 0;
      goto LABEL_5;
    }
    v6 = PopEnlargeHiberFile(&v15);
    v7 = v15;
    *((_QWORD *)&v13 + 1) = 0LL;
    *(_QWORD *)&v12 = xHalPciEarlyRestore;
    LODWORD(v14) = 16;
    *((_QWORD *)&v12 + 1) = PopEndMirroring;
    if ( v6 < 0 )
    {
      v7 = 1;
    }
    *(_QWORD *)&v13 = PopMirrorPhysicalMemory;
    v8 = 60;
    if ( v7 )
    {
      MmEmptyAllWorkingSets();
      v9 = 1;
      v10 = v14 | 1;
    }
    else if ( (dword_140F1112C & 0x20) != 0 && PopEnableMinimalHiberFile || PopForceMinimalHiberFile )
    {
      MmEmptyAllWorkingSets();
      v9 = 1;
      v10 = v14 | 4;
    }
    else
    {
      v9 = 0;
      if ( Lock == 6 )
      {
        v11 = 0;
        MmTrimFilePagesFromWorkingSets();
        v10 = v14 | 1;
LABEL_20:
        LODWORD(v14) = v10;
        byte_140F1323C = v11;
        byte_140F1323D = v9;
        dword_140F13238 = v10;
        PopDiagTraceEventNoPayload(&POP_ETW_EVENT_FLUSHALLPAGES);
        if ( v11 )
        {
          MmFlushAllPagesEx(v9, v8);
        }
        PopDiagTraceEventNoPayload(&POP_ETW_EVENT_FLUSHALLPAGES_END);
        PopHibernatePowerStateHandlerType = Lock;
        PopSleeperHandoff = a1;
        v3 = MmDuplicateMemory((__int64)&v12);
        PopSleeperHandoff = 0LL;
        PopHibernatePowerStateHandlerType = 7;
        goto LABEL_4;
      }
      v10 = 20;
      v8 = 8;
    }
    v11 = 1;
    goto LABEL_20;
  }
  KeSetEvent(a1, 0, 1u);
  KeWaitForSingleObject(&a1[1], Executive, 0, 0, 0LL);
  v3 = PopInvokeSystemStateHandler(Lock, qword_140F11170);
LABEL_4:
  v4 = v3;
LABEL_5:
  qword_140F118A0 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140F0C250;
  a1[3].Header.SignalState = v4;
  return KeSetEvent(a1 + 2, 0, 0);
}
