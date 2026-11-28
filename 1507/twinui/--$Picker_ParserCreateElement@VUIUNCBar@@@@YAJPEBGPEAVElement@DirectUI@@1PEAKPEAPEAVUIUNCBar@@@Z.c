/*
 * XREFs of ??$Picker_ParserCreateElement@VUIUNCBar@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIUNCBar@@@Z @ 0x18042FD38
 * Callers:
 *     ?_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ @ 0x180434F08 (-_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$IsSubclassOf@VUIUNCBar@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18042F85C (--$IsSubclassOf@VUIUNCBar@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 Picker_ParserCreateElement<UIUNCBar>(__int64 a1, __int64 a2, struct DirectUI::Element *a3, ...)
{
  int Element; // ebx
  DirectUI::Element *v4; // rdi
  DirectUI::Element *v5; // rbx
  struct DirectUI::Element *v7; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  DirectUI::Element **v9; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, struct DirectUI::Element *);
  v9 = va_arg(va1, DirectUI::Element **);
  Element = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)g_resmgrPickerDUI,
              L"uncbar",
              0LL,
              a3,
              0LL,
              (struct DirectUI::Element **)va);
  if ( Element >= 0 )
  {
    v4 = v7;
    v5 = 0LL;
    if ( v7 )
    {
      if ( (unsigned int)IsSubclassOf<UIUNCBar>((__int64)v7) )
        v5 = v4;
      v4 = v7;
    }
    *v9 = v5;
    if ( v5 )
    {
      return 0;
    }
    else
    {
      Element = -2147467259;
      DirectUI::Element::Destroy(v4, 1);
    }
  }
  return (unsigned int)Element;
}
