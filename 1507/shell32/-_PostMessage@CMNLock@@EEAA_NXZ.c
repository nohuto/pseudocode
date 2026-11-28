/*
 * XREFs of ?_PostMessage@CMNLock@@EEAA_NXZ @ 0x180552620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CMNLock::_PostMessage(HWND *this)
{
  return PostMessageW(this[12], 0x426u, 0LL, 0LL);
}
