/*
 * XREFs of CmpGetComponentNameAtIndex
 * Callers:
 *     CmpDoParseKey
 *     CmpGetSymbolicLinkTarget
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpGetComponentNameAtIndex(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax

  if ( a2 >= 8 )
  {
    v2 = *(_QWORD *)(a1 + 160) + 96LL;
    a1 = 16LL * (a2 - 8);
  }
  else
  {
    v2 = 16LL * a2 + 32;
  }
  return a1 + v2;
}
