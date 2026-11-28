/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180156490
 * Callers:
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ @ 0x1801564E0 (-AddRef@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801564F0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActiv.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ @ 0x180156500 (-AddRef@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ @ 0x180156510 (-AddRef@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ @ 0x180156520 (-AddRef@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ @ 0x180156540 (-AddRef@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WDA@EAAKXZ @ 0x180383430 (-AddRef@CImmersiveWindowFactory@@WDA@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WEI@EAAKXZ @ 0x180383440 (-AddRef@CImmersiveWindowFactory@@WEI@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WFA@EAAKXZ @ 0x180383450 (-AddRef@CImmersiveWindowFactory@@WFA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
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
      return (unsigned int)a2;
  }
  LODWORD(a2) = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
  return (unsigned int)a2;
}
