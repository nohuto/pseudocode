/*
 * XREFs of EtwTraceUIPIClipboardError
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nqqq_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

int __fastcall EtwTraceUIPIClipboardError(PEPROCESS *a1, const struct tagPROCESSINFO *a2, int a3, _DWORD *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // bl
  _UNKNOWN **v12; // rax
  char v13; // di
  __int64 UserSessionState; // rax
  _OWORD v16[2]; // [rsp+60h] [rbp-48h] BYREF
  int v17; // [rsp+80h] [rbp-28h]

  memset(v16, 0, sizeof(v16));
  v17 = 0;
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v16,
    6,
    0LL,
    a1,
    0LL,
    a2);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0nqqq_EtwWriteTransfer(v8, &UIPIClipboardEvent, v9, v10, (__int64)v16, a3, *a4, a4[1]);
  }
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = &WPP_RECORDER_INITIALIZED;
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    LODWORD(v12) = WPP_RECORDER_AND_TRACE_SF_qDD(
                     WPP_GLOBAL_Control->Logger,
                     v11,
                     v13,
                     *(void **)(UserSessionState + 70512),
                     4u,
                     0xEu,
                     0xFu,
                     (GUID *)&WPP_28fec9636cc73f2f576fa1236403bbea_Traceguids,
                     a2,
                     a3,
                     *a4);
  }
  return (int)v12;
}
