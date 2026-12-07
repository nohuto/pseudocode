/*
 * XREFs of MiAllocateKernelCfgBitmapPageTables
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiInitializeKernelCfgImages
 *     MiMarkKernelImageCfgBits
 * Callees:
 *     MiAcquireKernelCfgLock
 *     MiGetPteAddress
 *     MiMakeZeroedPageTables
 *     MiReleaseKernelCfgLock
 */

__int64 __fastcall MiAllocateKernelCfgBitmapPageTables(__int64 a1, int a2, int a3)
{
  __int64 PteAddress; // rax
  unsigned __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // edi

  if ( !a3 )
  {
    MiAcquireKernelCfgLock();
  }
  PteAddress = MiGetPteAddress(
                 (unsigned __int64)stru_140E2D510.WaitBlock[0].SparePtr
               + ((a1 + ((unsigned int)(a2 - 1) | 0x800000000000uLL)) >> 6),
                 stru_140E2D510.WaitBlock[0].SparePtr,
                 0x800000000000LL,
                 (char *)stru_140E2D510.WaitBlock[0].SparePtr + ((unsigned __int64)(a1 + 0x800000000000LL) >> 6));
  v8 = MiGetPteAddress(v7, PteAddress);
  v10 = (unsigned int)MiMakeZeroedPageTables(v8, v9, 1, 18) == 0 ? 0xC000009A : 0;
  if ( !a3 )
  {
    MiReleaseKernelCfgLock();
  }
  return v10;
}
