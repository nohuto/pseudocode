/*
 * XREFs of ?VidMmFreeGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEBU_D3DKMT_FREEGPUVIRTUALADDRESS@@_NI@Z
 * Callers:
 *     ?MapGpuVaVidMmAlloc@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?UnmapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N@Z
 *     ?UnmapGpuVaVidMmAlloc@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAVVIDMM_DEVICE@@I_N@Z
 *     VidMmFreeGpuVirtualAddress
 * Callees:
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmFreeGpuVirtualAddress(
        VIDMM_GLOBAL *this,
        struct VIDMM_PROCESS *a2,
        const struct _D3DKMT_FREEGPUVIRTUALADDRESS *a3,
        char a4,
        unsigned int a5)
{
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // r14
  D3DGPU_VIRTUAL_ADDRESS BaseAddress; // rdi
  char v11; // r8
  _QWORD v13[12]; // [rsp+20h] [rbp-78h] BYREF

  if ( (*((_BYTE *)this + 41080) & 0x10) == 0 )
  {
    return 0LL;
  }
  VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                              a2,
                              *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                              a5);
  if ( VirtualAddressAllocator )
  {
    BaseAddress = a3->BaseAddress;
    if ( BaseAddress )
    {
      memset(v13, 0, 0x58uLL);
      v13[8] = a3->Size >> 12;
      v13[0] = -4294967176LL;
      v13[5] = a2;
      v13[7] = BaseAddress;
      v13[6] = VirtualAddressAllocator;
      LOBYTE(v13[9]) = a4;
      return VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v13, v11);
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 21125;
  }
  return 3221225485LL;
}
