/*
 * XREFs of ?CreateTemplateElement@CTileTemplateFactory@@UEAAJPEAUTILE_TEMPLATE_BIND_CONTEXT@@PEAPEAVElement@DirectUI@@@Z @ 0x180363A50
 * Callers:
 *     <none>
 * Callees:
 *     Template_zqz @ 0x180314030 (Template_zqz.c)
 *     ?_GetDeviceScaleFactorFromBindContext@CTileTemplateFactory@@AEAA?AW4DEVICE_SCALE_FACTOR@@PEAUTILE_TEMPLATE_BIND_CONTEXT@@@Z @ 0x180363BC4 (-_GetDeviceScaleFactorFromBindContext@CTileTemplateFactory@@AEAA-AW4DEVICE_SCALE_FACTOR@@PEAUTIL.c)
 */

__int64 __fastcall CTileTemplateFactory::CreateTemplateElement(
        CTileTemplateFactory *this,
        struct TILE_TEMPLATE_BIND_CONTEXT *a2,
        struct DirectUI::Element **a3)
{
  CTileTemplateFactory *v6; // rcx
  enum DEVICE_SCALE_FACTOR DeviceScaleFactorFromBindContext; // eax
  const unsigned __int16 *v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  int Element; // edi

  DirectUI::DUIXmlParser::SetDynamicScaling(*((_QWORD *)this + 3), 0LL);
  DeviceScaleFactorFromBindContext = CTileTemplateFactory::_GetDeviceScaleFactorFromBindContext(v6, a2);
  DirectUI::DUIXmlParser::SetOverrideScaleFactor(
    *((DirectUI::DUIXmlParser **)this + 3),
    (float)DeviceScaleFactorFromBindContext / 100.0);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  v8 = L"TILETEMPLATE_LOCKSCREEN";
  if ( (*((_BYTE *)a2 + 8) & 4) == 0 )
    v8 = L"TILETEMPLATE";
  v9 = DirectUI::DUIXmlParser::SetXMLFromResource(
         *((DirectUI::DUIXmlParser **)this + 3),
         *((const unsigned __int16 **)a2 + 2),
         v8,
         (HINSTANCE)&_ImageBase,
         (HINSTANCE)&_ImageBase);
  *((_QWORD *)this + 2) = 0LL;
  Element = v9;
  if ( v9 < 0
    || (Element = DirectUI::DUIXmlParser::CreateElement(
                    *((DirectUI::DUIXmlParser **)this + 3),
                    *((const unsigned __int16 **)a2 + 2),
                    0LL,
                    0LL,
                    0LL,
                    a3),
        Element < 0) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
      Template_zqz(
        v10,
        &TileUI_Unknown_Template_Error,
        *(const wchar_t **)a2,
        *((_DWORD *)a2 + 3),
        *((const wchar_t **)a2 + 2));
  }
  return (unsigned int)Element;
}
