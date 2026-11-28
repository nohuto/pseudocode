/*
 * XREFs of ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801D0BF0
 * Callers:
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@@012@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@Appointments@ApplicationModel@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801D0D00 (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@A_ea_1801D0D00.c)
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x1801C887C (--4-$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801CF428 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIReplaceAppointmentOperation@AppointmentsProvider@App.c)
 *     ??0CReplaceAppointmentOperation@@QEAA@XZ @ 0x1801D24B0 (--0CReplaceAppointmentOperation@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801D2AA8 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?Attach@?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOperation@@@Z @ 0x1801D3A24 (-Attach@-$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOper.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D6830 (-Release@-$RuntimeClass@U-$InterfaceList@UIReplaceAppointmentOperation@Appointments_ea_1801D6830.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _QWORD *a1,
        const WCHAR **a2,
        __int64 *a3,
        const WCHAR **a4,
        __int64 *a5)
{
  __int64 v5; // rbx
  void *v10; // rax
  int v11; // edi
  CReplaceAppointmentOperation *v12; // rax
  const WCHAR *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdx
  void *v17; // [rsp+20h] [rbp-38h] BYREF
  const WCHAR *v18; // [rsp+28h] [rbp-30h] BYREF
  const WCHAR *v19; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  v10 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v10;
  if ( v10 )
  {
    v12 = CReplaceAppointmentOperation::CReplaceAppointmentOperation((CReplaceAppointmentOperation *)v10);
    Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::Attach(&v20, v12);
    v13 = *a4;
    v17 = 0LL;
    v5 = v20;
    v14 = *a3;
    v19 = v13;
    v15 = *a5;
    v18 = *a2;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(v20 + 64, v15);
    Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::operator=((__int64 *)(v5 + 56), v14);
    v11 = Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)(v5 + 80), &v18);
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)(v5 + 88), &v19);
      if ( v11 >= 0 )
        v11 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
                v5,
                &GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8,
                a1);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v17);
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v5);
  return (unsigned int)v11;
}
