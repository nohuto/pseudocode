/*
 * XREFs of _lambda_b71030f81f318e2fa14742d56f4e84ba_::operator() @ 0x1802FD484
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_4af1fc49747e073a9439a599421414dd_@@@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4af1fc49747e073a9439a599421414dd_@@AEBQEAV?$CSafeElementPtr@VElement@DirectUI@@@@AEA_N@Z @ 0x1802FCD1C (--$s_EnumAdaptor@V_lambda_4af1fc49747e073a9439a599421414dd_@@@-$CSimpleHashTable@PEAV-$CSafeElem.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetElementBounds@DuiExtensions@@YA?AUCRect@Geometry@@PEAVElement@DirectUI@@@Z @ 0x1802F3F34 (-GetElementBounds@DuiExtensions@@YA-AUCRect@Geometry@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802F3FB8 (-SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z.c)
 *     ??$element_interface_cast@UIAnimatedContainerElement@@@@YAPEAUIAnimatedContainerElement@@PEAVElement@DirectUI@@@Z @ 0x1802FCB88 (--$element_interface_cast@UIAnimatedContainerElement@@@@YAPEAUIAnimatedContainerElement@@PEAVEle.c)
 */

char __fastcall lambda_b71030f81f318e2fa14742d56f4e84ba_::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v4; // rsi
  const struct Geometry::CRect *v5; // r8
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    v4 = element_interface_cast<IAnimatedContainerElement>(v2);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4) )
    {
      DuiExtensions::GetElementBounds(v8, *(DirectUI::Element **)(a2 + 8));
      v7 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      if ( !Geometry::operator==(v8, &v7) )
        DuiExtensions::SetElementBounds(*(DuiExtensions **)(a2 + 8), (struct DirectUI::Element *)&v7, v5);
    }
  }
  return 1;
}
