/*
 * XREFs of ?_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ @ 0x1802105A4
 * Callers:
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180114804 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z @ 0x18013E8C4 (-SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z.c)
 *     ?CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z @ 0x18020F740 (-CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x18020F82C (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayLanguageLocalData::_GetLocalResources(LONG_PTR lParam)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( EnumUILanguagesW((UILANGUAGE_ENUMPROCW)CDisplayLanguageLocalData::_EnumUILanguagesProc, 0x48u, lParam) )
  {
    *(_DWORD *)(lParam + 24) = 0;
    *(_BYTE *)(lParam + 28) = 1;
    if ( !EnumUILanguagesW((UILANGUAGE_ENUMPROCW)CDisplayLanguageLocalData::_EnumUILanguagesProc, 0x44u, lParam) )
      return (unsigned int)-2147467259;
    return v2;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
