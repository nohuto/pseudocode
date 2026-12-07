/*
 * XREFs of EditionPostKeyboardInputMessage
 * Callers:
 *     ApiSetEditionPostKeyboardInputMessage
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall EditionPostKeyboardInputMessage(
        unsigned int a1,
        char a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        int a8,
        __int16 a9,
        __int64 a10)
{
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(_QWORD, __int64, _QWORD, _QWORD, __int16, __int16, __int16, int, __int16, __int64); // r10

  v14 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int16, __int16, __int16, int, __int16, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6968LL);
  if ( !v14 )
  {
    return 3221225659LL;
  }
  LOBYTE(v13) = a2;
  return v14(a1, v13, 0LL, a4, a5, a6, a7, a8, a9, a10);
}
