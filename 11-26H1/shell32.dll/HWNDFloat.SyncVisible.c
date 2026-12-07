/*
 * XREFs of ?SyncVisible@HWNDFloat@@IEAAXH@Z
 * Callers:
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z
 */

void __fastcall HWNDFloat::SyncVisible(HWND *this, int a2)
{
  __int64 v4; // rdx
  char Visible; // di

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) )
  {
    Visible = DirectUI::Element::GetVisible((__int64)this);
    if ( Visible )
    {
      if ( a2 )
      {
        HWNDFloat::SyncRect((HWNDFloat *)this, v4, 0, 0);
      }
    }
    ShowWindow(this[27], Visible != 0 ? 5 : 0);
  }
}
