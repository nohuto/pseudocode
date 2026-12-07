/*
 * XREFs of RtlStackTraceHashFunction
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStackTraceHashFunction(unsigned int a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r11
  __int64 i; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  result = 0LL;
  v3 = 4LL * a1;
  for ( i = 0LL; (unsigned int)i < v3; result += v5 ^ v6 )
  {
    v5 = *(unsigned __int16 *)(a2 + 2 * i);
    v6 = *(unsigned __int16 *)(a2 + 2LL * (unsigned int)(i + 1));
    i = (unsigned int)(i + 2);
  }
  return result;
}
