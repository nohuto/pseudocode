/*
 * XREFs of EtwTraceUIPIEventHookError
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nqxqqddq_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_qqDqq
 */

int __fastcall EtwTraceUIPIEventHookError(__int64 a1, PETHREAD *a2, PETHREAD *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // bp
  _UNKNOWN **v9; // rax
  char v10; // r14
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v13; // [rsp+20h] [rbp-B8h]
  struct tagPROCESSINFO *v14; // [rsp+28h] [rbp-B0h]
  __int64 v15; // [rsp+30h] [rbp-A8h]
  __int64 v16; // [rsp+38h] [rbp-A0h]
  _OWORD v17[2]; // [rsp+70h] [rbp-68h] BYREF
  int v18; // [rsp+90h] [rbp-48h]

  memset(v17, 0, sizeof(v17));
  v18 = 0;
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v17,
    3,
    a2,
    0LL,
    a3,
    0LL);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0nqxqqddq_EtwWriteTransfer(
      v5,
      v4,
      v6,
      v7,
      (__int64)v17,
      *(_DWORD *)(a1 + 28),
      *(_QWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 40),
      *(_DWORD *)(a1 + 44),
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 52),
      *(_DWORD *)(a1 + 56));
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = &WPP_RECORDER_INITIALIZED;
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    LODWORD(v9) = WPP_RECORDER_AND_TRACE_SF_qqDqq(
                    WPP_GLOBAL_Control->Logger,
                    v8,
                    v10,
                    *(void **)(UserSessionState + 70512),
                    (__int64)v13,
                    (__int64)v14,
                    v15,
                    v16);
  }
  return (int)v9;
}
