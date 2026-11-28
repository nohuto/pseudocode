/*
 * XREFs of RssHashGetProcessorAffinity @ 0x140263490
 * Callers:
 *     <none>
 * Callees:
 *     RssHashAccessCheck @ 0x140263364 (RssHashAccessCheck.c)
 *     RssGetProcessorAffinity @ 0x14028941C (RssGetProcessorAffinity.c)
 */

__int64 __fastcall RssHashGetProcessorAffinity(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  int v6; // ebx
  int v7; // edi
  int v8; // esi
  int v9; // ebp
  __int64 result; // rax

  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  result = RssHashAccessCheck(a1, a2, a3, a4);
  if ( (int)result >= 0 )
  {
    if ( RssPagesLocked )
      return RssGetProcessorAffinity(v9, v8, v7, v6, a5, a6);
    else
      return 3221225659LL;
  }
  return result;
}
