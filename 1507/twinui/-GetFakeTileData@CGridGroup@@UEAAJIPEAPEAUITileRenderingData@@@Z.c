/*
 * XREFs of ?GetFakeTileData@CGridGroup@@UEAAJIPEAPEAUITileRenderingData@@@Z @ 0x1802E68D0
 * Callers:
 *     ?_SetTileFocus@CTileView@@AEAAJI@Z @ 0x1802D95C0 (-_SetTileFocus@CTileView@@AEAAJI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridGroup::GetFakeTileData(CGridGroup *this, unsigned int a2, struct ITileRenderingData **a3)
{
  __int64 v3; // rdi
  __int64 result; // rax

  v3 = *((_QWORD *)this + 46);
  result = 2147943568LL;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, struct ITileRenderingData **))(*(_QWORD *)(v3 + 192) + 40LL))(
             v3 + 192,
             a2,
             a3);
  return result;
}
