/*
 * XREFs of ?ShowSplashScreen@CHostedApplicationActivationManager@@UEAAJXZ @ 0x180013750
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISplashScreenUI@@U?$InterfaceList@UIDuiElementProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F230 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISplashScreenUI@@U-$InterfaceList@UIDuiElementP.c)
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::ShowSplashScreen(CHostedApplicationActivationManager *this)
{
  __int64 (__fastcall *v2)(_QWORD, GUID *, __int64 *); // rdi
  int v3; // eax
  int v4; // esi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::Element *v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(&v6);
  v2 = (__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))***((_QWORD ***)this + 19);
  if ( (char *)v2 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v3 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           *((_QWORD *)this + 19),
           &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
           &v6);
  else
    v3 = v2(*((_QWORD *)this + 19), &GUID_b53e8611_37c6_47ad_8744_b85076e475d6, &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 15) + 40LL))(*((_QWORD *)this + 15), v6);
    if ( v4 < 0 && (*(int (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v6 + 24LL))(v6, &v7) >= 0 )
      DirectUI::Element::Destroy(v7, 0);
  }
  SetEvent(*((HANDLE *)this + 16));
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(&v6);
  return (unsigned int)v4;
}
