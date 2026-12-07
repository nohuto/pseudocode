/*
 * XREFs of MxFindDescriptorByPfn
 * Callers:
 *     MiCheckLargePageSystemImage
 *     MiMarkLargePageRanges
 *     MxIsRegularMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MxFindDescriptorByPfn(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v4; // r9
  int v5; // edx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 352);
  if ( (*(_BYTE *)(a1 + 360) & 1) != 0 && v2 )
  {
    v2 ^= a1 + 352;
  }
  v4 = 0LL;
  v5 = *(_BYTE *)(a1 + 360) & 1;
  if ( v2 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(v2 + 32);
      if ( a2 >= v6 )
      {
        if ( a2 >= *(_QWORD *)(v2 + 40) + v6 )
        {
          v7 = *(_QWORD *)(v2 + 8);
          goto LABEL_10;
        }
        v4 = v2;
      }
      v7 = *(_QWORD *)v2;
LABEL_10:
      if ( v5 && v7 )
      {
        v2 ^= v7;
      }
      else
      {
        v2 = v7;
      }
      if ( !v2 )
      {
        return v4 & -(__int64)(v4 != 0);
      }
    }
  }
  return 0LL;
}
