/*
 * XREFs of ?GetFirstTile@CTileView@@UEAAJPEAUGET_TILE_INFO@@@Z @ 0x1802CE230
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTile@CTileView@@AEAAJIPEAUGET_TILE_INFO@@@Z @ 0x1802D5560 (-_GetTile@CTileView@@AEAAJIPEAUGET_TILE_INFO@@@Z.c)
 */

__int64 __fastcall CTileView::GetFirstTile(CTileView *this, struct GET_TILE_INFO *a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 29) + 40LL))(
             *((_QWORD *)this + 29),
             0LL,
             &v5);
  if ( (int)result >= 0 )
    return CTileView::_GetTile((CTileView *)((char *)this - 16), v5, a2);
  return result;
}
