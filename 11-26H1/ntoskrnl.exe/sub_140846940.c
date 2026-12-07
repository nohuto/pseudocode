/*
 * XREFs of sub_140846940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140846940(__int64 a1, _DWORD *a2, _OWORD *a3, unsigned int a4, _DWORD *a5, _BYTE *a6)
{
  __int64 result; // rax

  *a6 = 1;
  *a5 = 16;
  if ( a4 < 0x10 )
  {
    return 3221225507LL;
  }
  result = 0LL;
  if ( a2 )
  {
    *a2 = 3;
  }
  if ( a3 )
  {
    *a3 = *(_OWORD *)(a1 + 46993);
  }
  return result;
}
