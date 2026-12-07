/*
 * XREFs of ?AllocPathsModality@@YAPEAUD3DKMT_GETPATHSMODALITY@@G@Z
 * Callers:
 *     ?AllocatePathModalityForDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvCreatePathModalityFromAllPaths@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@I0@Z
 *     ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     GetPathsModality
 * Callees:
 *     PALLOCMEM
 */

struct D3DKMT_GETPATHSMODALITY *__fastcall AllocPathsModality(unsigned __int16 a1)
{
  __int64 v1; // rbx
  struct D3DKMT_GETPATHSMODALITY *result; // rax

  v1 = a1;
  result = (struct D3DKMT_GETPATHSMODALITY *)PALLOCMEM(296 * ((unsigned int)a1 - 1) + 352, 0x73726447u);
  if ( result )
  {
    *((_WORD *)result + 10) = v1;
    *((_WORD *)result + 11) = v1;
    *((_DWORD *)result + 10) = 0;
    *((_QWORD *)result + 6) = 0LL;
  }
  else
  {
    WdLogSingleEntry1(6LL, v1);
    result = 0LL;
    WdLogGlobalForLineNumber = 12245;
  }
  return result;
}
