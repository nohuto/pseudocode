/*
 * XREFs of IPSecArbitrateBestMatch @ 0x14027B870
 * Callers:
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x140268508 (IPSecSATrafficLookupComparisonCallbackV6.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x140279B38 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x140279D00 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x14027B044 (IPSecSATrafficLookupComparisonCallbackV4.c)
 * Callees:
 *     IPSecScoreMatch @ 0x14027B940 (IPSecScoreMatch.c)
 */

_BOOL8 __fastcall IPSecArbitrateBestMatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 *a5,
        unsigned int *a6)
{
  int v7; // esi
  __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned int v13; // eax
  _BOOL8 result; // rax

  v7 = *(_DWORD *)(a1 + 188);
  v11 = *a5;
  if ( (v7 & 0x10) != 0 )
  {
    v12 = (v11 - 64) & -(__int64)(v11 != 0);
  }
  else
  {
    v12 = 0LL;
    if ( v11 )
    {
      v12 = v11 - 40;
      if ( (v7 & 4) == 0 )
        v12 = v11 - 16;
    }
  }
  v13 = IPSecScoreMatch(a1, a2, v12);
  if ( v11 )
  {
    if ( (v7 & 8) != 0 && v12 )
    {
      if ( v13 < *a6 || *(_QWORD *)(a2 + 944) <= *(_QWORD *)(v12 + 944) )
        goto LABEL_9;
    }
    else if ( v13 <= *a6 )
    {
      goto LABEL_9;
    }
  }
  *a5 = a3;
  *a6 = v13;
LABEL_9:
  result = (*(_DWORD *)(a1 + 188) & 8) == 0 && v13 == 5;
  *a4 = result;
  return result;
}
