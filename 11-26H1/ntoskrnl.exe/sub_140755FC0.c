/*
 * XREFs of sub_140755FC0
 * Callers:
 *     sub_140755F80
 * Callees:
 *     sub_140755F80
 */

__int64 __fastcall sub_140755FC0(int a1)
{
  __int64 result; // rax

  LODWORD(result) = 5;
  do
  {
    result = (unsigned int)(result - 1);
  }
  while ( (_DWORD)result );
  if ( a1 != 1 )
  {
    return sub_140755F80();
  }
  return result;
}
