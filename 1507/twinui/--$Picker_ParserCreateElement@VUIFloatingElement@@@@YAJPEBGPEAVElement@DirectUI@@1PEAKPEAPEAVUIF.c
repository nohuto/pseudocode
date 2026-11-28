/*
 * XREFs of ??$Picker_ParserCreateElement@VUIFloatingElement@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIFloatingElement@@@Z @ 0x18042FCC8
 * Callers:
 *     ??$Picker_ParserCreateRootElement@VUIFloatingElement@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIFloatingElement@@@Z @ 0x18042FDC8 (--$Picker_ParserCreateRootElement@VUIFloatingElement@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIFloatin.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$element_cast@VUIFloatingElement@@@@YAPEAVUIFloatingElement@@PEAVElement@DirectUI@@@Z @ 0x180430218 (--$element_cast@VUIFloatingElement@@@@YAPEAVUIFloatingElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 Picker_ParserCreateElement<UIFloatingElement>(
        unsigned __int16 *a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        ...)
{
  int Element; // ebx
  __int64 v4; // rax
  struct DirectUI::Element *v6; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 *v8; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, struct DirectUI::Element *);
  v8 = va_arg(va1, __int64 *);
  Element = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)g_resmgrPickerDUI,
              a1,
              a2,
              0LL,
              0LL,
              (struct DirectUI::Element **)va);
  if ( Element >= 0 )
  {
    v4 = element_cast<UIFloatingElement>(v6);
    *v8 = v4;
    if ( v4 )
    {
      return 0;
    }
    else
    {
      Element = -2147467259;
      DirectUI::Element::Destroy(v6, 1);
    }
  }
  return (unsigned int)Element;
}
