/*
 * XREFs of ?_OnCreate@CMenuDeskBar@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetExpandedBorder@@YAXPEAUHWND__@@H@Z
 */

void __fastcall CMenuDeskBar::_OnCreate(CMenuDeskBar *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 63);
  if ( (v1 & 4) == 0 )
  {
    SetExpandedBorder(*((HWND *)this + 6), (v1 >> 1) & 1);
  }
}
