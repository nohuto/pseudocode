/*
 * XREFs of ?ReportDismissInteractionAsync@WindowsTip@UI@Internal@Windows@@YA?AUfire_and_forget@winrt@@Uhstring@6@000@Z @ 0x18033664C
 * Callers:
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803341DC (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_ResumeCoro$1 @ 0x1803364C0 (Windows--Internal--UI--WindowsTip--ReportDismissInteractionAsync$_ResumeCoro$1.c)
 */

char __fastcall Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync(
        volatile signed __int32 **a1,
        volatile signed __int32 **a2,
        volatile signed __int32 **a3,
        volatile signed __int32 **a4)
{
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rax
  __int64 v12; // rdx
  void *v13; // r8
  void (__fastcall **v15)(__int64, __int64, void *); // [rsp+20h] [rbp-48h]

  v15 = (void (__fastcall **)(__int64, __int64, void *))operator new(0x70uLL);
  v8 = *a1;
  *a1 = 0LL;
  v15[9] = (void (__fastcall *)(__int64, __int64, void *))v8;
  v9 = *a2;
  *a2 = 0LL;
  v15[10] = (void (__fastcall *)(__int64, __int64, void *))v9;
  v10 = *a3;
  *a3 = 0LL;
  v15[11] = (void (__fastcall *)(__int64, __int64, void *))v10;
  v11 = *a4;
  *a4 = 0LL;
  v15[12] = (void (__fastcall *)(__int64, __int64, void *))v11;
  *v15 = Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync__ResumeCoro_1;
  *((_DWORD *)v15 + 2) = 65538;
  *((_BYTE *)v15 + 64) = 0;
  Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync__ResumeCoro_1((__int64)v15, v12, v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a4);
  return 0;
}
