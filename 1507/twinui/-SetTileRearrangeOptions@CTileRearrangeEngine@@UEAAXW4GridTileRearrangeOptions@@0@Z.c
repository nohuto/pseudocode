/*
 * XREFs of ?SetTileRearrangeOptions@CTileRearrangeEngine@@UEAAXW4GridTileRearrangeOptions@@0@Z @ 0x180063E70
 * Callers:
 *     ?Create@CStartMenuView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW_FLAGS@@PEAUIDeferredImageLoader@@PEAUIStartMenuViewSink@@PEAPEAUITileView@@@Z @ 0x180130A78 (-Create@CStartMenuView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRearrangeEngine::SetTileRearrangeOptions(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = (unsigned int)~a3;
  *(_DWORD *)(a1 + 608) &= result;
  *(_DWORD *)(a1 + 608) |= a3 & a2;
  return result;
}
