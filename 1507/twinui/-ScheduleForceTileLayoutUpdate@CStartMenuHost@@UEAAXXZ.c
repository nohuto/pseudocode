/*
 * XREFs of ?ScheduleForceTileLayoutUpdate@CStartMenuHost@@UEAAXXZ @ 0x1802A1850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStartMenuHost::ScheduleForceTileLayoutUpdate(HWND *this)
{
  PostMessageW(this[17], 0x403u, 0LL, 0LL);
}
