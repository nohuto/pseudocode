/*
 * XREFs of MxGetFreePageDescriptor
 * Callers:
 *     MxGetPage
 * Callees:
 *     MxFindFreePageDescriptor
 *     MxRemoveFreeZeroMemoryDescriptor
 *     MxUpdateBootNodeFreePageCount
 */

_RTL_BALANCED_NODE *__fastcall MxGetFreePageDescriptor(unsigned int a1)
{
  __int64 v1; // rbx
  _RTL_BALANCED_NODE *result; // rax
  __int64 v3; // rdi
  __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // rax

  v1 = a1;
  result = (_RTL_BALANCED_NODE *)MxFindFreePageDescriptor(a1);
  v3 = (__int64)result;
  if ( result )
  {
    v4 = 250 * v1;
    MxRemoveFreeZeroMemoryDescriptor((PRTL_RB_TREE)&MxBootState[250 * v1], result);
    v5 = *(_QWORD *)(v3 + 32);
    v6 = *(_QWORD *)(v3 + 40);
    MxBootState[v4 + 17] = v5;
    MxBootState[v4 + 18] = v6;
    MxBootState[v4 + 16] = v6;
    v7 = v6 + v5 - 1;
    LODWORD(MxBootState[v4 + 23]) = v1;
    MxBootState[v4 + 19] = v7;
    v8 = v7 & 0xFFFFFFFFFFFFFE00uLL;
    MxBootState[v4 + 24] = v3;
    if ( v8 < v5 || v8 - v5 < 0x200 )
    {
      v9 = -1LL;
    }
    else
    {
      v9 = v8 - 512;
    }
    MxBootState[v4 + 20] = v9;
    MxUpdateBootNodeFreePageCount((__int64)&MxBootState[250 * v1], v6, 1);
    return (_RTL_BALANCED_NODE *)v3;
  }
  return result;
}
