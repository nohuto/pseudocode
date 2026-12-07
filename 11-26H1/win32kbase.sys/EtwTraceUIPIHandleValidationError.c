/*
 * XREFs of EtwTraceUIPIHandleValidationError
 * Callers:
 *     ?IsHandleEntryAccessibleForIL@@YAHPEAU_HANDLEENTRY@@@Z
 *     ValidateHwndEx
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nxqq_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_DDqq
 */

int __fastcall EtwTraceUIPIHandleValidationError(PEPROCESS *a1, struct tagPROCESSINFO *a2, char a3, char a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // bl
  _UNKNOWN **v11; // rax
  char v12; // di
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v15; // [rsp+20h] [rbp-98h]
  struct tagPROCESSINFO *v16; // [rsp+28h] [rbp-90h]
  __int64 v17; // [rsp+30h] [rbp-88h]
  __int64 v18; // [rsp+38h] [rbp-80h]
  _OWORD v19[2]; // [rsp+60h] [rbp-58h] BYREF
  int v20; // [rsp+80h] [rbp-38h]

  memset(v19, 0, sizeof(v19));
  v20 = 0;
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v19,
    4,
    0LL,
    a1,
    0LL,
    a2);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0nxqq_EtwWriteTransfer(v7, v6, v8, v9, (__int64)v19, a3, a4);
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = &WPP_RECORDER_INITIALIZED;
  v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v8);
    LODWORD(v11) = WPP_RECORDER_AND_TRACE_SF_DDqq(
                     WPP_GLOBAL_Control->Logger,
                     v10,
                     v12,
                     *(void **)(UserSessionState + 70512),
                     (__int64)v15,
                     (__int64)v16,
                     v17,
                     v18);
  }
  return (int)v11;
}
