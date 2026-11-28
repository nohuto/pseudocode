/*
 * XREFs of _lambda_380d7a8d76dac5769888ea79356a31bf_::operator() @ 0x18037239C
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_380d7a8d76dac5769888ea79356a31bf___::NotifyFailure @ 0x180373EF0 (wil--details--ThreadFailureCallbackFn__lambda_380d7a8d76dac5769888ea79356a31bf___--NotifyFailure.c)
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18001090C (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001B608 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x180121BBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YAJPEAXPEAUHINSTANCE__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180371500 (--$K32GetModuleFileNameExW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1803737C0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?LogAppDefaultInfoNoFail@@YAXPEBGZZ @ 0x180373878 (-LogAppDefaultInfoNoFail@@YAXPEBGZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAA_NXZ @ 0x180374EC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerify_ea_180374EC4.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_380d7a8d76dac5769888ea79356a31bf_::operator()(void *a1, __int64 a2)
{
  char IsEnabled; // al
  __int64 v4; // rdx
  __int64 v5; // rdx
  DWORD CurrentProcessId; // eax
  char *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  DWORD v10; // eax
  char *v11; // rax
  __int64 v12; // rdx
  char v13; // al
  __int64 v14; // r8
  __int64 v15; // rdx
  void *v17; // [rsp+40h] [rbp+10h] BYREF
  void *v18; // [rsp+50h] [rbp+20h] BYREF

  v17 = a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetImpl'::`2'::impl);
    v4 = *(unsigned int *)(a2 + 8);
    if ( IsEnabled )
    {
      LogAppDefaultInfoNoFail(L"SetDefault-Error: %#X", v4);
      v5 = *(_QWORD *)(a2 + 128);
      if ( *(_QWORD *)(a2 + 56) )
        LogAppDefaultInfoNoFail(
          L"SetDefault-Error: %hs(%u)\\%hs!%p",
          *(_QWORD *)(a2 + 56),
          *(unsigned int *)(a2 + 64),
          v5,
          *(_QWORD *)(a2 + 136));
      else
        LogAppDefaultInfoNoFail(L"SetDefault-Error: %hs!%p", v5, *(_QWORD *)(a2 + 136));
      if ( *(_QWORD *)(a2 + 72) )
        LogAppDefaultInfoNoFail(L"CallContext:[%hs]");
      CurrentProcessId = GetCurrentProcessId();
      v7 = (char *)OpenProcess(0x1000u, 0, CurrentProcessId);
      v18 = v7;
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v17 = 0LL;
        if ( (int)wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
                    (__int64)v7,
                    v8,
                    &v17) >= 0 )
          LogAppDefaultInfoNoFail(L"SetDefault-Error: process=%ls", v17);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v17);
      }
    }
    else
    {
      LogAppDefaultInfo(L"SetDefault-Error: %#X", v4);
      v9 = *(_QWORD *)(a2 + 128);
      if ( *(_QWORD *)(a2 + 56) )
        LogAppDefaultInfo(
          L"SetDefault-Error: %hs(%u)\\%hs!%p",
          *(_QWORD *)(a2 + 56),
          *(unsigned int *)(a2 + 64),
          v9,
          *(_QWORD *)(a2 + 136));
      else
        LogAppDefaultInfo(L"SetDefault-Error: %hs!%p", v9, *(_QWORD *)(a2 + 136));
      if ( *(_QWORD *)(a2 + 72) )
        LogAppDefaultInfo(L"CallContext:[%hs]");
      v10 = GetCurrentProcessId();
      v11 = (char *)OpenProcess(0x1000u, 0, v10);
      v18 = v11;
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v17 = 0LL;
        if ( (int)wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
                    (__int64)v11,
                    v12,
                    &v17) >= 0 )
          LogAppDefaultInfo(L"SetDefault-Error: process=%ls", v17);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v17);
      }
    }
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&v18);
  }
  else
  {
    v13 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetImpl'::`2'::impl);
    v14 = *(unsigned int *)(a2 + 8);
    v15 = *(unsigned int *)(a2 + 64);
    if ( v13 )
      LogAppDefaultInfoNoFail(L"SetDefault-Error(%d): %#X", v15, v14);
    else
      LogAppDefaultInfo(L"SetDefault-Error(%d): %#X", v15, v14);
  }
  return 0;
}
