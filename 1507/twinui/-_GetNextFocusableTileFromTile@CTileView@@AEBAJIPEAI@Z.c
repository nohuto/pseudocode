/*
 * XREFs of ?_GetNextFocusableTileFromTile@CTileView@@AEBAJIPEAI@Z @ 0x1802D504C
 * Callers:
 *     ?SetFocusedTile@CTileView@@UEAAJI_N@Z @ 0x1802D1D50 (-SetFocusedTile@CTileView@@UEAAJI_N@Z.c)
 *     ?SetKeyFocus@CTileView@@UEAA_NXZ @ 0x1802D1E00 (-SetKeyFocus@CTileView@@UEAA_NXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::_GetNextFocusableTileFromTile(CTileView *this, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 31) + 352LL))(
             *((_QWORD *)this + 31),
             a2,
             2LL);
  *a3 = -1;
  return result;
}
