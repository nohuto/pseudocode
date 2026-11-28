/*
 * XREFs of ??$WallpaperImageData@AEA_NPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBG@Z @ 0x1804B3FB0
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B52C0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     ?Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ @ 0x180137DE4 (-Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *>(
        __int64 a1,
        const WCHAR **a2)
{
  struct DesktopPersonalizationTelemetry *v4; // rax
  const WCHAR *v5; // rdx
  TraceLoggingHProvider v6; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  int v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+5Ch] [rbp-2Ch]
  _BYTE v12[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = DesktopPersonalizationTelemetry::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v11 = 0;
      v5 = *a2;
      v9 = a1;
      v10 = 1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v5);
      LOBYTE(v4) = TlgWrite(v6, &unk_180655331, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
