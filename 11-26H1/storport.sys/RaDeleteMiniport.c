/*
 * XREFs of RaDeleteMiniport
 * Callers:
 *     DeleteNvmeAdapter
 *     RaidDeleteAdapter
 * Callees:
 *     RaCallMiniportFreeResources
 */

void __fastcall RaDeleteMiniport(__int64 a1, char a2)
{
  void *v3; // rcx
  void *v4; // rcx

  if ( a2 )
  {
    RaCallMiniportFreeResources(a1);
  }
  v3 = *(void **)(a1 + 64);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'CPaR');
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  *(_DWORD *)(a1 + 8) = 0;
  if ( *(_QWORD *)(a1 + 232) )
  {
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  v4 = *(void **)(a1 + 240);
  *(_QWORD *)a1 = 0LL;
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'EMaR');
    *(_QWORD *)(a1 + 240) = 0LL;
  }
}
