/*
 * XREFs of ?Added@?$consume_Windows_Devices_Enumeration_IDeviceWatcher@UIDeviceWatcher@Enumeration@Devices@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UDeviceWatcher@Enumeration@Devices@Windows@winrt@@UDeviceInformation@2345@@Foundation@Windows@3@@Z
 * Callers:
 *     _lambda_aa297103944b40500ac49b04ee807ad8_::operator()
 * Callees:
 *     ??$?0AEBUIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@X@?$weak_ref@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@@winrt@@QEAA@AEBUIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@1@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall winrt::impl::consume_Windows_Devices_Enumeration_IDeviceWatcher<winrt::Windows::Devices::Enumeration::IDeviceWatcher>::Added(
        __int64 **a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 *v5; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  signed int v9; // eax
  __int64 *v10; // rbx
  __int64 *result; // rax
  __int64 *v12; // [rsp+20h] [rbp-48h] BYREF
  signed int v13; // [rsp+2Ch] [rbp-3Ch] BYREF
  unsigned int v14; // [rsp+30h] [rbp-38h] BYREF
  __int128 v15; // [rsp+38h] [rbp-30h]

  v12 = a2;
  v5 = *a1;
  v7 = *a4;
  v12 = 0LL;
  v14 = 0;
  v8 = *v5;
  v15 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 **))(v8 + 48))(v5, v7, &v12);
  winrt::check_hresult(&v13, v9, &v14);
  v10 = v12;
  winrt::weak_ref<winrt::WindowsUdk::UI::StartScreen::Implementation::IDockedStartController2>::weak_ref<winrt::WindowsUdk::UI::StartScreen::Implementation::IDockedStartController2>(
    a2,
    (void (__fastcall ****)(_QWORD, const char *, __int64 *))a1);
  result = a2;
  a2[1] = (__int64)v10;
  return result;
}
