/*
 * XREFs of _lambda_fa528a86f859cf8917b79ae33135550a_::operator() @ 0x18027780C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___::Run @ 0x180596840 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1801DD744 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1802778B0 (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_fa528a86f859cf8917b79ae33135550a_::operator()(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  RTL_SRWLOCK *v4; // rbx
  signed __int32 v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(
         *(_QWORD *)a1,
         *(unsigned int *)(a1 + 8));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22B,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v2);
  result = (__int64)Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
                      *(RTL_SRWLOCK **)a1,
                      0,
                      *(_DWORD *)(a1 + 8));
  if ( !result )
  {
    v4 = *(RTL_SRWLOCK **)a1;
    v5 = 0;
    result = (unsigned int)_InterlockedCompareExchange(&v5, 1, HIDWORD(v4[33].Ptr));
    if ( v5 == 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4[32]);
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4[31]);
    }
  }
  return result;
}
