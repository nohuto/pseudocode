/*
 * XREFs of ??$Picker_ParserCreateElement@VUIPicker@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIPicker@@@Z @ 0x180410088
 * Callers:
 *     ??$Picker_ParserCreateRootElement@VUIPicker@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIPicker@@@Z @ 0x180410118 (--$Picker_ParserCreateRootElement@VUIPicker@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIPicker@@@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$IsSubclassOf@VUIPicker@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18040F5CC (--$IsSubclassOf@VUIPicker@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 Picker_ParserCreateElement<UIPicker>(__int64 a1, struct DirectUI::Element *a2, __int64 a3, ...)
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
              (CDUIResourceManager *)&g_resmgrPickerDUI,
              L"pickerroot",
              a2,
              0LL,
              0LL,
              (struct DirectUI::Element **)va);
  if ( Element >= 0 )
  {
    v4 = v7;
    v5 = 0LL;
    if ( v7 )
    {
      if ( (unsigned int)IsSubclassOf<UIPicker>((__int64)v7) )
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
