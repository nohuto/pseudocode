/*
 * XREFs of IPSecSALarvalLookupComparisonCallbackV6
 * Callers:
 *     IPSecSALarvalLookupComparisonCallback
 * Callees:
 *     IPSecArbitrateBestMatch
 *     IPSecSACommonHashLookupComparisonCallback
 *     IsTrafficMatchV6
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallbackV6(__int64 a1, _QWORD *a2, __int64 *a3, unsigned int *a4)
{
  __int64 v4; // r10
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 result; // rax
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1 - 64;
  v7 = -(__int64)(a1 != 0);
  v8 = a1 + 1000;
  v9 = v4 & v7;
  if ( !a1 )
  {
    v8 = 1064LL;
  }
  result = IsTrafficMatchV6((_QWORD *)v8, a2, (__int64)a2);
  if ( (_DWORD)result )
  {
    result = IPSecSACommonHashLookupComparisonCallback(v9, (__int64)a2);
    v13 = result;
    if ( (_DWORD)result )
    {
      IPSecArbitrateBestMatch((__int64)a2, v9, a1, &v13, a3, a4);
      return v13;
    }
  }
  return result;
}
