/*
 * XREFs of EditionUpdateModifiersForHotkey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionUpdateModifiersForHotkey(int a1, int a2, __int64 a3)
{
  __int64 result; // rax

  if ( a1 )
  {
    result = W32GetUserSessionState(a1, a2, a3);
    *(_DWORD *)(result + 15016) &= ~a2;
  }
  else
  {
    result = W32GetUserSessionState(0, a2, a3);
    *(_DWORD *)(result + 15016) |= a2;
  }
  return result;
}
