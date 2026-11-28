/*
 * XREFs of ?OnHosted@ExplorerBrowser@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18043ADC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 *     ??$IsSubclassOf@VModernProgressRing@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18043AA18 (--$IsSubclassOf@VModernProgressRing@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546C50 (-DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall ExplorerBrowser::OnHosted(LPVOID *this, struct DirectUI::Element *a2)
{
  __int64 **v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rdi
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+38h] [rbp-40h] BYREF

  v2 = (__int64 **)(this + 24);
  if ( CoCreateInstance(&CLSID_ExplorerBrowser, 0LL, 3u, &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6, this + 24) >= 0 )
  {
    v14 = 0x1091810100000000LL;
    DUI_GetContentRect(this, v5, v15);
    if ( (*(int (__fastcall **)(__int64 *, __int64))(**v2 + 88))(*v2, 80LL) >= 0 )
    {
      v6 = element_cast<DirectUI::HWNDElement>((__int64)a2);
      if ( v6 )
      {
        v7 = *v2;
        v8 = *v7;
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
        (*(void (__fastcall **)(__int64 *, __int64, _BYTE *, __int64 *))(v8 + 24))(v7, v9, v15, &v14);
      }
    }
  }
  v10 = StrToID(L"ProgressRing");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
  v12 = 0LL;
  v13 = Descendent;
  if ( Descendent && (unsigned int)IsSubclassOf<DirectUI::ModernProgressRing>((__int64)Descendent) )
    v12 = v13;
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((__int64)(this + 25));
  if ( v12 )
  {
    this[26] = v12;
    if ( (int)DirectUI::Element::AddListener(v12, (struct DirectUI::IElementListener *)(this + 25)) < 0 )
      this[26] = 0LL;
  }
  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
}
