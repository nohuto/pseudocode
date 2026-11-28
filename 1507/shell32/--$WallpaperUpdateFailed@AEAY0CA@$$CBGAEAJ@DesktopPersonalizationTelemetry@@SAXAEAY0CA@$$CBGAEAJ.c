/*
 * XREFs of ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAJ@Z @ 0x1804B4064
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B52C0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     ?Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ @ 0x180137DE4 (-Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],long &>(
        __int64 a1,
        __int64 a2)
{
  struct DesktopPersonalizationTelemetry *v3; // rax
  TraceLoggingHProvider v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

  v3 = DesktopPersonalizationTelemetry::Instance();
  if ( **((_DWORD **)v3 + 1) > 5u )
  {
    LOBYTE(v3) = TlgKeywordOn(*((TraceLoggingHProvider *)v3 + 1), 0x400000000000uLL);
    if ( (_BYTE)v3 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, L"CDesktopWallpaper::SetWallpaper");
      v10 = 0;
      v9 = 4;
      v8 = a2;
      LOBYTE(v3) = TlgWrite(v4, &unk_1806552FC, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v3;
}
