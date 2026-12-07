/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCThumbnailControlHost@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CThumbnailControlHost,DirectUI::Element,DirectUI::StandardCreator<CThumbnailControlHost>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element **a4)
{
  int v5; // ebx
  HINSTANCE v6; // r9

  v5 = DirectUI::CreateAndInit<CThumbnailControlHost,int>(a1, a2, a3, a4);
  if ( v5 >= 0 )
  {
    DUI_SetElementStringProperty(*a4, DirectUI::Element::ContentProp, L" ", v6);
  }
  return (unsigned int)v5;
}
