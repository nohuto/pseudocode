/*
 * XREFs of _IppReferencePath @ 0x14009CDCC
 * Callers:
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     IppCopyPacket @ 0x140069420 (IppCopyPacket.c)
 *     IppFindPathFromPrimitiveIds @ 0x14009B590 (IppFindPathFromPrimitiveIds.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x14009C620 (IppAddOrRemoveBandwidthListeners.c)
 *     IppAddBandwidthListenerUnderLock @ 0x14009C860 (IppAddBandwidthListenerUnderLock.c)
 *     IppFindPathUnderLock @ 0x14009C910 (IppFindPathUnderLock.c)
 *     IppFindPath @ 0x14009CB20 (IppFindPath.c)
 *     IppUpdatePathNotification @ 0x14009D270 (IppUpdatePathNotification.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IppReferencePath(__int64 a1)
{
  unsigned __int64 result; // rax

  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 88)) <= 1 )
    __fastfail(0xEu);
  result = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  *(_DWORD *)(a1 + 104) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  return result;
}
