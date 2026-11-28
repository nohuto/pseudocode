/*
 * XREFs of ?_ProcessMRTResource@CAppSpaceXMLParser@@AEAAJW4MRT_RESOURCE_TYPE@@PEBG11PEAPEAG@Z @ 0x1803132D8
 * Callers:
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     Template_zqqzz @ 0x180028484 (Template_zqqzz.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x18002899C (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateMrtResources@CAppSpaceXMLParser@@AEAAJXZ @ 0x1803117F0 (-_CreateMrtResources@CAppSpaceXMLParser@@AEAAJXZ.c)
 *     ?_ResolveMrtImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x18031352C (-_ResolveMrtImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ProcessMRTResource(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        __int64 a4,
        struct IMrtResourceManager *a5,
        struct PACKAGE_INFO *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  int MrtResources; // ebx
  int v13; // eax

  *(_QWORD *)&a6->reserved = 0LL;
  MrtResources = CAppSpaceXMLParser::_CreateMrtResources((CAppSpaceXMLParser *)a1);
  if ( MrtResources >= 0 )
  {
    MrtResources = MRTUtils::AlignDefaultContextWithTileAttributes(
                     *(MRTUtils **)(a1 + 200),
                     a5,
                     (unsigned __int16 *)(a1 + 36),
                     (enum DEVICE_SCALE_FACTOR *)(a1 + 24),
                     (const enum TILE_DUI_TEMPLATE *)(a1 + 40));
    if ( MrtResources >= 0 )
    {
      if ( a2 == 1 )
      {
        MrtResources = CAppSpaceXMLParser::_ResolveMrtImageUri((CAppSpaceXMLParser *)a1, a3, a6);
        if ( MrtResources >= 0 )
          goto LABEL_10;
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct PACKAGE_INFO *))(**(_QWORD **)(a1 + 216) + 56LL))(
                *(_QWORD *)(a1 + 216),
                a4,
                a6);
        goto LABEL_8;
      }
      if ( a2 == 2 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, struct PACKAGE_INFO *))(**(_QWORD **)(a1 + 216)
                                                                                              + 48LL))(
                *(_QWORD *)(a1 + 216),
                *(_QWORD *)(a1 + 208),
                a3,
                a6);
LABEL_8:
        MrtResources = v13;
        goto LABEL_10;
      }
      MrtResources = -2147024809;
    }
  }
LABEL_10:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqqzz(
      v11,
      v10,
      *(const wchar_t **)(a1 + 104),
      *(_DWORD *)(a1 + 224),
      MrtResources,
      (const wchar_t *)a3,
      *(const wchar_t **)&a6->reserved);
  return (unsigned int)MrtResources;
}
