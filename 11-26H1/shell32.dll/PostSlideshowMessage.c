/*
 * XREFs of ?PostSlideshowMessage@@YAJI_K_J@Z
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall PostSlideshowMessage()
{
  HWND ShellWindow; // rax

  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
  {
    return -2147467259;
  }
  if ( PostMessageW(ShellWindow, 0x532u, 3uLL, 0LL) )
  {
    return 0;
  }
  return ResultFromKnownLastError();
}
