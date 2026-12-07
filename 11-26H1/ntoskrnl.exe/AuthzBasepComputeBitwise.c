/*
 * XREFs of AuthzBasepComputeBitwise
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 * Callees:
 *     <none>
 */

__int64 __fastcall AuthzBasepComputeBitwise(char a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 *v4; // rcx
  __int64 v6; // [rsp+0h] [rbp-18h]
  __int64 v7; // [rsp+8h] [rbp-10h]

  v6 = -1LL;
  v3 = 0LL;
  v7 = -1LL;
  do
  {
    if ( *(_DWORD *)(a2 + 40 * v3 + 12) == 1 )
    {
      v4 = *(__int64 **)(a2 + 40 * v3 + 32);
    }
    else
    {
      v4 = *(__int64 **)(*(_QWORD *)(a2 + 40 * v3 + 16) + 48LL);
    }
    *(&v6 + v3++) = *v4;
  }
  while ( v3 != 2 );
  if ( a1 == -93 )
  {
    return v6 & v7;
  }
  else
  {
    return -1LL;
  }
}
