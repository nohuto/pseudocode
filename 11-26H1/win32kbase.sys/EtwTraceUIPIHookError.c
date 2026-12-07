/*
 * XREFs of EtwTraceUIPIHookError
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0ndcdxx_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_qDqq
 */

int __fastcall EtwTraceUIPIHookError(
        __int64 a1,
        char a2,
        PETHREAD *a3,
        PETHREAD *a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // bl
  _UNKNOWN **v14; // rax
  char v15; // di
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v18; // [rsp+20h] [rbp-98h]
  struct tagPROCESSINFO *v19; // [rsp+28h] [rbp-90h]
  __int64 v20; // [rsp+30h] [rbp-88h]
  __int64 v21; // [rsp+38h] [rbp-80h]
  _OWORD v22[2]; // [rsp+60h] [rbp-58h] BYREF
  int v23; // [rsp+80h] [rbp-38h]

  memset(v22, 0, sizeof(v22));
  v23 = 0;
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v22,
    2,
    a3,
    0LL,
    a4,
    0LL);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0ndcdxx_EtwWriteTransfer(v10, v9, v11, v12, (__int64)v22, a5, a2, a6, a7, a8);
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = &WPP_RECORDER_INITIALIZED;
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v11);
    LODWORD(v14) = WPP_RECORDER_AND_TRACE_SF_qDqq(
                     WPP_GLOBAL_Control->Logger,
                     v13,
                     v15,
                     *(void **)(UserSessionState + 70512),
                     (__int64)v18,
                     (__int64)v19,
                     v20,
                     v21);
  }
  return (int)v14;
}
