/*
 * XREFs of ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC
 * Callers:
 *     ?Initialize@CAssociationLaunchExecuteCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1800054D0 (-Initialize@CAssociationLaunchExecuteCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_N@Z @ 0x1802002C0 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_N@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180200ECC (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     ?GetAltText@CTileCacheStartView@@UEAAJIPEAPEAG@Z @ 0x180319750 (-GetAltText@CTileCacheStartView@@UEAAJIPEAPEAG@Z.c)
 *     ?GetAltText@CTileCacheTickle@@UEAAJIIPEAPEAG@Z @ 0x180319830 (-GetAltText@CTileCacheTickle@@UEAAJIIPEAPEAG@Z.c)
 *     ?GetContentId@CTileCacheStartView@@UEAAJIPEAPEAG@Z @ 0x180319FE0 (-GetContentId@CTileCacheStartView@@UEAAJIPEAPEAG@Z.c)
 *     ?GetContentId@CTileCacheTickle@@UEAAJIIPEAPEAG@Z @ 0x18031A0C0 (-GetContentId@CTileCacheTickle@@UEAAJIIPEAPEAG@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1803739D4 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804B0F3C (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1804B176C (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@@Z @ 0x1804B2A14 (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 *     ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x180512B28 (-Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180537B14 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18055345C (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?_SubstituteAlternative@CTextWithLinguisticAlternatives@@AEAAJPEBG_K10PEAPEAG@Z @ 0x180568F70 (-_SubstituteAlternative@CTextWithLinguisticAlternatives@@AEAAJPEBG_K10PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchLengthW(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r9
  __int64 result; // rax

  if ( a1 && a2 <= 0x7FFFFFFF )
  {
    v3 = a2;
    result = 0LL;
    if ( !a2 )
      goto LABEL_12;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v3;
    }
    while ( v3 );
    if ( !v3 )
LABEL_12:
      result = 2147942487LL;
    if ( a3 )
    {
      if ( (int)result < 0 )
        *a3 = 0LL;
      else
        *a3 = a2 - v3;
    }
  }
  else
  {
    result = 2147942487LL;
  }
  if ( (int)result < 0 )
  {
    if ( a3 )
      *a3 = 0LL;
  }
  return result;
}
