/*
 * XREFs of EditionEdgyResetCurrentFrame
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionEdgyResetCurrentFrame(int a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312) + 5400LL);
  if ( result )
  {
    *(_QWORD *)(result + 232) = 0LL;
  }
  return result;
}
