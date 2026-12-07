/*
 * XREFs of MiIsStoreVirtualPagefileFull
 * Callers:
 *     MiCanFlushMakeProgress
 *     MiFillNoReservationCluster
 *     MiModwriterConfigureMode
 *     MiStoreExtendVirtualPagefile
 *     MiStoreWriteModifiedPagePrepare
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsStoreVirtualPagefileFull(__int64 a1)
{
  unsigned int *v2; // rcx
  unsigned int v3; // edx
  unsigned __int64 v4; // rax

  if ( *(_DWORD *)(a1 + 1316) == -1 )
  {
    return 0LL;
  }
  v2 = *(unsigned int **)(a1 + 8LL * *(unsigned int *)(a1 + 1316) + 22304);
  if ( v2[3] )
  {
    return 0LL;
  }
  v3 = v2[1];
  if ( *v2 < v3 )
  {
    return 0LL;
  }
  v4 = *(unsigned int *)(a1 + 1324);
  if ( ((*(_QWORD *)(a1 + 17224) + 0x3FFFFLL) & 0xFFFFFFFFFFFC0000uLL) <= v4 )
  {
    v4 = (*(_QWORD *)(a1 + 17224) + 0x3FFFFLL) & 0xFFFFFFFFFFFC0000uLL;
  }
  return (unsigned int)v4 <= v3 || *(_DWORD *)(a1 + 1344) != 0;
}
