/*
 * XREFs of ?SnapFillType_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@PEBGPEAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z @ 0x18049B894
 * Callers:
 *     ??$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@AEBW445@AEBW4Edge@5@AEBW465@@CSnapComponentTelemetry@@SAXAEAW4SnapRegion@@$$QEAPEBG$$QEAPEAUHWND__@@$$QEAW4SnapFillType@SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@4AEBW4Edge@6@5@Z @ 0x18049AE2C (--$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLa.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@CSnapComponentTelemetry@@KAPEAV1@XZ @ 0x1800DDB0C (-Instance@CSnapComponentTelemetry@@KAPEAV1@XZ.c)
 *     CensorAppID @ 0x1801382D8 (CensorAppID.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x18049B5C4 (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 */

char __fastcall CSnapComponentTelemetry::SnapFillType_(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  struct CSnapComponentTelemetry *v12; // rax
  const struct _TlgProvider_t *v13; // rbx
  const WCHAR *v14; // rax
  int v16; // [rsp+30h] [rbp-B1h] BYREF
  int v17; // [rsp+34h] [rbp-ADh] BYREF
  int v18; // [rsp+38h] [rbp-A9h] BYREF
  int v19; // [rsp+3Ch] [rbp-A5h] BYREF
  int TelemetrySnapRegion; // [rsp+40h] [rbp-A1h] BYREF
  int v21; // [rsp+44h] [rbp-9Dh] BYREF
  int v22; // [rsp+48h] [rbp-99h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-91h] BYREF
  int *p_TelemetrySnapRegion; // [rsp+70h] [rbp-71h]
  int v25; // [rsp+78h] [rbp-69h]
  int v26; // [rsp+7Ch] [rbp-65h]
  _BYTE v27[16]; // [rsp+80h] [rbp-61h] BYREF
  int *v28; // [rsp+90h] [rbp-51h]
  int v29; // [rsp+98h] [rbp-49h]
  int v30; // [rsp+9Ch] [rbp-45h]
  int *v31; // [rsp+A0h] [rbp-41h]
  int v32; // [rsp+A8h] [rbp-39h]
  int v33; // [rsp+ACh] [rbp-35h]
  int *v34; // [rsp+B0h] [rbp-31h]
  int v35; // [rsp+B8h] [rbp-29h]
  int v36; // [rsp+BCh] [rbp-25h]
  int *v37; // [rsp+C0h] [rbp-21h]
  int v38; // [rsp+C8h] [rbp-19h]
  int v39; // [rsp+CCh] [rbp-15h]
  int *v40; // [rsp+D0h] [rbp-11h]
  int v41; // [rsp+D8h] [rbp-9h]
  int v42; // [rsp+DCh] [rbp-5h]
  int *v43; // [rsp+E0h] [rbp-1h]
  int v44; // [rsp+E8h] [rbp+7h]
  int v45; // [rsp+ECh] [rbp+Bh]

  v12 = CSnapComponentTelemetry::Instance();
  v13 = (const struct _TlgProvider_t *)*((_QWORD *)v12 + 1);
  if ( *(_DWORD *)v13 > 5u )
  {
    LOBYTE(v12) = TlgKeywordOn(*((TraceLoggingHProvider *)v12 + 1), 0x200000000000uLL);
    if ( (_BYTE)v12 )
    {
      v26 = 0;
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(a2);
      v25 = 4;
      p_TelemetrySnapRegion = &TelemetrySnapRegion;
      v14 = CensorAppID(a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v14);
      v30 = 0;
      v33 = 0;
      v36 = 0;
      v39 = 0;
      v42 = 0;
      v45 = 0;
      v28 = &v18;
      v22 = a5;
      v31 = &v22;
      v16 = a6;
      v34 = &v16;
      v17 = a7;
      v37 = &v17;
      v19 = a8;
      v40 = &v19;
      v21 = a9;
      v43 = &v21;
      v18 = a4;
      v29 = 4;
      v32 = 4;
      v35 = 4;
      v38 = 4;
      v41 = 4;
      v44 = 4;
      LOBYTE(v12) = TlgWrite(v13, &unk_180628D4F, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v12;
}
