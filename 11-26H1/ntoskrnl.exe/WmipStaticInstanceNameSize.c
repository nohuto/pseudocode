/*
 * XREFs of WmipStaticInstanceNameSize
 * Callers:
 *     WmipIncludeStaticNames
 *     WmipInsertStaticNames
 *     WmipQueryAllData
 * Callees:
 *     <none>
 */

__int64 __fastcall WmipStaticInstanceNameSize(__int64 a1)
{
  unsigned int v1; // edx
  unsigned int v3; // r9d
  int v4; // eax
  __int64 v5; // r8
  unsigned int i; // r10d
  __int64 v7; // rax

  v1 = *(_DWORD *)(a1 + 76);
  if ( !v1 )
  {
    v3 = *(_DWORD *)(a1 + 72);
    v4 = *(_DWORD *)(a1 + 16);
    v1 = 4 * v3;
    if ( (v4 & 1) != 0 )
    {
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( *(_WORD *)(*(_QWORD *)(a1 + 88) + 2 * v5 + 4) );
      v1 += 2 * v3 * (v5 + 8);
    }
    else if ( (v4 & 2) != 0 && v3 )
    {
      for ( i = 0; i < v3; ++i )
      {
        v7 = -1LL;
        do
        {
          ++v7;
        }
        while ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL * i) + 2 * v7) );
        v1 += 2 * v7 + 4;
      }
    }
    *(_DWORD *)(a1 + 76) = v1;
  }
  return v1;
}
