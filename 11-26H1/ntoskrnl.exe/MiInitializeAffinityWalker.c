/*
 * XREFs of MiInitializeAffinityWalker
 * Callers:
 *     MiAllocatePageChainHeader
 * Callees:
 *     MiEnforcePartitionAffinity
 *     MiInitializeGroupAffinity
 */

__int64 __fastcall MiInitializeAffinityWalker(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 *v4; // rsi
  __int64 v8; // r10
  bool v9; // zf
  int v10; // ebp
  int i; // ebx
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx

  v4 = &qword_140E2DA58;
  v8 = *(_QWORD *)(384LL * a4 + qword_140E2DA78 + 376);
  v9 = (*(_DWORD *)(v8 + 36) & 1) == 0;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(v8 + 36) & 1;
  if ( v9 )
  {
    v4 = (__int64 *)v8;
  }
  v10 = 0;
  for ( i = 0; i < 3; ++i )
  {
    v12 = 32LL * (unsigned int)i;
    if ( *(_DWORD *)(a2 + v12 + 280) )
    {
      if ( !v10 )
      {
        *(_DWORD *)(a2 + 12) = i;
        v10 = 1;
      }
      *(_DWORD *)(a2 + v12 + 308) = *((_DWORD *)v4 + 2);
      v13 = *(_DWORD *)(a2 + v12 + 280);
      *(_DWORD *)(a2 + v12 + 284) = v13;
      v14 = v13;
      *(_DWORD *)(a2 + v12 + 292) = a3;
      v15 = *(_QWORD *)(a2 + v12 + 296);
      if ( i )
      {
        v14 = *v4;
      }
      MiInitializeGroupAffinity(v15, v14, a3, i);
    }
  }
  return MiEnforcePartitionAffinity(a1, (unsigned int *)(a2 + 280));
}
