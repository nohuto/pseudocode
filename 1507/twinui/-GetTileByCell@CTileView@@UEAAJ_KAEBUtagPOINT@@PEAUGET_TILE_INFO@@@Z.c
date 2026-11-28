/*
 * XREFs of ?GetTileByCell@CTileView@@UEAAJ_KAEBUtagPOINT@@PEAUGET_TILE_INFO@@@Z @ 0x1802CEB30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTile@CTileView@@AEAAJIPEAUGET_TILE_INFO@@@Z @ 0x1802D5560 (-_GetTile@CTileView@@AEAAJIPEAUGET_TILE_INFO@@@Z.c)
 */

__int64 __fastcall CTileView::GetTileByCell(
        CTileView *this,
        __int64 a2,
        const struct tagPOINT *a3,
        struct GET_TILE_INFO *a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, const struct tagPOINT *, unsigned int *))(**((_QWORD **)this + 29)
                                                                                               + 48LL))(
             *((_QWORD *)this + 29),
             a2,
             a3,
             &v7);
  if ( (int)result >= 0 )
    return CTileView::_GetTile((CTileView *)((char *)this - 16), v7, a4);
  return result;
}
