/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_a141dbe55f267e10288cf3151ed56c70_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_a141dbe55f267e10288cf3151ed56c70_@@@Z @ 0x180052164
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18007470C (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_378207e871ebef2f722e6efeab00ee55_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_378207e871ebef2f722e6efeab00ee55_@@@Z @ 0x180052248 (--$WrapWithTask@V_lambda_378207e871ebef2f722e6efeab00ee55_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_a141dbe55f267e10288cf3151ed56c70_>(
        APTTYPE a1,
        int a2,
        void **a3,
        __int64 a4)
{
  int v6; // ebx
  IUnknown **v7; // rax
  HRESULT v8; // ebx
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+80h] [rbp+28h] BYREF
  int v12; // [rsp+88h] [rbp+30h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+90h] [rbp+38h] BYREF
  __int64 v14; // [rsp+98h] [rbp+40h] BYREF

  v12 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA) )
    v6 = 64;
  else
    v6 = 32;
  v12 = 0;
  v14 = 0LL;
  v10[0] = a4;
  v10[1] = &v14;
  v10[2] = &v12;
  v7 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_378207e871ebef2f722e6efeab00ee55_>(
                      &pAptQualifier,
                      v10);
  v8 = Windows::Internal::ComTaskPool::RunTask(1u, v6 | 1, 0, 0, *v7, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&pAptQualifier);
  if ( v8 >= 0 )
  {
    v8 = v12;
    if ( v12 >= 0 )
      v8 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v14, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v8;
}
