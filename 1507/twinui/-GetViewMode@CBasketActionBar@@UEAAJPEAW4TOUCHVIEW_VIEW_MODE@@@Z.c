/*
 * XREFs of ?GetViewMode@CBasketActionBar@@UEAAJPEAW4TOUCHVIEW_VIEW_MODE@@@Z @ 0x180431140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBasketActionBar::GetViewMode(CBasketActionBar *this, enum TOUCHVIEW_VIEW_MODE *a2)
{
  *(_DWORD *)a2 = 4;
  if ( *((_DWORD *)this + 10) == 1 )
  {
    *(_DWORD *)a2 = (*((_BYTE *)this + 44) & 0x10) != 0 ? 6 : 3;
  }
  else if ( *((_DWORD *)this + 10) == 2 )
  {
    *(_DWORD *)a2 = 5;
  }
  else
  {
    *(_DWORD *)a2 = 4;
  }
  return 0LL;
}
