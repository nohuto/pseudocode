/*
 * XREFs of ?v_PublishServices@CImmersiveWindowMessageService@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800D4FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::v_PublishServices(
        CImmersiveWindowMessageService *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  __int64 v4; // rax
  signed int Error; // eax
  unsigned int v6; // ebx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = SHCreateWorkerWindowW(CImmersiveWindowMessageService::s_MessageMsgWndProc, 0LL, 0LL);
  *((_QWORD *)this + 26) = v4;
  if ( v4 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    {
      v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 8) + 128LL))((char *)this + 64);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x10C,
          (int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
          (const char *)(unsigned int)v8);
    }
    return 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v6 = Error;
    if ( Error < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
        (const char *)(unsigned int)Error);
    return v6;
  }
}
