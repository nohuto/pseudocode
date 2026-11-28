/*
 * XREFs of ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PEAUIAppointment@456@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QEAPEAUIAppointment@567@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801D01F0
 * Callers:
 *     _lambda_660fa29ce8d114f5ebc77ceb99aeb07c_::operator() @ 0x1801D2AEC (_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_--operator().c)
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x1801C887C (--4-$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801CF2C0 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIAddAppointmentOperation@AppointmentsProvider@Appoint.c)
 *     ??0CAddAppointmentOperation@@QEAA@XZ @ 0x1801D1F2C (--0CAddAppointmentOperation@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801D2AA8 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D66F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAddAppointmentOperation@AppointmentsProv_ea_1801D66F0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAddAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _QWORD *a1,
        __int64 *a2,
        const WCHAR **a3,
        __int64 *a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  int v10; // edi
  CAddAppointmentOperation *v11; // rax
  __int64 v12; // rdx
  const WCHAR *v13; // rax
  __int64 v14; // rdi
  const WCHAR *v16; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v9;
  if ( v9 )
  {
    v11 = CAddAppointmentOperation::CAddAppointmentOperation((CAddAppointmentOperation *)v9);
    v12 = *a4;
    v6 = (__int64)v11;
    v13 = *a3;
    v17 = 0LL;
    v14 = *a2;
    v16 = v13;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(v6 + 64, v12);
    Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::operator=((__int64 *)(v6 + 56), v14);
    v10 = Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)(v6 + 80), &v16);
    if ( v10 >= 0 )
      v10 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
              v6,
              &GUID_ec4a9af3_620d_4c69_add7_9794e918081f,
              a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v17);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v6);
  return (unsigned int)v10;
}
