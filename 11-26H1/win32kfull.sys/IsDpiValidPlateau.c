/*
 * XREFs of IsDpiValidPlateau
 * Callers:
 *     IsValidKernelDpiAwarenessContext
 *     NtUserEnsureDpiMetricsForDpi
 *     NtUserEnsureDpiServerInfoForDpi
 *     NtUserEnsureOemBitmapInfoForDpi
 *     NtUserForceWindowToDpiForTest
 * Callees:
 *     <none>
 */

bool __fastcall IsDpiValidPlateau(unsigned int a1, unsigned int a2, __int64 a3)
{
  if ( a1 >= 0x60 && (a2 = a1 / 0x18, a3 = 24 * (a1 / 0x18), a1 == (_DWORD)a3) )
  {
    return a1 - 72 < 0x1B0;
  }
  else
  {
    return a1 == *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040) + 6998LL);
  }
}
