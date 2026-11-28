/*
 * XREFs of ?KeyDown@CVirtualDesktopItemElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18039C6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Close@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039CD8C (-_Close@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

char __fastcall CVirtualDesktopItemElement::KeyDown(CVirtualDesktopItemElement *a1, int a2, int a3)
{
  char v3; // di

  v3 = 0;
  if ( a2 == 13 )
    return (*(__int64 (__fastcall **)(CVirtualDesktopItemElement *))(*(_QWORD *)a1 + 304LL))(a1);
  if ( a2 == 32 )
    return (*(int (__fastcall **)(CVirtualDesktopItemElement *))(*(_QWORD *)a1 + 344LL))(a1) >= 0;
  if ( (a2 == 87 || a2 == 115) && a3 == 2 )
  {
    CVirtualDesktopItemElement::_Close(a1);
    return 1;
  }
  return v3;
}
