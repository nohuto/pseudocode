/*
 * XREFs of ?PositionAdjustmentLimitReached@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXAEBUtagRECT@@0@Z @ 0x1804C0530
 * Callers:
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1804C36FC (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall TabletModeTraceLogging::ShellTrackedWindowPosChanged::PositionAdjustmentLimitReached(
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  __int64 v3; // r9
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-59h] BYREF
  const struct tagRECT *v6; // [rsp+50h] [rbp-39h]
  __int64 v7; // [rsp+58h] [rbp-31h]
  LONG *p_top; // [rsp+60h] [rbp-29h]
  __int64 v9; // [rsp+68h] [rbp-21h]
  LONG *p_right; // [rsp+70h] [rbp-19h]
  __int64 v11; // [rsp+78h] [rbp-11h]
  LONG *p_bottom; // [rsp+80h] [rbp-9h]
  __int64 v13; // [rsp+88h] [rbp-1h]
  const struct tagRECT *v14; // [rsp+90h] [rbp+7h]
  __int64 v15; // [rsp+98h] [rbp+Fh]
  LONG *v16; // [rsp+A0h] [rbp+17h]
  __int64 v17; // [rsp+A8h] [rbp+1Fh]
  LONG *v18; // [rsp+B0h] [rbp+27h]
  __int64 v19; // [rsp+B8h] [rbp+2Fh]
  LONG *v20; // [rsp+C0h] [rbp+37h]
  __int64 v21; // [rsp+C8h] [rbp+3Fh]

  v3 = *((_QWORD *)this + 6);
  v4 = *(const struct _TlgProvider_t **)(v3 + 40);
  if ( *(_DWORD *)v4 > 5u )
  {
    v6 = a2;
    p_top = &a2->top;
    p_right = &a2->right;
    p_bottom = &a2->bottom;
    v16 = &a3->top;
    v18 = &a3->right;
    v20 = &a3->bottom;
    v7 = 4LL;
    v9 = 4LL;
    v11 = 4LL;
    v13 = 4LL;
    v14 = a3;
    v15 = 4LL;
    v17 = 4LL;
    v19 = 4LL;
    v21 = 4LL;
    TlgWrite(v4, &unk_18062B73B, (LPCGUID)(v3 + 8), 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
