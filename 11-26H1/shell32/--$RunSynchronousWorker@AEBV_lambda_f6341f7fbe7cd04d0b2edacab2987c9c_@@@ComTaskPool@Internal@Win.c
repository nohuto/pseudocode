/*
 * XREFs of ??$RunSynchronousWorker@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@CAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@_N@Z @ 0x1805C17CC
 * Callers:
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z @ 0x1805C3C1C (-IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$Make@V?$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@AEAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@@12@AEAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@Z @ 0x1805C1470 (--$Make@V-$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Intern.c)
 *     ??R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ @ 0x1805C3090 (--R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousWorker<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>(
        volatile int **a1)
{
  char v2; // cl
  __int64 v3; // r8
  __int64 v4; // rdx
  bool v5; // al
  __int64 *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned int v10; // ebx
  DWORD CurrentThreadId; // eax
  int v12; // eax
  HRESULT v14; // eax
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  CO_MTA_USAGE_COOKIE Cookie; // [rsp+38h] [rbp-18h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+40h] [rbp-10h] BYREF
  APTTYPE pAptType; // [rsp+44h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 )
  {
    Cookie = 0LL;
LABEL_25:
    v14 = CoIncrementMTAUsage(&Cookie);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AE,
        (int)"onecore\\internal\\sdk\\inc\\winrt/comtaskpool.h",
        (const char *)(unsigned int)v14);
      return v10;
    }
    goto LABEL_21;
  }
  v2 = 1;
  v3 = (unsigned int)pAptQualifier;
  v4 = (unsigned int)pAptType;
  v5 = pAptType == APTTYPE_STA
    || pAptType == APTTYPE_MAINSTA
    || pAptType == APTTYPE_NA && ((pAptQualifier - 3) & 0xFFFFFFFD) == 0;
  if ( pAptType == APTTYPE_MTA && pAptQualifier == APTTYPEQUALIFIER_IMPLICIT_MTA )
    v2 = 0;
  if ( v5 )
  {
    LODWORD(Cookie) = 0;
    v6 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CResultTaskWrapper<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>,long &,_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>(
           &v15,
           (__int64)&Cookie,
           a1);
    v8 = *v6;
    *v6 = 0LL;
    v9 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        v9,
        v7);
    }
    if ( v8 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = SHTaskPoolQueueTask(0LL, 32LL, CurrentThreadId, 0LL, v8, 0LL);
      v10 = v12;
      if ( v12 >= 0 )
        v10 = (unsigned int)Cookie;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C2,
          (int)"onecore\\internal\\sdk\\inc\\winrt/comtaskpool.h",
          (const char *)(unsigned int)v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    else
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BE,
        (int)"onecore\\internal\\sdk\\inc\\winrt/comtaskpool.h",
        (const char *)0x8007000ELL);
    }
    return v10;
  }
  Cookie = 0LL;
  if ( !v2 )
    goto LABEL_25;
LABEL_21:
  v10 = _lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()(a1, v4, v3);
  if ( Cookie )
    CoDecrementMTAUsage(Cookie);
  return v10;
}
