/*
 * XREFs of ?CreateBarricadeDUIElement@@YAJPEAPEAVElement@DirectUI@@@Z @ 0x1803E128C
 * Callers:
 *     ?GetElement@CBarricadePage@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1803E1390 (-GetElement@CBarricadePage@@UEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x18000FC40 (ResourceCStrToStrW.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateBarricadeDUIElement(struct DirectUI::Element **a1)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbp
  unsigned __int16 *v5; // rdi
  unsigned int v7; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v8; // [rsp+70h] [rbp+18h]

  v7 = 0;
  v2 = CDUIResourceManager::CreateElement(
         (CDUIResourceManager *)g_resmgrBarricadeDUI,
         L"BarricadePageRoot",
         0LL,
         0LL,
         &v7,
         a1);
  if ( v2 >= 0 )
  {
    v3 = StrToID(L"Message");
    Descendent = DirectUI::Element::FindDescendent(*a1, v3);
    if ( Descendent )
    {
      v2 = 0;
      v8 = 0LL;
      v5 = (unsigned __int16 *)ResourceCStrToStrW((HINSTANCE)&_ImageBase, (const WCHAR *)0x23F3);
      LocalFree(0LL);
      v8 = v5;
      if ( v5 )
        DirectUI::Element::SetContentString(Descendent, v5);
      LocalFree(v5);
    }
    else
    {
      v2 = -2147418113;
    }
    DirectUI::Element::EndDefer(*a1, v7);
    if ( v2 < 0 )
      DirectUI::Element::Destroy(*a1, 0);
  }
  return (unsigned int)v2;
}
