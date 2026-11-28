/*
 * XREFs of PathIsAbsolute @ 0x180030328
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x180030014 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18006D780 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x18006DD88 (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     ?_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z @ 0x18006E53C (-_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z.c)
 *     ?_Resolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18014C890 (-_Resolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     PathResolve @ 0x18014C9D0 (PathResolve.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x180217264 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 *     ?s_GetShellLinkAndRelativeName@CPinToStartScreen@@CAJAEAVCMarshaledInterface@@0PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059CEE0 (-s_GetShellLinkAndRelativeName@CPinToStartScreen@@CAJAEAVCMarshaledInterface@@0PEAPEAUIShellLink.c)
 *     ?s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059EE88 (-s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsAbsolute(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsUNCW(pszPath) || PathGetDriveNumberW(pszPath) != -1 && pszPath[2] == 92 )
    return 1;
  return v2;
}
