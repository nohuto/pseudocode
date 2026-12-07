/*
 * XREFs of ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z
 * Callers:
 *     ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ
 *     ?OnViewSizeChange@ComponentUIHostedActivationManager@@UEAAJUtagRECT@@@Z
 * Callees:
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___
 */

__int64 __fastcall ComponentUIHostedActivationManager::ResizeSplashScreen(
        ComponentUIHostedActivationManager *this,
        struct tagRECT *a2)
{
  LONG v2; // eax
  _QWORD *v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  float v9; // [rsp+48h] [rbp+10h] BYREF
  float v10; // [rsp+4Ch] [rbp+14h]

  v2 = a2->bottom - a2->top;
  v9 = (float)(a2->right - a2->left);
  v10 = (float)v2;
  v3 = _lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
         v7,
         (__int64)this,
         (__int64)&v9);
  v4 = wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___(v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    675LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
