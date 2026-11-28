/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18007470C
 * Callers:
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x18006D614 (-LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18037D7A0 (-Run@-$CTaskWrapper@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_a8ecb2211990d86684df808fad9dbad8_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAJ$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804FBD10 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_a8ecb2211990d86684df808fad9dbad8_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004B724 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_a141dbe55f267e10288cf3151ed56c70_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_a141dbe55f267e10288cf3151ed56c70_@@@Z @ 0x180052164 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@A_ea_180052164.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x180063284 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned __int16 *a3)
{
  int v5; // eax
  unsigned __int16 *v6; // rcx
  int v7; // edx
  APTTYPE v8; // ecx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v14; // [rsp+48h] [rbp-81h] BYREF
  __int64 v15; // [rsp+50h] [rbp-79h]
  __int64 v16; // [rsp+58h] [rbp-71h]
  _QWORD v17[2]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v18; // [rsp+70h] [rbp-59h] BYREF
  __int64 v19; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v20[2]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v21[24]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-21h]
  _BYTE v23[24]; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v20[1] = -2LL;
  v17[0] = a2;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v5 = ParseAppUserModelId(a1, 0LL, &v14);
  v6 = (unsigned __int16 *)a1;
  if ( v5 >= 0 )
    v6 = v14;
  v20[0] = v6;
  v13 = 0LL;
  v18 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v23, v20) + 24);
  v19 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v21, v17) + 24);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v13);
  v17[0] = &v19;
  v17[1] = &v18;
  v9 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_a141dbe55f267e10288cf3151ed56c70_>(
         v8,
         v7,
         (void **)&v13,
         (__int64)v17);
  v10 = v9;
  v22 = 0LL;
  v24 = 0LL;
  if ( v9 < 0 )
  {
    v12 = 182LL;
    goto LABEL_7;
  }
  v9 = ActivateApplicationForExperienceWithPropertySet((int)a1, (__int64)L"Windows.Launch", v13, a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 191LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v10;
}
