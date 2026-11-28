/*
 * XREFs of USBC_QueryKseDeviceFlags @ 0x140027420
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x14000E2F8 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1400153C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

void __fastcall USBC_QueryKseDeviceFlags(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 a6)
{
  bool v6; // zf
  unsigned int v8; // r14d
  int v9; // ebp
  NTSTATUS v10; // eax
  _UNKNOWN **v11; // rdx
  int v12; // r9d
  int v13; // [rsp+20h] [rbp-98h]
  __int64 v14; // [rsp+20h] [rbp-98h]
  int v15; // [rsp+28h] [rbp-90h]
  __int64 v16; // [rsp+28h] [rbp-90h]
  wchar_t pszDest[40]; // [rsp+30h] [rbp-88h] BYREF

  v6 = WPP_MAIN_CB.Queue.ListEntry.Flink == 0LL;
  *a4 = 0LL;
  *a5 = 0LL;
  if ( v6 )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    return;
  }
  v8 = a1;
  v9 = a2;
  v15 = a3;
  v13 = a2;
  v10 = RtlStringCbPrintfW(pszDest, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X&REV_%04X", a1, v13, v15);
  if ( v10 < 0 )
  {
    v11 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 12;
LABEL_9:
      LODWORD(v16) = v10;
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(a6, (_DWORD)v11, 8, v12, (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids, v16);
    }
  }
  else
  {
    ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Flink)(pszDest, L"USB", a4);
    LODWORD(v14) = v9;
    v10 = RtlStringCbPrintfW(pszDest, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X", v8, v14);
    if ( v10 >= 0 )
    {
      ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Flink)(
        pszDest,
        L"USB",
        a5);
      return;
    }
    v11 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 13;
      goto LABEL_9;
    }
  }
}
