/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_3f5428058b3cad5a4837dea121a8353f_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_3f5428058b3cad5a4837dea121a8353f_@@@Z @ 0x18024B900
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18024C318 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800185A0 (--1-$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C0FC0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B1F10 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_43939798fcfb712250aa0a68af7b6556_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_43939798fcfb712250aa0a68af7b6556_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_43939798fcfb712250aa0a68af7b6556_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_43939798fcfb712250aa0a68af7b6556_@@@Z @ 0x18024B778 (--$Make@V-$CTaskWrapper@V_lambda_43939798fcfb712250aa0a68af7b6556_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_3f5428058b3cad5a4837dea121a8353f_>(
        APTTYPE a1,
        int a2,
        void **a3,
        __int64 a4)
{
  int v6; // esi
  unsigned int v7; // esi
  struct Windows::Internal::IComPoolTask **v8; // rax
  APTTYPE v9; // r9d
  struct Windows::Internal::IComPoolTask *v10; // rbx
  __int64 v11; // r14
  int v12; // ebx
  struct Windows::Internal::IComPoolTask *v14; // [rsp+28h] [rbp-30h]
  struct Windows::Internal::IComPoolTask *v15; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v16[4]; // [rsp+38h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+90h] [rbp+38h] BYREF
  int v18; // [rsp+98h] [rbp+40h] BYREF
  __int64 pAptQualifier; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+50h] BYREF

  v18 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v6 = 32;
  else
    v6 = 64;
  v18 = 0;
  v7 = v6 | 1;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v20);
  v16[0] = a4;
  v16[1] = &v20;
  v16[2] = &v18;
  v8 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_43939798fcfb712250aa0a68af7b6556_>,_lambda_43939798fcfb712250aa0a68af7b6556_ const &>(
                                                    &pAptQualifier,
                                                    (__int64)v16);
  v10 = *v8;
  *v8 = 0LL;
  v11 = pAptQualifier;
  v15 = v10;
  if ( pAptQualifier )
  {
    pAptQualifier = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = Windows::Internal::ComTaskPool::RunTask(1u, v7, 0, v9, v10, v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( v12 >= 0 )
  {
    v12 = v18;
    if ( v18 >= 0 )
      v12 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v20, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, a3);
  }
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v20);
  return (unsigned int)v12;
}
