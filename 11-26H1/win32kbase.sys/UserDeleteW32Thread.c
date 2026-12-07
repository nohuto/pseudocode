/*
 * XREFs of UserDeleteW32Thread
 * Callers:
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     DereferenceW32Thread
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     FreeMessageList
 *     FreeQueue
 *     GreDeleteFastMutex
 *     IsFreeMessageListSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall UserDeleteW32Thread(PVOID Buffer)
{
  struct _KTHREAD *v1; // rsi
  _DWORD *ThreadWin32Thread; // rdi
  void *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx
  __int64 v7; // rax
  tagQ *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // [rsp+40h] [rbp+8h] BYREF
  int v16; // [rsp+48h] [rbp+10h]

  v1 = *(struct _KTHREAD **)Buffer;
  ThreadWin32Thread = 0LL;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v15);
  if ( *((_DWORD *)Buffer + 92) )
  {
    v16 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2590);
  }
  else
  {
    v4 = (void *)*((_QWORD *)Buffer + 95);
    if ( v4 )
    {
      ObfDereferenceObject(v4);
    }
    v5 = (char *)*((_QWORD *)Buffer + 115);
    if ( v5 )
    {
      GreDeleteFastMutex(v5);
    }
    v6 = (char *)*((_QWORD *)Buffer + 66);
    if ( v6 )
    {
      GreDeleteFastMutex(v6);
    }
    *((_QWORD *)Buffer + 95) = MmUserProbeAddress;
    *((_QWORD *)Buffer + 115) = MmUserProbeAddress;
    *((_QWORD *)Buffer + 66) = MmUserProbeAddress;
    v7 = *((_QWORD *)Buffer + 58);
    if ( v7 )
    {
      if ( !*(_DWORD *)(v7 + 560) )
      {
        v16 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2523);
      }
      --*(_DWORD *)(*((_QWORD *)Buffer + 58) + 560LL);
      v8 = (tagQ *)*((_QWORD *)Buffer + 58);
      if ( !*((_DWORD *)v8 + 140) && !tagQ::IsAnyThreadAttached(v8) )
      {
        if ( (int)IsFreeMessageListSupported(v9) >= 0 )
        {
          FreeMessageList(*((_QWORD *)Buffer + 58) + 40LL);
        }
        FreeQueue(*((char **)Buffer + 58), v10, v11);
      }
    }
    if ( *((_QWORD *)Buffer + 61) )
    {
      DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)Buffer + 61);
    }
    ThreadWin32Thread = (_DWORD *)PsGetThreadWin32Thread((__int64)v1);
    *(_QWORD *)ThreadWin32Thread = 0LL;
    GreDeleteFastMutex((char *)Buffer);
    if ( v1 == KeGetCurrentThread() )
    {
      ThreadWin32Thread[6] |= 0x10u;
    }
    else
    {
      PsSetThreadWin32Thread((__int64)v1, 0LL, (__int64)ThreadWin32Thread);
    }
  }
  if ( !v15 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  }
  if ( ThreadWin32Thread )
  {
    ExFreePoolWithTag(ThreadWin32Thread, 0);
  }
}
