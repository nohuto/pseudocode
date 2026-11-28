/*
 * XREFs of ?_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV?$function@$$A6AJXZ@wistd@@@Z @ 0x1801DCE4C
 * Callers:
 *     ?GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801DB508 (-GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@details@0@$$QEAV_lambda_1bec7ee4cfa23c3603e584479157f490_@@@Z @ 0x1800161EC (--$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_1bec7.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1801DB0A4 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     _lambda_1bec7ee4cfa23c3603e584479157f490_::operator() @ 0x1801DB0C8 (_lambda_1bec7ee4cfa23c3603e584479157f490_--operator().c)
 *     ??R?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ @ 0x1801DB480 (--R-$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::_SwitchToBrokerCallingContext(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  int v4; // eax
  IUnknown *v6; // [rsp+28h] [rbp-18h] BYREF
  char v7; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  IUnknown *ppOldObject; // [rsp+68h] [rbp+28h] BYREF
  IUnknown *v10; // [rsp+70h] [rbp+30h] BYREF

  ppOldObject = 0LL;
  v2 = CoSwitchCallContext(0LL, &ppOldObject);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v10 = ppOldObject;
    wil::ScopeExit<_lambda_1bec7ee4cfa23c3603e584479157f490_>((__int64)&v6, &v10);
    v4 = wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(a1);
    v3 = v4;
    if ( v4 >= 0 )
    {
      if ( v7 )
      {
        v7 = 0;
        lambda_1bec7ee4cfa23c3603e584479157f490_::operator()(&v6);
      }
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        737LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
        (const char *)(unsigned int)v4);
      if ( v7 )
      {
        v7 = 0;
        lambda_1bec7ee4cfa23c3603e584479157f490_::operator()(&v6);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      729LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
      (const char *)(unsigned int)v2);
  }
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a1);
  return v3;
}
