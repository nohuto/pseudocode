/*
 * XREFs of PsGetJobSessionId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetJobSessionId(__int64 a1)
{
  unsigned int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 576);
  result = 0xFFFFFFFFLL;
  if ( v1 <= 0xFFFFFFFD )
  {
    return v1;
  }
  return result;
}
