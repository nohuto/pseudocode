/*
 * XREFs of ?GetNextTile@CTileView@@UEAAJPEBGPEAUGET_TILE_INFO@@@Z @ 0x1802CE710
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTile@CTileView@@AEAAJIPEAUGET_TILE_INFO@@@Z @ 0x1802D5560 (-_GetTile@CTileView@@AEAAJIPEAUGET_TILE_INFO@@@Z.c)
 */

__int64 __fastcall CTileView::GetNextTile(CTileView *this, const unsigned __int16 *a2, struct GET_TILE_INFO *a3)
{
  __int64 result; // rax
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned int *))(**((_QWORD **)this + 32) + 24LL))(
             *((_QWORD *)this + 32),
             a2,
             &v6);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 28) + 136LL))(
               *((_QWORD *)this + 28),
               v6,
               0LL,
               &v7);
    if ( (int)result >= 0 )
      return CTileView::_GetTile((CTileView *)((char *)this - 16), v7, a3);
  }
  return result;
}
