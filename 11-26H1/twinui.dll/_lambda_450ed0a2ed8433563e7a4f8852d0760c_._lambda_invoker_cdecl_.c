/*
 * XREFs of _lambda_450ed0a2ed8433563e7a4f8852d0760c_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_450ed0a2ed8433563e7a4f8852d0760c_::_lambda_invoker_cdecl_(
        DirectUI *lpThreadParameter,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DirectUI *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = lpThreadParameter;
  if ( lpThreadParameter )
  {
    LaunchCloudExperienceHostForNthUserScenario((const unsigned __int16 *)lpThreadParameter);
  }
  else
  {
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      121LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      a4);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(
    &v7,
    v4);
  return 0LL;
}
