/*
 * XREFs of EditionNotifyShellLanguageHook
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 */

_QWORD *__fastcall EditionNotifyShellLanguageHook(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *result; // rax
  int v6; // edx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8

  if ( !(_DWORD)a3
    || (result = (_QWORD *)W32GetUserSessionState(a1, a2, a3), result[1909] != a2)
    && (result = (_QWORD *)W32GetUserSessionState(v8, v7, v9), a1 != result[2480]) )
  {
    result = *(_QWORD **)(a1 + 496);
    v6 = *(_DWORD *)(a1 + 712) | *(_DWORD *)(*result + 16LL);
    if ( (v6 & 0x800) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(*result, v6, a3) + 15272) = a2;
      return (_QWORD *)xxxCallHook(8LL, 0LL, a2, 10LL);
    }
  }
  return result;
}
