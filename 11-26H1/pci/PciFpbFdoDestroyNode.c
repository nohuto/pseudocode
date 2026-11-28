/*
 * XREFs of PciFpbFdoDestroyNode @ 0x140080B68
 * Callers:
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 * Callees:
 *     PciFpbDestroyResourceDescriptor @ 0x14006FE14 (PciFpbDestroyResourceDescriptor.c)
 *     PciFpbFdoFreeStartNonMemoryResources @ 0x140080C10 (PciFpbFdoFreeStartNonMemoryResources.c)
 *     PciFpbFdopRemoveNodeFromTree @ 0x140080FA8 (PciFpbFdopRemoveNodeFromTree.c)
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
    PciFpbFdopRemoveNodeFromTree();
    v3 = (PVOID *)(a1 + 88);
    if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    {
      PciFpbDestroyResourceDescriptor((_DWORD *)(a1 + 88));
    }
    else
    {
      PciFpbFdoFreeStartNonMemoryResources(a1);
      if ( *v3 )
      {
        ExFreePoolWithTag(*v3, 0x42696350u);
        *v3 = 0LL;
        *(_DWORD *)(a1 + 96) = 0;
      }
      v4 = *(void **)(a1 + 104);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x42696350u);
        *(_QWORD *)(a1 + 104) = 0LL;
        *(_DWORD *)(a1 + 112) = 0;
      }
    }
  }
}
