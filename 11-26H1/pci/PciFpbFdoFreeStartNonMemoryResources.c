/*
 * XREFs of PciFpbFdoFreeStartNonMemoryResources @ 0x140080C10
 * Callers:
 *     PciFpbFdoDestroyNode @ 0x140080B68 (PciFpbFdoDestroyNode.c)
 *     PciFpbFdoSaveStartNonMemoryResources @ 0x140080E50 (PciFpbFdoSaveStartNonMemoryResources.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpbFdoFreeStartNonMemoryResources(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    v2 = *(void **)(a1 + 56);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0x42696350u);
      *(_QWORD *)(a1 + 56) = 0LL;
      *(_DWORD *)(a1 + 64) = 0;
    }
    v3 = *(void **)(a1 + 72);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0x42696350u);
      *(_QWORD *)(a1 + 72) = 0LL;
      *(_DWORD *)(a1 + 80) = 0;
    }
  }
}
