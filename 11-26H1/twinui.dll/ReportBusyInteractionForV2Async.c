/*
 * XREFs of ?ReportBusyInteractionForV2Async@@YA?AUfire_and_forget@winrt@@Uhstring@2@000@Z
 * Callers:
 *     ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ReportBusyInteractionForV2Async$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=6
char __fastcall ReportBusyInteractionForV2Async(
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
  _QWORD *v15; // [rsp+20h] [rbp-48h]

  v15 = operator new(112LL);
  v8 = *a1;
  *a1 = 0LL;
  v15[9] = v8;
  v9 = *a2;
  *a2 = 0LL;
  v15[10] = v9;
  v10 = *a3;
  *a3 = 0LL;
  v15[11] = v10;
  v11 = *a4;
  *a4 = 0LL;
  v15[12] = v11;
  *v15 = ReportBusyInteractionForV2Async__ResumeCoro_1;
  *((_DWORD *)v15 + 2) = 65538;
  *((_BYTE *)v15 + 64) = 0;
  ReportBusyInteractionForV2Async__ResumeCoro_1((__int64)v15, v12, v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a4);
  return 0;
}
