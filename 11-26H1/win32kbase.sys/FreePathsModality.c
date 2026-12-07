/*
 * XREFs of ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     _DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO
 *     _DrvSetDisplayConfig_::_2_::_AUTO::__AUTO
 *     DrvDisplayConfigSetDeviceInfo
 *     DrvFunctionalizeDisplayConfig
 *     DrvSetActualPathModalityToDisplayJournal
 *     DrvSetDisplayConfig
 *     GetPathsModality
 * Callees:
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall FreePathsModality(char *Buffer)
{
  __int64 DxgkWin32kInterface; // rax

  if ( Buffer )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(Buffer);
    (*(void (__fastcall **)(char *))(DxgkWin32kInterface + 184))(Buffer);
    GreDeleteFastMutex(Buffer);
  }
}
