/*
 * XREFs of ?OPMFreeMemory@OPM@@YAXPEAX@Z
 * Callers:
 *     ??1?$CList@VCOPMProtectedOutput@@@OPM@@QEAA@XZ
 *     ??1?$COPMSimpleBufferPool@U_DXGKMDT_OPM_REQUESTED_INFORMATION@@@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?OPMFreeMemory@OPM@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??_ECMonitorPDO@OPM@@UEAAPEAXI@Z
 *     ??_ECOPMProtectedOutput@@UEAAPEAXI@Z
 *     ??_GCMutex@OPM@@QEAAPEAXI@Z
 *     ?AddElement@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAJPEAVCOPMProtectedOutput@@PEAK@Z
 *     ?Configure@COPMProtectedOutput@@QEAAJQEAU_DXGKMDT_OPM_CONFIGURE_PARAMETERS@@KPEBE@Z
 *     ?GetInformation@COPMProtectedOutput@@QEAAJQEAU_DXGKMDT_OPM_GET_INFO_PARAMETERS@@PEAU_DXGKMDT_OPM_REQUESTED_INFORMATION@@@Z
 *     ?SetSigningKeyAndSequenceNumbers@COPMProtectedOutput@@QEAAJQEAU_DXGKMDT_OPM_ENCRYPTED_PARAMETERS@@@Z
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     NtGdiConfigureOPMProtectedOutput
 *     NtGdiGetCertificate
 *     NtGdiGetCertificateByHandle
 *     NtGdiSetOPMSigningKeyAndSequenceNumbers
 * Callees:
 *     <none>
 */

void __fastcall OPM::OPMFreeMemory(OPM *this, void *a2)
{
  if ( this )
  {
    ExFreePoolWithTag(this, 'MPOG');
  }
}
