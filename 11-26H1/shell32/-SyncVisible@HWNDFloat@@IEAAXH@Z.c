/*
 * XREFs of ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x1800942BC
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180093810 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180093B00 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x180151054 (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
 */

void __fastcall HWNDFloat::SyncVisible(HWND *this, int a2)
{
  unsigned int v4; // edx
  bool Visible; // di

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) )
  {
    Visible = DirectUI::Element::GetVisible((DirectUI::Element *)this);
    if ( Visible )
    {
      if ( a2 )
        HWNDFloat::SyncRect((HWNDFloat *)this, v4, 0, 0);
    }
    ShowWindow(this[27], Visible ? 5 : 0);
  }
}
