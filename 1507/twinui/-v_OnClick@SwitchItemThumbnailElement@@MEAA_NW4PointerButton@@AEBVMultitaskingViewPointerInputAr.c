/*
 * XREFs of ?v_OnClick@SwitchItemThumbnailElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A27A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Close@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1803A1B58 (-Close@SwitchItemThumbnailElement@@IEAAXXZ.c)
 */

char __fastcall SwitchItemThumbnailElement::v_OnClick(SwitchItemThumbnailElement *a1, int a2)
{
  if ( a2 == 1 )
    return (*(__int64 (__fastcall **)(SwitchItemThumbnailElement *))(*(_QWORD *)a1 + 304LL))(a1);
  if ( a2 != 3 )
    return 0;
  SwitchItemThumbnailElement::Close(a1);
  return 1;
}
