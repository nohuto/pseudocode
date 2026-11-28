/*
 * XREFs of ?SchedulePostPaintAfterMessagePumping@CStartMenuHost@@UEAAXXZ @ 0x1802A1870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStartMenuHost::SchedulePostPaintAfterMessagePumping(HWND *this)
{
  PostMessageW(this[17], 0x402u, 0LL, 0LL);
}
