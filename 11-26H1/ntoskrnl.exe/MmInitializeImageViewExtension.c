/*
 * XREFs of MmInitializeImageViewExtension
 * Callers:
 *     IoInitSystemPreDrivers
 *     MiInitSystem
 * Callees:
 *     MiMapSecurePureReserveView
 *     MiUnmapViewOfSection
 *     MmInitializeImageViewExtensionCfg
 *     MmUnsecureVirtualMemory
 *     MxInstallMoreMemory
 */

__int64 __fastcall MmInitializeImageViewExtension(int a1)
{
  __int64 result; // rax
  HANDLE SecureHandle; // [rsp+48h] [rbp+10h] BYREF
  __int64 v3; // [rsp+50h] [rbp+18h] BYREF

  SecureHandle = 0LL;
  if ( a1 )
  {
    v3 = 0LL;
    if ( (int)MiMapSecurePureReserveView(
                (ULONG_PTR)PsInitialSystemProcess,
                *(ULONG_PTR *)&stru_140E2D510.WaitBlockFill11[16],
                &qword_140E2DA08,
                &v3,
                &SecureHandle) < 0 )
    {
      MxInstallMoreMemory(49);
    }
    MmUnsecureVirtualMemory(SecureHandle);
    MiUnmapViewOfSection(PsInitialSystemProcess, qword_140E2DA08, 0, 0);
    MmInitializeImageViewExtensionCfg(1);
    result = LODWORD(stru_140E2D510.QueueListEntry.Flink);
    *(_DWORD *)&stru_140E2D510.BamQosLevel = stru_140E2D510.QueueListEntry.Flink;
  }
  else
  {
    LODWORD(stru_140E2D510.LastXStateSaveDebugInfo) = 0;
    result = (unsigned int)(dword_140E36934 + 4096);
    LODWORD(stru_140E2D510.QueueListEntry.Flink) = dword_140E36934 + 4096;
    if ( dword_140E36934 )
    {
      stru_140E2D510.ThreadFlags2 = 4096;
    }
  }
  return result;
}
