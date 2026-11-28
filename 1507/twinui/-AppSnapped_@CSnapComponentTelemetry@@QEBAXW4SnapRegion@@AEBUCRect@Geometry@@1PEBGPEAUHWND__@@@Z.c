/*
 * XREFs of ?AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z @ 0x18049B010
 * Callers:
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x18049ADB4 (--$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemet.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@CSnapComponentTelemetry@@KAPEAV1@XZ @ 0x1800DDB0C (-Instance@CSnapComponentTelemetry@@KAPEAV1@XZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800EE868 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     CensorAppID @ 0x1801382D8 (CensorAppID.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x18049B5C4 (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 */

char __fastcall CSnapComponentTelemetry::AppSnapped_(
        __int64 a1,
        enum _TABLETMODESTATE *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR *pszPath,
        int a6)
{
  unsigned int v8; // r14d
  struct CSnapComponentTelemetry *v9; // rax
  const struct _TlgProvider_t *v10; // rbx
  const WCHAR *v11; // rax
  int CallbackContext; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  int v15; // [rsp+40h] [rbp-C8h] BYREF
  int TelemetrySnapRegion; // [rsp+44h] [rbp-C4h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-C0h] BYREF
  int *p_TelemetrySnapRegion; // [rsp+68h] [rbp-A0h]
  __int64 v19; // [rsp+70h] [rbp-98h]
  __int64 v20; // [rsp+78h] [rbp-90h]
  __int64 v21; // [rsp+80h] [rbp-88h]
  __int64 v22; // [rsp+88h] [rbp-80h]
  __int64 v23; // [rsp+90h] [rbp-78h]
  __int64 v24; // [rsp+98h] [rbp-70h]
  __int64 v25; // [rsp+A0h] [rbp-68h]
  __int64 v26; // [rsp+A8h] [rbp-60h]
  __int64 v27; // [rsp+B0h] [rbp-58h]
  __int64 v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-48h]
  __int64 v30; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+D0h] [rbp-38h]
  __int64 v32; // [rsp+D8h] [rbp-30h]
  __int64 v33; // [rsp+E0h] [rbp-28h]
  __int64 v34; // [rsp+E8h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-18h]
  _BYTE v36[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v37; // [rsp+108h] [rbp+0h]
  __int64 v38; // [rsp+110h] [rbp+8h]
  int *v39; // [rsp+118h] [rbp+10h]
  __int64 v40; // [rsp+120h] [rbp+18h]

  CallbackContext = 0;
  v8 = (unsigned int)a2;
  TabletModeHelpers::QueryTabletMode(&CallbackContext, a2);
  v9 = CSnapComponentTelemetry::Instance();
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)v9 + 1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v9) = TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL);
    if ( (_BYTE)v9 )
    {
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(v8);
      v19 = 4LL;
      p_TelemetrySnapRegion = &TelemetrySnapRegion;
      v22 = a3 + 4;
      v24 = a3 + 8;
      v26 = a3 + 12;
      v30 = a4 + 4;
      v32 = a4 + 8;
      v34 = a4 + 12;
      v20 = a3;
      v21 = 4LL;
      v23 = 4LL;
      v25 = 4LL;
      v27 = 4LL;
      v28 = a4;
      v29 = 4LL;
      v31 = 4LL;
      v33 = 4LL;
      v35 = 4LL;
      v11 = CensorAppID(pszPath);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v11);
      v37 = &v14;
      v15 = CallbackContext;
      v39 = &v15;
      v14 = a6;
      v38 = 4LL;
      v40 = 4LL;
      LOBYTE(v9) = TlgWrite(v10, &unk_180628C56, 0LL, 0LL, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v9;
}
