/*
 * XREFs of ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18029CC10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18011575C (--0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV-$SimpleVectorIterator@PEAUIContactAction.c)
 *     wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x180299E24 (wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___.c)
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x18029D1C0 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::LoadImageW(ComponentUIHostedActivationManager *this)
{
  struct CSearchSuggestionsProvider *v1; // rsi
  int v3; // edi
  __int64 v4; // rdx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  struct tagRECT v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = (ComponentUIHostedActivationManager *)((char *)this - 96);
  v8 = *(struct tagRECT *)((char *)this + 88);
  v3 = ComponentUIHostedActivationManager::ResizeSplashScreen(
         (ComponentUIHostedActivationManager *)((char *)this - 96),
         &v8);
  if ( v3 < 0 )
  {
    v4 = 600LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !*((_QWORD *)this + 36) )
  {
    _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
      (_lambda_aec159daf75c9a566e43618f77172940_ *)&v10,
      v1);
    v7 = _lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(&v8, v6, (__int64)&v10);
    v3 = wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___((_QWORD **)v7);
    if ( v3 < 0 )
    {
      v4 = 621LL;
      goto LABEL_3;
    }
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 18) + 128LL))(
         *((_QWORD *)this + 18),
         *((_QWORD *)this + 36),
         0LL,
         0LL);
  if ( v3 < 0 )
  {
    v4 = 625LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 48LL))(*((_QWORD *)this + 36));
  return 0LL;
}
