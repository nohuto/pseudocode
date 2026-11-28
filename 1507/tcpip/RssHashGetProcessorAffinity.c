/*
 * XREFs of RssHashGetProcessorAffinity @ 0x1C01F09E0
 * Callers:
 *     <none>
 * Callees:
 *     RssHashAccessCheck @ 0x1C01F0908 (RssHashAccessCheck.c)
 *     RssGetProcessorAffinity @ 0x1C0210CE4 (RssGetProcessorAffinity.c)
 */

__int64 __fastcall RssHashGetProcessorAffinity(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // esi
  __int64 result; // rax

  v5 = a1;
  result = RssHashAccessCheck(a1);
  if ( (int)result >= 0 )
  {
    if ( RssPagesLocked )
      return RssGetProcessorAffinity(v5, a2, a3);
    else
      return 3221225659LL;
  }
  return result;
}
