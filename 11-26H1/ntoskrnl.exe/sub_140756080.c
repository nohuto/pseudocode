/*
 * XREFs of sub_140756080
 * Callers:
 *     sub_140756040
 * Callees:
 *     sub_140756040
 */

__int64 __fastcall sub_140756080(int a1)
{
  __int64 result; // rax

  LODWORD(result) = 7;
  do
  {
    result = (unsigned int)(result - 1);
  }
  while ( (_DWORD)result );
  if ( a1 != 1 )
  {
    return sub_140756040();
  }
  return result;
}
