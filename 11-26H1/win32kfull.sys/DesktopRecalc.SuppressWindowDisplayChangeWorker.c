/*
 * XREFs of ?SuppressWindowDisplayChangeWorker@DesktopRecalc@@YAXPEAUtagWND@@_N@Z
 * Callers:
 *     NtUserSuppressWindowDisplayChange
 * Callees:
 *     ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_sqs
 */

void __fastcall DesktopRecalc::SuppressWindowDisplayChangeWorker(
        DesktopRecalc *this,
        struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // r15
  int v5; // esi
  char v7; // bp
  char v8; // r14
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  const char *v11; // rcx
  void *v12; // r9
  const char *v13; // rax
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+38h] [rbp-40h]

  v4 = (char)a2;
  v5 = *((_DWORD *)this + 95) & 0x10;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3);
    v11 = "disabled";
    v12 = *(void **)(UserSessionState + 70528);
    if ( !v5 )
    {
      v11 = "enabled";
    }
    v13 = "Disabling";
    if ( !v4 )
    {
      v13 = "Enabling";
    }
    WPP_RECORDER_AND_TRACE_SF_sqs(WPP_GLOBAL_Control->Logger, v7, v8, v12, v15, v16, v17, v18, v13, v9, v11);
  }
  v14 = *((_DWORD *)this + 95);
  if ( v4 )
  {
    *((_DWORD *)this + 95) = v14 | 0x10;
  }
  else
  {
    *((_DWORD *)this + 95) = v14 & 0xFFFFFFEF;
    if ( v5 )
    {
      CRecalcProp::s_OnRecalcReenabled(this, (__int64)a2, a3, a4);
    }
  }
}
