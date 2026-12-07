/*
 * XREFs of EtwTraceUIPIMsgError
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nqxx_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_qqDDD
 */

int __fastcall EtwTraceUIPIMsgError(PEPROCESS *a1, struct tagPROCESSINFO *a2, char a3, char a4, __int64 a5)
{
  char v6; // bl
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _UNKNOWN **v12; // rax
  char v13; // di
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v16; // [rsp+20h] [rbp-A8h]
  struct tagPROCESSINFO *v17; // [rsp+28h] [rbp-A0h]
  __int64 v18; // [rsp+30h] [rbp-98h]
  __int64 v19; // [rsp+38h] [rbp-90h]
  _OWORD v20[2]; // [rsp+70h] [rbp-58h] BYREF
  int v21; // [rsp+90h] [rbp-38h]

  memset(v20, 0, sizeof(v20));
  v21 = 0;
  v6 = 1;
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v20,
    1,
    0LL,
    a1,
    0LL,
    a2);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0nqxx_EtwWriteTransfer(v9, v8, v10, v11, (__int64)v20, a3, a4, a5);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v12 = &WPP_RECORDER_INITIALIZED;
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    LODWORD(v12) = WPP_RECORDER_AND_TRACE_SF_qqDDD(
                     WPP_GLOBAL_Control->Logger,
                     v6,
                     v13,
                     *(void **)(UserSessionState + 70512),
                     (__int64)v16,
                     (__int64)v17,
                     v18,
                     v19);
  }
  return (int)v12;
}
