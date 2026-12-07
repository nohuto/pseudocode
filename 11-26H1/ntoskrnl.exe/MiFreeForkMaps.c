/*
 * XREFs of MiFreeForkMaps
 * Callers:
 *     MiReturnCloneResources
 * Callees:
 *     MiDeleteUltraThreadContext
 *     MiFinishLastForkPageTable
 *     MiGetPteAddress
 *     MiUnmapSinglePage
 */

void __fastcall MiFreeForkMaps(__int64 a1)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rdx

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    *(_QWORD *)MiGetPteAddress(v3) = 0LL;
    MiUnmapSinglePage(*(_QWORD *)(a1 + 56));
  }
  else if ( *(_BYTE *)(a1 + 192) )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 )
    {
      *(_QWORD *)MiGetPteAddress(v4) = 0LL;
    }
    MiDeleteUltraThreadContext(a1 + 72);
  }
  do
  {
    v5 = *(_QWORD *)(a1 + 8 * v2 + 8);
    if ( v5 != -1 )
    {
      MiFinishLastForkPageTable(*(_KPROCESS **)a1, v5);
      *(_QWORD *)(a1 + 8 * v2 + 8) = -1LL;
    }
    ++v2;
  }
  while ( v2 != 3 );
}
