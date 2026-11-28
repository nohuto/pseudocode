/*
 * XREFs of ?SchedulePostPaintAfterMessagePumping@CTileHost@@UEAAXXZ @ 0x1802A3B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileHost::SchedulePostPaintAfterMessagePumping(HWND *this)
{
  if ( !*((_BYTE *)this + 112) )
    PostMessageW(this[13], 0x402u, 0LL, 0LL);
}
