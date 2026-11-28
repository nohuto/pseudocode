/*
 * XREFs of _alloca_probe @ 0x18014A2D0
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003E980 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800475CC (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18005E4F4 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18006C11C (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?GetSearchResultQueryLength@CViewFramework@@UEAAIXZ @ 0x18027AC50 (-GetSearchResultQueryLength@CViewFramework@@UEAAIXZ.c)
 *     ?SubmitSearch@CImmersiveLauncherSearchManager@@UEAAJPEBG0PEAUITextWithLinguisticAlternatives@@@Z @ 0x18027D530 (-SubmitSearch@CImmersiveLauncherSearchManager@@UEAAJPEBG0PEAUITextWithLinguisticAlternatives@@@Z.c)
 *     ?_RetryApplyingFilter@CImmersiveLauncherSearchManager@@IEAAXXZ @ 0x18027D924 (-_RetryApplyingFilter@CImmersiveLauncherSearchManager@@IEAAXXZ.c)
 *     ?_s_LoadRegistryResourceString@CImmersiveUpdateNotificationDialog@@CAJPEAUHKEY__@@_NPEBGPEAPEAG@Z @ 0x1802888F0 (-_s_LoadRegistryResourceString@CImmersiveUpdateNotificationDialog@@CAJPEAUHKEY__@@_NPEBGPEAPEAG@.c)
 *     ?_OutputDebugPrintf@CImmersiveLauncherWrapper@@AEBAXPEBGZZ @ 0x18028C674 (-_OutputDebugPrintf@CImmersiveLauncherWrapper@@AEBAXPEBGZZ.c)
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_CreateBlockDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z @ 0x18044DBFC (-_CreateBlockDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z.c)
 *     ?_CreateOverrideDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z @ 0x18044DF2C (-_CreateOverrideDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z.c)
 *     ?IsMicrosoftDomainAccount@@YA_NXZ @ 0x1804A7FFC (-IsMicrosoftDomainAccount@@YA_NXZ.c)
 *     DataObj_GetIDList @ 0x18051D27C (DataObj_GetIDList.c)
 *     EncodeRelativePath @ 0x18051F024 (EncodeRelativePath.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x18053486C (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 *     ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z @ 0x180554D58 (-_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z.c)
 *     ?_OutputDebugPrintf@CScenarioAndEventTracker@@AEAAXPEBGZZ @ 0x180579BE0 (-_OutputDebugPrintf@CScenarioAndEventTracker@@AEAAXPEBGZZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = 0LL;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
      StackLimit -= 4096;
    while ( v1 != StackLimit );
  }
  return result;
}
