/*
 * XREFs of ?v_OnClick@CVirtualDesktopItemElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039DC10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Close@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039CD8C (-_Close@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

char __fastcall CVirtualDesktopItemElement::v_OnClick(CVirtualDesktopItemElement *a1, int a2)
{
  if ( a2 == 1 )
    return (*(__int64 (__fastcall **)(CVirtualDesktopItemElement *))(*(_QWORD *)a1 + 304LL))(a1);
  if ( a2 != 3 )
    return 0;
  CVirtualDesktopItemElement::_Close(a1);
  return 1;
}
