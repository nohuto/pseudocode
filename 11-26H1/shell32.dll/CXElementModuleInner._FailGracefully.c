/*
 * XREFs of ?_FailGracefully@CXElementModuleInner@@IEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 */

void __fastcall CXElementModuleInner::_FailGracefully(CXElementModuleInner *this, struct DirectUI::Element *a2)
{
  __int64 v4; // rdx
  __int64 DTBFill; // rax
  __int64 v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Buffer[256]; // [rsp+30h] [rbp-D0h] BYREF

  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 33);
  if ( a2 )
  {
    LOBYTE(v4) = 1;
    DirectUI::Element::Destroy((__int64)a2, v4);
  }
  DirectUI::Element::Create(0LL, (__int64)this, 0LL, (__int64)&v7, 0LL);
  v8 = 0LL;
  DirectUI::FillLayout::Create((__int64)&v8);
  if ( v7 && v8 )
  {
    DirectUI::Element::SetLayout(v7, v8);
    DirectUI::Element::SetLayoutPos(v7, 4LL);
    if ( IsAppThemed() && (GetThemeAppProperties() & 2) != 0 )
    {
      DTBFill = DirectUI::Value::CreateDTBFill((__int64)L"CONTROLPANEL", 2LL, 0LL);
      v6 = DTBFill;
      if ( DTBFill )
      {
        DirectUI::Element::SetValue(v7, (__int64)DirectUI::Element::BackgroundProp, 1LL, DTBFill);
        DirectUI::Value::Release(v6);
      }
    }
    else
    {
      DirectUI::Element::SetBackgroundStdColor(v7, 10005LL);
    }
    if ( LoadStringW(g_hinst, 0x2222u, Buffer, 256) )
    {
      DirectUI::Element::SetContentString(v7, (__int64)Buffer);
      DirectUI::Element::SetContentAlign(v7, 5LL);
    }
    DirectUI::Element::Add((__int64)this, v7);
  }
}
