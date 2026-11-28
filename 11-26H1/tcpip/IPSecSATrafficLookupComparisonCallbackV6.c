/*
 * XREFs of IPSecSATrafficLookupComparisonCallbackV6 @ 0x140268508
 * Callers:
 *     IPSecSATrafficLookupComparisonCallback @ 0x14027AFF0 (IPSecSATrafficLookupComparisonCallback.c)
 * Callees:
 *     IsTrafficMatchV6 @ 0x140279BD8 (IsTrafficMatchV6.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecArbitrateBestMatch @ 0x14027B870 (IPSecArbitrateBestMatch.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x1402800D0 (IPSecGetSAFromTrafficHashEntry.c)
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallbackV6(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  __int64 SAFromTrafficHashEntry; // rdi
  __int64 result; // rax
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF

  v5 = a1;
  SAFromTrafficHashEntry = IPSecGetSAFromTrafficHashEntry(a2, a1);
  result = IsTrafficMatchV6(SAFromTrafficHashEntry + 1064, a2, a2);
  if ( (_DWORD)result )
  {
    result = IPSecSACommonHashLookupComparisonCallback(SAFromTrafficHashEntry, a2);
    v10 = result;
    if ( (_DWORD)result )
    {
      IPSecArbitrateBestMatch(a2, SAFromTrafficHashEntry, v5, (unsigned int)&v10, a3, a4);
      return v10;
    }
  }
  return result;
}
