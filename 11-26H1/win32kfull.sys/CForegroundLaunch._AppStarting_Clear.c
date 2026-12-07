/*
 * XREFs of ?_AppStarting_Clear@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?OnFirstActivationAttempted@CForegroundLaunch@@QEAAXXZ
 *     ?TryRecordParentPidLegacyPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::_AppStarting_Clear(
        CForegroundLaunch *this,
        struct tagPROCESSINFO *a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  char *v7; // rax
  char *v8; // rdi
  struct tagPROCESSINFO **v9; // r14
  struct tagPROCESSINFO *v10; // rbx
  char v11; // si
  char v12; // bp
  int v13; // ebx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  char **v16; // rax

  if ( (*((_DWORD *)a2 + 3) & 0x40) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1176);
  }
  if ( *((_BYTE *)this + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
  }
  v6 = (char *)this + 424;
  v7 = (char *)*((_QWORD *)this + 53);
  while ( 1 )
  {
    v8 = v7;
    if ( v7 == v6 )
    {
      break;
    }
    v9 = (struct tagPROCESSINFO **)(v7 - 16);
    v7 = *(char **)v7;
    v10 = *v9;
    if ( *v9 == a2 )
    {
      *((_DWORD *)v10 + 3) &= ~0x40u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v11 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = *((_DWORD *)v10 + 14);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 70528),
          4u,
          2u,
          0x38u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v13);
      }
      v15 = *(_QWORD *)v8;
      if ( *(char **)(*(_QWORD *)v8 + 8LL) != v8 || (v16 = (char **)*((_QWORD *)v8 + 1), *v16 != v8) )
      {
        __fastfail(3u);
      }
      *v16 = (char *)v15;
      *(_QWORD *)(v15 + 8) = v16;
      Win32FreePool(v9);
      return;
    }
  }
}
