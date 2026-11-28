/*
 * XREFs of ??$Picker_ParserCreateElement@VElement@DirectUI@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV01@@Z @ 0x18042FBD8
 * Callers:
 *     ?Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@@Z @ 0x1804312F4 (-Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@.c)
 *     ?_CreateAndAddFolderCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x180434958 (-_CreateAndAddFolderCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z.c)
 *     ?PrepareLocationTitle@CNavigationBar@@UEAAJPEBG@Z @ 0x180441830 (-PrepareLocationTitle@CNavigationBar@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18033A1AC (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

__int64 Picker_ParserCreateElement<DirectUI::Element>(
        unsigned __int16 *a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        ...)
{
  int Element; // ebx
  struct DirectUI::Element *v5; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 *v7; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, struct DirectUI::Element *);
  v7 = va_arg(va1, __int64 *);
  Element = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)g_resmgrPickerDUI,
              a1,
              0LL,
              a3,
              0LL,
              (struct DirectUI::Element **)va);
  if ( Element >= 0 )
  {
    Element = ElementCast<DirectUI::Element>((__int64)v5, v7);
    if ( Element < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)Element;
}
