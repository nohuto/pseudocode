/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderAddAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@56@@Z @ 0x1801D03F0
 * Callers:
 *     _lambda_660fa29ce8d114f5ebc77ceb99aeb07c_::operator() @ 0x1801D2AEC (_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderAddAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderAddAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801CF6E4 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList@UIAppointme.c)
 *     ??0CAppointmentsProviderAddAppointmentActivatedEventArgs@@QEAA@XZ @ 0x1801D205C (--0CAppointmentsProviderAddAppointmentActivatedEventArgs@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderAddAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802378A0 (-Release@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_1802378A0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderAddAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation *>(
        _QWORD *a1,
        IUnknown **a2)
{
  CAppointmentsProviderAddAppointmentActivatedEventArgs *v4; // rbx
  void *v5; // rax
  int AgileReference; // esi
  CAppointmentsProviderAddAppointmentActivatedEventArgs *v7; // rax
  IUnknown *v8; // rbp
  __int64 v9; // rsi
  IAgileReference *v10; // r14
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  void *v13; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v5;
  if ( v5 )
  {
    v7 = CAppointmentsProviderAddAppointmentActivatedEventArgs::CAppointmentsProviderAddAppointmentActivatedEventArgs((CAppointmentsProviderAddAppointmentActivatedEventArgs *)v5);
    v13 = 0LL;
    v4 = v7;
    v8 = *a2;
    v9 = *((_QWORD *)v7 + 19);
    if ( v9 )
    {
      *((_QWORD *)v7 + 19) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( !v8 )
      goto LABEL_12;
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_ec4a9af3_620d_4c69_add7_9794e918081f,
                       v8,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v10 = ppAgileReference;
    }
    else
    {
      v10 = (IAgileReference *)*((_QWORD *)v4 + 19);
      *((_QWORD *)v4 + 19) = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
    if ( AgileReference >= 0 )
LABEL_12:
      AgileReference = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
                         (__int64)v4 + 16,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         a1);
  }
  else
  {
    AgileReference = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release((char *)v4 + 16);
  return (unsigned int)AgileReference;
}
