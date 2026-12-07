/*
 * XREFs of ??$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCBrokeredAppointmentsManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCBrokeredAppointmentsManager@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CBrokeredAppointmentsManager>(
        _BYTE *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4)
{
  volatile int *v8; // rdx
  int v9; // ebx
  __int64 result; // rax
  __int64 v11; // rbx
  volatile int *v12; // rdx
  int CanCastTo; // esi
  __int64 v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v14[0] = 0LL;
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CBrokeredAppointmentsManager,CBrokeredAppointmentsManager,>(v14);
  if ( v9 >= 0 )
  {
    v11 = v14[0];
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  v14[0],
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 20), v12);
      }
      *(_DWORD *)(v11 + 40) = *(_DWORD *)a1;
      result = 0LL;
      *(_QWORD *)(v11 + 32) = a2;
    }
    else
    {
      if ( v11 )
      {
        Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
          v11,
          v12);
      }
      return (unsigned int)CanCastTo;
    }
  }
  else
  {
    if ( v14[0] )
    {
      Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v14[0],
        v8);
    }
    return (unsigned int)v9;
  }
  return result;
}
