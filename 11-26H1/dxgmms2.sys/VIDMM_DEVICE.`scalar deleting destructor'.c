/*
 * XREFs of ??_GVIDMM_DEVICE@@QEAAPEAXI@Z
 * Callers:
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     VidMmTerminateDevice
 * Callees:
 *     ??1VIDMM_DEVICE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

__int64 **__fastcall VIDMM_DEVICE::`scalar deleting destructor'(__int64 **this)
{
  VIDMM_DEVICE::~VIDMM_DEVICE(this);
  operator delete(this);
  return this;
}
