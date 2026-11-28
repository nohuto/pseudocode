/*
 * XREFs of ??$TAR_SuiteViewCreated@AEAU_GUID@@PEBG@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAPEBG@Z @ 0x1805ACCDC
 * Callers:
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AF5F8 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::TAR_SuiteViewCreated<_GUID &,unsigned short const *>(
        __int128 *a1,
        const WCHAR **a2)
{
  struct AppResolverTelemetry *v4; // rax
  __int128 v5; // xmm0
  const WCHAR *v6; // rdx
  TraceLoggingHProvider v7; // r10
  __int128 v9; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  __int128 *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v14[16]; // [rsp+70h] [rbp-28h] BYREF

  v4 = AppResolverTelemetry::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x200000000000uLL);
    if ( (_BYTE)v4 )
    {
      v5 = *a1;
      v13 = 0;
      v6 = *a2;
      v9 = v5;
      v11 = &v9;
      v12 = 16;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v6);
      LOBYTE(v4) = TlgWrite(v7, &unk_180656F0C, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
