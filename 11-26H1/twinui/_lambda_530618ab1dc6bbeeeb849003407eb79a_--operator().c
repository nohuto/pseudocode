/*
 * XREFs of _lambda_530618ab1dc6bbeeeb849003407eb79a_::operator() @ 0x180362228
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_530618ab1dc6bbeeeb849003407eb79a___::Run @ 0x180362B60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_530618ab1dc6bbeeeb849003407eb79a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005D220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180279458 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180331294 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 lambda_530618ab1dc6bbeeeb849003407eb79a_::operator()()
{
  __int64 *v0; // rax
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64 *); // rdi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING); // rdi
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11 = 0LL;
  v0 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    string,
                    L"Windows.UI.Notifications.ToastNotificationManager");
  v1 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2>>(
         *v0,
         &v11);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v10 = 0LL;
    v3 = v11;
    v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v5 = v4(v3, &v10);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v7 = v10;
      v8 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v10 + 96LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)string,
        (const WCHAR *)TabletModeToast::s_appId);
      v5 = v8(v7, string[0]);
      v2 = v5;
      if ( v5 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        goto LABEL_9;
      }
      v6 = 285LL;
    }
    else
    {
      v6 = 282LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x118,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v1);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v2;
}
