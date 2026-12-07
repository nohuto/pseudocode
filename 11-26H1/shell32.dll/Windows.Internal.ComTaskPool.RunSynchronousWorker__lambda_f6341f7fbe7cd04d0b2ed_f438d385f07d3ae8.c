/*
 * XREFs of ??$RunSynchronousWorker@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@CAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@_N@Z
 * Callers:
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z
 * Callees:
 *     ??$Make@V?$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@AEAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@@12@AEAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@Z
 *     ??R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousWorker<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>(
        volatile int **a1)
{
  char v2; // cl
  bool v3; // al
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned int v8; // ebx
  DWORD CurrentThreadId; // eax
  int v10; // eax
  HRESULT v12; // eax
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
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
    v12 = CoIncrementMTAUsage(&Cookie);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        430LL,
        (__int64)"onecore\\internal\\sdk\\inc\\winrt/comtaskpool.h",
        (const char *)(unsigned int)v12);
      return v8;
    }
    goto LABEL_21;
  }
  v2 = 1;
  v3 = pAptType == APTTYPE_STA
    || pAptType == APTTYPE_MAINSTA
    || pAptType == APTTYPE_NA && ((pAptQualifier - 3) & 0xFFFFFFFD) == 0;
  if ( pAptType == APTTYPE_MTA && pAptQualifier == APTTYPEQUALIFIER_IMPLICIT_MTA )
  {
    v2 = 0;
  }
  if ( v3 )
  {
    LODWORD(Cookie) = 0;
    v4 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CResultTaskWrapper<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>,long &,_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>(
           &v13,
           (__int64)&Cookie,
           a1);
    v6 = *v4;
    *v4 = 0LL;
    v7 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        v7,
        v5);
    }
    if ( v6 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = SHTaskPoolQueueTask(0LL, 32LL, CurrentThreadId, 0LL, v6, 0LL);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = (unsigned int)Cookie;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          450LL,
          (__int64)"onecore\\internal\\sdk\\inc\\winrt/comtaskpool.h",
          (const char *)(unsigned int)v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        446LL,
        (__int64)"onecore\\internal\\sdk\\inc\\winrt/comtaskpool.h",
        (const char *)0x8007000ELL);
    }
    return v8;
  }
  Cookie = 0LL;
  if ( !v2 )
  {
    goto LABEL_25;
  }
LABEL_21:
  v8 = _lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()((bool **)a1);
  if ( Cookie )
  {
    CoDecrementMTAUsage(Cookie);
  }
  return v8;
}
