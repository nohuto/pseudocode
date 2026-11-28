/*
 * XREFs of ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801553D8
 * Callers:
 *     ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PEAUIAppointment@456@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QEAPEAUIAppointment@567@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180152430 (--$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@A.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180152C20 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString__ea_180152C20.c)
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180152E58 (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@A_ea_180152E58.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18015BEE8 (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEA.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18015C010 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@App.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x18014C1BC (-InternalAddRef@-$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180159870 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = v3;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&v5);
  }
  return a1;
}
