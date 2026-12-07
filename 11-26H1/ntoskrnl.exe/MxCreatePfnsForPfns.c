/*
 * XREFs of MxCreatePfnsForPfns
 * Callers:
 *     MxCreateSparsePfnDatabase
 *     MxMapFreePageNode
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MxCreatePfnsForConsumedRegions
 *     MxEmptyDepletedList
 *     MxExtractUnusedRegions
 */

__int64 MxCreatePfnsForPfns()
{
  unsigned int v0; // esi
  __int64 v1; // rbp
  unsigned int i; // ebx
  __int64 v3; // rcx
  __int64 *v4; // rdi
  int v6[100]; // [rsp+20h] [rbp-1C8h] BYREF

  v6[1] = 0;
  memset_0(v6, 0, 0x184uLL);
  v0 = 64;
  if ( (unsigned __int16)KeNumberNodes <= 0x40u )
  {
    v0 = (unsigned __int16)KeNumberNodes;
  }
  while ( 2 )
  {
    v1 = qword_141020C20;
    for ( i = 0; i < v0; ++i )
    {
      if ( (unsigned int)MxEmptyDepletedList(i) )
      {
        v3 = 250LL * i;
        if ( !MxBootState[v3 + 24] )
        {
          continue;
        }
        v4 = &MxBootState[v3];
        MxExtractUnusedRegions(&MxBootState[v3], v6);
        if ( MxCreatePfnsForConsumedRegions(v4, v6) )
        {
          continue;
        }
      }
      return 0LL;
    }
    if ( v1 != qword_141020C20 )
    {
      continue;
    }
    break;
  }
  return 1LL;
}
