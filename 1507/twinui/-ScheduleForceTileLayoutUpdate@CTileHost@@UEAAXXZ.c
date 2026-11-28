/*
 * XREFs of ?ScheduleForceTileLayoutUpdate@CTileHost@@UEAAXXZ @ 0x1802A3B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileHost::ScheduleForceTileLayoutUpdate(HWND *this)
{
  PostMessageW(this[13], 0x403u, 0LL, 0LL);
}
