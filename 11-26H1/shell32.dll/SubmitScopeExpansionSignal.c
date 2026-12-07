/*
 * XREFs of SubmitScopeExpansionSignal
 * Callers:
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62052180@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661_____lambda_aa273f11313d3429724253ff0321e661___
 */

// Hidden C++ exception states: #wind=2
void __fastcall SubmitScopeExpansionSignal(__int64 a1)
{
  int (__fastcall *v2)(__int64, __int64, void **); // rbx
  void **v3; // r8
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  DWORD CurrentThreadId; // eax
  int v9; // edi
  const char *v10; // r9
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  void *v12; // [rsp+38h] [rbp-30h] BYREF
  int v13; // [rsp+40h] [rbp-28h]
  _WORD *v14; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62052180>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62052180>::GetImpl'::`2'::impl);
    v14 = 0LL;
    v2 = *(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)a1 + 40LL);
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v14);
    if ( v2(a1, 2147844096LL, v3) >= 0 && v14 && *v14 )
    {
      v12 = v14;
      v14 = 0LL;
      v13 = 305;
      v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661_____lambda_aa273f11313d3429724253ff0321e661___(
             &v11,
             (__int64)&v12);
      v6 = *v4;
      *v4 = 0LL;
      v7 = v11;
      if ( v11 )
      {
        v11 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
          v7,
          v5);
      }
      CurrentThreadId = GetCurrentThreadId();
      v9 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v6, 0LL);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v12);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1500LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5DF,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      v10);
  }
}
