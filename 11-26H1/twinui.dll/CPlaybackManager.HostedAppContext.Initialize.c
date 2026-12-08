/*
 * XREFs of ?Initialize@HostedAppContext@CPlaybackManager@@QEAAJPEBG_K@Z
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPlaybackManager::HostedAppContext::Initialize(void **this, const unsigned __int16 *a2, void *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this,
    0LL);
  v8 = _AllocString<CTCoAllocPolicy>(v7, v6, a2, (HSTRING_HEADER *)this);
  v9 = v8;
  if ( v8 >= 0 )
  {
    this[1] = a3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      384LL,
      (__int64)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
