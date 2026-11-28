/*
 * XREFs of _ProgressSetMarqueeMode @ 0x1803C73C4
 * Callers:
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x1801BA710 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ProgressSetMarqueeMode(HWND a1, int a2)
{
  SendMessageW(a1, 0x40Au, a2, 0LL);
  return SHSetWindowBits(a1, 4294967280LL, 8LL);
}
