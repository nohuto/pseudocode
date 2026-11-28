/*
 * XREFs of ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x1801107CC
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180110A00 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180110BD0 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x1801104F4 (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
 */

void __fastcall HWNDFloat::SyncVisible(HWND *this, int a2)
{
  int v4; // ebx
  __int64 v5; // rdx

  v4 = 0;
  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) )
  {
    if ( DirectUI::Element::GetVisible((DirectUI::Element *)this) )
    {
      if ( a2 )
        HWNDFloat::SyncRect((HWNDFloat *)this, v5, 0, 0);
      v4 = 5;
    }
    ShowWindow(this[26], v4);
  }
}
