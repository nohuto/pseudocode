/*
 * XREFs of MiInitializeKernelCfg
 * Callers:
 *     MiInitializeLoadedModuleList
 * Callees:
 *     MiEnumerateSystemImages
 *     MiMakeZeroedPageTables
 *     MiProcessKernelCfgAddressTakenImports
 *     MiReservePtes
 *     MxInstallMoreMemory
 *     VslInitializeSecureKernelCfg
 */

unsigned __int64 MiInitializeKernelCfg()
{
  unsigned __int64 result; // rax
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // rax

  result = (unsigned __int64)MiFlags >> 20;
  if ( (MiFlags & 0x100000) != 0 )
  {
    v1 = qword_140E37FB0;
    v2 = MiReservePtes((__int64)&qword_140E369E8, 0x20u);
    if ( !v2
      || (int)VslInitializeSecureKernelCfg(v1, (__int64)(v2 << 25) >> 16) < 0
      || (stru_140E2D510.WaitBlock[0].SparePtr = (PVOID)v1,
          stru_140E2D510.WaitBlock[0].Object = (PVOID)0x100000000000LL,
          !(unsigned int)MiMakeZeroedPageTables(
                           ((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                           (((v1 + 0x1FFFFFFFFFFLL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                           2048,
                           8)) )
    {
      MxInstallMoreMemory(32);
    }
    stru_140E2D510.WaitBlock[1].WaitListEntry.Flink = 0LL;
    MiEnumerateSystemImages((__int64)MiInitializeKernelCfgImages, 0LL, 0);
    MiEnumerateSystemImages((__int64)MiInitializeKernelCfgImages, 1LL, 0);
    result = MiProcessKernelCfgAddressTakenImports(0LL);
    guard_icall_bitmap = (__int64)stru_140E2D510.WaitBlock[0].SparePtr - 0x3FFFE0000000000LL;
  }
  return result;
}
