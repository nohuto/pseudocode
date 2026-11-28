/*
 * XREFs of PciFpbFdoInitializeNode @ 0x140080C84
 * Callers:
 *     PciProcessNewBridgedBus @ 0x140072780 (PciProcessNewBridgedBus.c)
 *     PciFpbPdoInitializeNode @ 0x1400A778C (PciFpbPdoInitializeNode.c)
 * Callees:
 *     memset @ 0x14003E580 (memset.c)
 *     PciFpbAddBusNumberRangeToRoot @ 0x1400813E0 (PciFpbAddBusNumberRangeToRoot.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1400A5D04 (PciFpbInitializeResourceDescriptor.c)
 *     PciFpbFdopInsertNodeToTree @ 0x1400AA9D0 (PciFpbFdopInsertNodeToTree.c)
 */

__int64 __fastcall PciFpbFdoInitializeNode(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rbx
  int v5; // eax

  v3 = a1 + 1400;
  memset((void *)(a1 + 1408), 0, 0xF8uLL);
  *(_QWORD *)v3 = a1;
  KeInitializeEvent((PRKEVENT)(v3 + 168), SynchronizationEvent, 1u);
  if ( a2 )
  {
    *(_DWORD *)(v3 + 48) = a2[15];
    *(_QWORD *)(v3 + 208) = PciFpbPdoReadCapabilityByOffset;
    *(_QWORD *)(v3 + 216) = PciFpbPdoWriteCapabilityByOffset;
    *(_QWORD *)(v3 + 224) = PciFpbPdoGetResourceDescriptor;
    *(_QWORD *)(v3 + 232) = PciFpbPdoSetResourceDescriptor;
    *(_QWORD *)(v3 + 240) = PciFpbPdoCommitResourceDescriptor;
    *(_QWORD *)(v3 + 248) = PciFpbPdoGetCurrentResourceList;
    *(_QWORD *)(v3 + 200) = a2;
    PciFpbFdopInsertNodeToTree(*(_QWORD *)(*(_QWORD *)a2 + 144LL) + 1400LL, v3);
  }
  else
  {
    if ( (*(_QWORD *)(a1 + 1112) & 0x800000000LL) != 0
      || *(_QWORD *)(a1 + 1096) <= 0xFFFFFFFFuLL
      || *(_QWORD *)(a1 + 1104) < 0x10000000uLL )
    {
      *(_QWORD *)v3 = 0LL;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x800000000uLL);
      return 3221225659LL;
    }
    v5 = *(_DWORD *)(v3 + 48);
    *(_DWORD *)(v3 + 192) |= 2u;
    *(_QWORD *)(v3 + 8) = v3;
    *(_DWORD *)(v3 + 48) = v5 & 0xF0000008 | 0x9900557;
    memset((void *)(a1 + 1464), 0, 0x50uLL);
    *(_QWORD *)(v3 + 56) = v3;
    KeInitializeEvent((PRKEVENT)(v3 + 64), SynchronizationEvent, 1u);
    PciFpbInitializeResourceDescriptor(1LL, v3 + 88);
    PciFpbAddBusNumberRangeToRoot(
      v3,
      (unsigned int)(unsigned __int8)*(_DWORD *)(*(_QWORD *)v3 + 324LL) + 1,
      (unsigned __int8)*(_DWORD *)(*(_QWORD *)v3 + 328LL));
  }
  *(_DWORD *)(v3 + 192) |= 1u;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x200000000uLL);
  return 0LL;
}
