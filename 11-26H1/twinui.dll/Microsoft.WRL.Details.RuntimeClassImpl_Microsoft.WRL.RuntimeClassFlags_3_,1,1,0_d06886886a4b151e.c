/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@WBA@EAAKXZ
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ
 *     ?AddRef@CImmersiveWindowFactory@@WDA@EAAKXZ
 *     ?AddRef@CImmersiveWindowFactory@@WEI@EAAKXZ
 *     ?AddRef@CImmersiveWindowFactory@@WFA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v2 = *(_QWORD *)(a1 + 192);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
    {
      LODWORD(a2) = 0x7FFFFFFF;
      return (unsigned int)a2;
    }
    a2 = (volatile int *)(v2 + 1);
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 192), v2 + 1, v2);
    if ( v3 == v2 )
    {
      return (unsigned int)a2;
    }
  }
  LODWORD(a2) = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
  return (unsigned int)a2;
}
