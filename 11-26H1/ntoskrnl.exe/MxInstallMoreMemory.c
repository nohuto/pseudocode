/*
 * XREFs of MxInstallMoreMemory
 * Callers:
 *     MiAllocateDummyPage
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiInitializeDebuggerSupport
 *     MiInitializeKasan
 *     MiInitializeKernelCfg
 *     MiInitializeLoadedModuleList
 *     MiInitializePhysicalMemoryBlocks
 *     MiInitNucleus
 *     MiInitSystem
 *     MiMapDummyPages
 *     MiProtectSharedUserPage
 *     MmInitializeImageViewExtension
 *     MmInitializeImageViewExtensionCfg
 *     MxCreateSparsePfnDatabase
 * Callees:
 *     <none>
 */

void __fastcall __noreturn MxInstallMoreMemory(int a1)
{
  if ( !qword_140E2EF68 )
  {
    KeBugCheckEx(0x1Au, 0x303031FuLL, qword_140E3D790, qword_141020BF8, a1);
  }
  KeBugCheckEx(0x7Du, qword_140E3D790, qword_140E3D780, BugCheckParameter3, a1);
}
