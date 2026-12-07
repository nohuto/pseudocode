/*
 * XREFs of GetDevExtFromLpIndex
 * Callers:
 *     GetLpIndex
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDevExtFromLpIndex(int a1)
{
  __int64 i; // rdx
  __int64 result; // rax

  for ( i = qword_140019348; ; i = *(_QWORD *)i )
  {
    result = 0LL;
    if ( (__int64 *)i == &qword_140019348 )
    {
      break;
    }
    result = i - 32;
    if ( *(_DWORD *)(i + 40) == a1 )
    {
      break;
    }
  }
  return result;
}
