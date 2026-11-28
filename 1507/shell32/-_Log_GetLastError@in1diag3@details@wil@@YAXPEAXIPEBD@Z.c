/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180570478
 * Callers:
 *     ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x180044480 (-_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z.c)
 *     ?IsAutoRotationSupported@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18055F050 (-IsAutoRotationSupported@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18059DAC0 (-DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18059F608 (-ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?PublishAppResolverScannedEvent@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1805B2AF4 (-PublishAppResolverScannedEvent@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180570188 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, a4, v4, retaddr);
}
