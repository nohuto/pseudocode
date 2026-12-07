/*
 * XREFs of MxFindFreePageDescriptor
 * Callers:
 *     MxCreateNodeFreeZeroList
 *     MxGetFreePageDescriptor
 * Callees:
 *     <none>
 */

__int64 __fastcall MxFindFreePageDescriptor(unsigned int a1)
{
  __int64 v1; // r9
  __int64 v2; // rax
  unsigned __int64 v3; // rdx
  int i; // r8d
  __int64 *v5; // rcx

  v1 = 250LL * a1;
  v2 = MxBootState[v1 + 1];
  if ( (v2 & 1) == 0 )
  {
    v3 = MxBootState[v1 + 1];
LABEL_5:
    if ( v3 )
    {
      return v3;
    }
    goto LABEL_6;
  }
  if ( v2 != 1 )
  {
    v3 = v2 ^ ((unsigned __int64)&MxBootState[v1] | 1);
    goto LABEL_5;
  }
LABEL_6:
  v3 = 0LL;
  for ( i = 0; i < 2; ++i )
  {
    v5 = &MxBootState[4 * i + 2 + v1];
    if ( (__int64 *)*v5 != v5 )
    {
      return *v5;
    }
  }
  return v3;
}
