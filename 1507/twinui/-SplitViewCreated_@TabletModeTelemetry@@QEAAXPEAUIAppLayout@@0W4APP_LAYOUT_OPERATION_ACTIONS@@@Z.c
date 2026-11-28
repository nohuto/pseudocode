/*
 * XREFs of ?SplitViewCreated_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@0W4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x1804C1088
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1804BCEC0 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@TabletModeTelemetry@@KAPEAV1@XZ @ 0x1804BFCFC (-Instance@TabletModeTelemetry@@KAPEAV1@XZ.c)
 */

char __fastcall TabletModeTelemetry::SplitViewCreated_(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  struct TabletModeTelemetry *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  bool v10; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  bool *v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+64h] [rbp-24h]

  LODWORD(v6) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 80LL))(a3, 1LL);
  if ( (_DWORD)v6 == 2 )
  {
    LODWORD(v6) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 80LL))(a2, 1LL);
    if ( (_DWORD)v6 == 1 )
    {
      v10 = (a4 & 0x10) != 0;
      v6 = TabletModeTelemetry::Instance();
      v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
      if ( *(_DWORD *)v7 > 5u )
      {
        LOBYTE(v6) = TlgKeywordOn(v7, 0x200000000000uLL);
        if ( (_BYTE)v6 )
        {
          v14 = 0;
          v12 = &v10;
          v13 = 1;
          LOBYTE(v6) = TlgWrite(v8, &unk_18062B391, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
  return (char)v6;
}
