/*
 * XREFs of ApiSetEditionPostKeyboardInputMessage
 * Callers:
 *     NtUserPostKeyboardInputMessage
 * Callees:
 *     _guard_dispatch_icall
 *     EditionPostKeyboardInputMessage
 */

__int64 __fastcall ApiSetEditionPostKeyboardInputMessage(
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
  unsigned int v13; // ebx
  int (*v14)(void); // rax
  __int64 v15; // r8

  v13 = -1073741637;
  v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6960LL);
  if ( v14 && v14() >= 0 )
  {
    return (unsigned int)EditionPostKeyboardInputMessage(a1, a2, v15, a4, a5, a6, a7, a8, a9, a10);
  }
  return v13;
}
