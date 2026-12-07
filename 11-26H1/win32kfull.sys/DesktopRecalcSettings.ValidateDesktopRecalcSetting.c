/*
 * XREFs of ?ValidateDesktopRecalcSetting@DesktopRecalcSettings@@YA_NIK@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_Ds
 */

bool __fastcall DesktopRecalcSettings::ValidateDesktopRecalcSetting(
        DesktopRecalcSettings *this,
        unsigned int a2,
        __int64 a3)
{
  int v4; // ecx
  char v6; // si
  char v7; // bp
  const char *v8; // rdi
  __int64 UserSessionState; // rax
  char v10; // si
  char v11; // bp
  const char *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+38h] [rbp-20h]

  v4 = (_DWORD)this - 8235;
  if ( v4 )
  {
    if ( v4 != 4 )
    {
      return 0;
    }
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( a2 )
      {
        v8 = "disable";
        if ( a2 != 1 )
        {
          v8 = "unknown";
        }
      }
      else
      {
        v8 = "enable";
      }
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_Ds(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 70528),
        v14,
        v15,
        0x96u,
        v16,
        a2,
        v8);
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( a2 )
      {
        v12 = "migrate";
        if ( a2 != 1 )
        {
          v12 = "unknown";
        }
      }
      else
      {
        v12 = "minimize";
      }
      v13 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_Ds(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v13 + 70528),
        v14,
        v15,
        0x95u,
        v16,
        a2,
        v12);
    }
  }
  return a2 < 2;
}
