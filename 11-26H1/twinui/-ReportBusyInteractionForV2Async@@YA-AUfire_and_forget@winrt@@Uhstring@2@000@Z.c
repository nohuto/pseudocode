/*
 * XREFs of ?ReportBusyInteractionForV2Async@@YA?AUfire_and_forget@winrt@@Uhstring@2@000@Z @ 0x1802053E8
 * Callers:
 *     ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z @ 0x1802050E4 (-ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@Window.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ReportBusyInteractionForV2Async$_ResumeCoro$1 @ 0x180205250 (ReportBusyInteractionForV2Async$_ResumeCoro$1.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall ReportBusyInteractionForV2Async(
        void (__fastcall **a1)(__int64 a1),
        void (__fastcall **a2)(__int64 a1),
        void (__fastcall **a3)(__int64 a1),
        void (__fastcall **a4)(__int64 a1))
{
  void (__fastcall *v8)(__int64); // rax
  void (__fastcall *v9)(__int64); // rax
  void (__fastcall *v10)(__int64); // rax
  void (__fastcall *v11)(__int64); // rax
  void (__fastcall **v13)(__int64); // [rsp+20h] [rbp-48h]

  v13 = (void (__fastcall **)(__int64))operator new(0x70uLL);
  v8 = *a1;
  *a1 = 0LL;
  v13[9] = v8;
  v9 = *a2;
  *a2 = 0LL;
  v13[10] = v9;
  v10 = *a3;
  *a3 = 0LL;
  v13[11] = v10;
  v11 = *a4;
  *a4 = 0LL;
  v13[12] = v11;
  *v13 = ReportBusyInteractionForV2Async__ResumeCoro_1;
  *((_DWORD *)v13 + 2) = 65538;
  *((_BYTE *)v13 + 64) = 0;
  ReportBusyInteractionForV2Async__ResumeCoro_1((__int64)v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a4);
  return 0;
}
