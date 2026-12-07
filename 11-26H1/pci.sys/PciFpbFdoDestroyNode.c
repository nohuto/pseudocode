/*
 * XREFs of PciFpbFdoDestroyNode
 * Callers:
 *     PciBus_Remove
 *     PciScanBus
 * Callees:
 *     PciFpbDestroyResourceDescriptor
 *     PciFpbFdoFreeStartNonMemoryResources
 *     PciFpbFdopRemoveNodeFromTree
 */

void __fastcall PciFpbFdoDestroyNode(__int64 a1)
{
  int v1; // eax
  PVOID *v3; // rdi
  void *v4; // rcx

  v1 = *(_DWORD *)(a1 + 192);
  if ( (v1 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 192) = v1 & 0xFFFFFFFE;
    PciFpbFdopRemoveNodeFromTree(a1);
    v3 = (PVOID *)(a1 + 88);
    if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    {
      PciFpbDestroyResourceDescriptor(a1 + 88);
    }
    else
    {
      PciFpbFdoFreeStartNonMemoryResources(a1);
      if ( *v3 )
      {
        ExFreePoolWithTag(*v3, 'BicP');
        *v3 = 0LL;
        *(_DWORD *)(a1 + 96) = 0;
      }
      v4 = *(void **)(a1 + 104);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'BicP');
        *(_QWORD *)(a1 + 104) = 0LL;
        *(_DWORD *)(a1 + 112) = 0;
      }
    }
  }
}
