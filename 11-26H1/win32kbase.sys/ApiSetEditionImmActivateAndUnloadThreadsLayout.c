/*
 * XREFs of ApiSetEditionImmActivateAndUnloadThreadsLayout
 * Callers:
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionImmActivateAndUnloadThreadsLayout
 */

__int64 (*__fastcall ApiSetEditionImmActivateAndUnloadThreadsLayout(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5))(void)
{
  __int64 (*result)(void); // rax
  __int64 v9; // r8

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 5104LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))EditionImmActivateAndUnloadThreadsLayout(a1, a2, v9, a4, a5);
    }
  }
  return result;
}
