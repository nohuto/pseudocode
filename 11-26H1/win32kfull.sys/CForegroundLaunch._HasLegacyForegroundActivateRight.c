/*
 * XREFs of ?_HasLegacyForegroundActivateRight@CForegroundLaunch@@AEBA_NPEAU_EPROCESS@@@Z
 * Callers:
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

char __fastcall CForegroundLaunch::_HasLegacyForegroundActivateRight(CForegroundLaunch *this, struct _EPROCESS *a2)
{
  __int64 ProcessInheritedFromUniqueProcessId; // rax
  __int64 v4; // r8
  char v5; // bl
  int v6; // r14d
  unsigned int v7; // edx
  char v8; // di
  char v9; // si
  __int64 v10; // rax
  char v12; // si
  char v13; // bp
  __int64 UserSessionState; // rax

  ProcessInheritedFromUniqueProcessId = PsGetProcessInheritedFromUniqueProcessId((__int64)a2);
  v5 = 0;
  v6 = ProcessInheritedFromUniqueProcessId;
  v7 = 0;
  v8 = 1;
  while ( v7 < 5 )
  {
    if ( *((_QWORD *)this + 2 * v7 + 1) == ProcessInheritedFromUniqueProcessId )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v12 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v7, v4);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(UserSessionState + 70528),
          4u,
          2u,
          0x35u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v6);
      }
      return 1;
    }
    ++v7;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v7, v4);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(v10 + 70528),
      4u,
      2u,
      0x36u,
      (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
      v6);
  }
  return v5;
}
