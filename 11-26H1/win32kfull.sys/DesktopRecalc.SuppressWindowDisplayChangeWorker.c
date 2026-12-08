/*
 * XREFs of ?SuppressWindowDisplayChangeWorker@DesktopRecalc@@YAXPEAUtagWND@@_N@Z
 * Callers:
 *     NtUserSuppressWindowDisplayChange
 * Callees:
 *     ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_sqs
 */

void __fastcall DesktopRecalc::SuppressWindowDisplayChangeWorker(DesktopRecalc *this, struct tagWND *a2)
{
  char v2; // r15
  int v3; // esi
  char v5; // bp
  char v6; // r14
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  const char *v9; // rcx
  void *v10; // r9
  const char *v11; // rax
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]

  v2 = (char)a2;
  v3 = *((_DWORD *)this + 95) & 0x10;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    v9 = "disabled";
    v10 = *(void **)(UserSessionState + 70528);
    if ( !v3 )
    {
      v9 = "enabled";
    }
    v11 = "Disabling";
    if ( !v2 )
    {
      v11 = "Enabling";
    }
    WPP_RECORDER_AND_TRACE_SF_sqs(WPP_GLOBAL_Control->Logger, v5, v6, v10, v13, v14, v15, v16, v11, v7, v9);
  }
  v12 = *((_DWORD *)this + 95);
  if ( v2 )
  {
    *((_DWORD *)this + 95) = v12 | 0x10;
  }
  else
  {
    *((_DWORD *)this + 95) = v12 & 0xFFFFFFEF;
    if ( v3 )
    {
      CRecalcProp::s_OnRecalcReenabled(this, (__int64)a2);
    }
  }
}
