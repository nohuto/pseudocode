/*
 * XREFs of ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??$GreAcquireSemaphore@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     ?DrvEnableDisplay@@YAHAEAVPDEVOBJ@@@Z
 *     DrvCleanupAndDestroyMDEV
 *     DrvDisableMDEV
 *     DrvEnableMDEV
 *     hdcOpenDCW
 * Callees:
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(void (__fastcall *a1)(__int64), __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 result; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 *v7; // rbx
  _BYTE *v8; // rdi
  __int64 v9; // rdx
  int v10; // ecx
  unsigned __int64 v11; // rcx
  int v12; // r8d
  int v13; // eax

  a1(a2);
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentProcess = PsGetCurrentProcess(),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        result = PsGetProcessSessionIdEx(CurrentThreadProcess),
        ProcessSessionId == (_DWORD)result) )
  {
    result = PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( result )
    {
      result = *(_QWORD *)result;
      if ( result )
      {
        v7 = (__int64 *)(result + 8);
        v8 = (_BYTE *)(result + 17);
        if ( result != -8 )
        {
          v9 = *v7;
          if ( (*v7 & 0xFFFFFFDFFFFFFFFEuLL) != 0 && (*v7 & 2) == 0 )
          {
            v11 = 0LL;
            v12 = 38;
            do
            {
              v13 = v11;
              if ( ((1LL << v11) & 0xFFFFFFDFFFFFFFFFuLL & v9) == 0 )
              {
                v13 = v12;
              }
              ++v11;
              v12 = v13;
            }
            while ( v11 < 0x40 );
            if ( v13 > 1 && v13 != 38 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v11, v9);
            }
          }
          v10 = (unsigned __int8)*v8;
          result = (unsigned int)(v10 + 1);
          *v8 = v10 + 1;
          if ( !(_BYTE)v10 )
          {
            *v7 |= 2uLL;
          }
        }
      }
    }
  }
  return result;
}
