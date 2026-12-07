/*
 * XREFs of MxCreateFreePages
 * Callers:
 *     MxAddSmallFreeDescriptorsToFreeList
 *     MxCreateNodeFreeZeroList
 * Callees:
 *     MxCreateFreePageNode
 *     MxMapFreePageNode
 */

unsigned __int64 __fastcall MxCreateFreePages(_RTL_RB_TREE *a1, _RTL_BALANCED_NODE *a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // r8
  unsigned __int64 v7; // rbx
  _RTL_BALANCED_NODE v8; // [rsp+20h] [rbp-18h] BYREF

  if ( qword_141020C08 < (unsigned __int64)qword_141020C10 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = qword_141020C08 - qword_141020C10;
  }
  if ( qword_141020BF0 <= v5 )
  {
    a3 = 0LL;
  }
  else
  {
    if ( a3 <= qword_141020BF0 - v5 )
    {
      goto LABEL_10;
    }
    a3 = qword_141020BF0 - v5;
    if ( qword_141020BF0 != v5 )
    {
      byte_140E2F192 |= 0x20u;
      goto LABEL_10;
    }
  }
  byte_140E2F192 |= 0x40u;
LABEL_10:
  if ( !a3 )
  {
    return 0LL;
  }
  v8.Children[1] = &v8;
  v8.Children[0] = &v8;
  v7 = MxCreateFreePageNode(a1, a2, a3, &v8);
  if ( !v7 )
  {
    byte_140E2F192 |= 8u;
    return 0LL;
  }
  MxMapFreePageNode((__int64)a1, &v8);
  return v7;
}
