/*
 * XREFs of ?WindowPhysicalFrame@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 * Callers:
 *     ?OnWindowMigrationEvent@SnapMigrationHandler@@AEAAXAEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@AEBUWindowMigrationEventArgs@34567@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::WindowPhysicalFrame(
        __int64 **a1,
        __int128 *a2,
        __int64 a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  signed int v5; // eax
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h]
  signed int v10; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  v9 = 0LL;
  v8 = 0;
  v4 = *v3;
  v7 = *a2;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64))(v4 + 104))(v3, &v7, a3);
  return winrt::check_hresult(&v10, v5, &v8);
}
