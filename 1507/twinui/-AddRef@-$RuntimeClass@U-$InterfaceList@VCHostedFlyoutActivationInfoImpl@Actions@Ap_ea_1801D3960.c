/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D3960
 * Callers:
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WFA@EAAKXZ @ 0x18014B410 (-AddRef@CAppointmentHostedWindowActivationInfo@@WFA@EAAKXZ.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WII@EAAKXZ @ 0x18014B420 (-AddRef@CAppointmentHostedWindowActivationInfo@@WII@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18014B450 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationMode.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18014B460 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@Ap_ea_18014B460.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WDA@EAAKXZ @ 0x18014B470 (-AddRef@CAppointmentHostedWindowActivationInfo@@WDA@EAAKXZ.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WJA@EAAKXZ @ 0x18014B480 (-AddRef@CAppointmentHostedWindowActivationInfo@@WJA@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 160);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 160), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)a1);
}
