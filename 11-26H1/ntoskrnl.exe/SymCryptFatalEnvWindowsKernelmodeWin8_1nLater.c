/*
 * XREFs of SymCryptFatalEnvWindowsKernelmodeWin8_1nLater
 * Callers:
 *     SymCryptCallbackRandom_HashlibDefault
 *     SymCryptFatal
 * Callees:
 *     xHalTimerWatchdogStop
 */

void __fastcall __noreturn SymCryptFatalEnvWindowsKernelmodeWin8_1nLater(
        __int64 BugCheckParameter1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-18h]

  v4 = BugCheckParameter1;
  xHalTimerWatchdogStop(BugCheckParameter1, a2, a3, a4, BugCheckParameter4);
  KeBugCheckEx(0x171u, v4, 0LL, 0LL, 0LL);
}
