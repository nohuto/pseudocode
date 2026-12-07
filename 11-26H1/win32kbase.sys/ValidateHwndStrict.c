/*
 * XREFs of ValidateHwndStrict
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     ValidateHwndEx
 */

__int64 __fastcall ValidateHwndStrict(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = ValidateHwndEx(a1, 1LL, 0LL);
  if ( result )
  {
    v2 = *(_QWORD *)(result + 40);
    if ( *(char *)(v2 + 20) < 0 || *(char *)(v2 + 19) < 0 )
    {
      UserSetLastError(1400);
      return 0LL;
    }
  }
  return result;
}
