/*
 * XREFs of ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x1804E75D4
 * Callers:
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x180333E90 (-OnHidden@COperationStatusTile@@UEAAXXZ.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180338C80 (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x18033AE58 (-_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_GetChildElementCount(struct DirectUI::Element *a1)
{
  unsigned int v1; // ebx
  _DWORD *Children; // rax
  DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v4);
  if ( Children )
    v1 = *Children & 0xFFFFFFF;
  DirectUI::Value::Release(v4);
  return v1;
}
