/*
 * XREFs of ??$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z @ 0x1804B461C
 * Callers:
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1804B4B08 (-IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x1800D2A34 (-Instance@SoftLandingTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall SoftLandingTelemetry::CourtesyEngineVisibleItemTimeout<long &>(int *a1)
{
  struct SoftLandingTelemetry *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v2 = SoftLandingTelemetry::Instance();
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v3, 0x200000000000uLL);
    if ( (_BYTE)v2 )
    {
      v5 = *a1;
      v11 = 0;
      v7 = v5;
      v9 = &v7;
      v10 = 8;
      LOBYTE(v2) = TlgWrite(v4, &unk_18062AAFB, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
