/*
 * XREFs of ?ValidateDesktopRecalcSetting@DesktopRecalcSettings@@YA_NIK@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_Ds
 */

bool __fastcall DesktopRecalcSettings::ValidateDesktopRecalcSetting(DesktopRecalcSettings *this, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // ecx
  char v5; // si
  char v6; // bp
  const char *v7; // rdi
  __int64 UserSessionState; // rax
  char v9; // si
  char v10; // bp
  const char *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+38h] [rbp-20h]

  v2 = a2;
  v3 = (_DWORD)this - 8235;
  if ( v3 )
  {
    if ( v3 != 4 )
    {
      return 0;
    }
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( (_DWORD)a2 )
      {
        v7 = "disable";
        if ( (_DWORD)a2 != 1 )
        {
          v7 = "unknown";
        }
      }
      else
      {
        v7 = "enable";
      }
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_Ds(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 70528),
        v13,
        v14,
        0x96u,
        v15,
        v2,
        v7);
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( (_DWORD)a2 )
      {
        v11 = "migrate";
        if ( (_DWORD)a2 != 1 )
        {
          v11 = "unknown";
        }
      }
      else
      {
        v11 = "minimize";
      }
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_Ds(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v12 + 70528),
        v13,
        v14,
        0x95u,
        v15,
        v2,
        v11);
    }
  }
  return v2 < 2;
}
