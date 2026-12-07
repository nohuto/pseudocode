/*
 * XREFs of ??$CreateAndInit@VAnimatedTouchButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V?$StandardCreator@VQuickLinkTile@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<AnimatedTouchButton,int>(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  LPVOID v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = wil::details::heap_allocator::allocate(0x180uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    DirectUI::TouchButton::TouchButton((__int64)v7);
    *(_DWORD *)(v8 + 368) = 0;
    *(_QWORD *)v8 = &AnimatedTouchButton::`vftable';
    v9 = DirectUI::TouchButton::Initialize(v8, 0LL, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0LL);
    }
    else
    {
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
