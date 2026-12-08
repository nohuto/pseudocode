/*
 * XREFs of ?RequestTabTearOut@?$consume_Windows_Internal_UI_Shell_IWindowTabDataModel@UIWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUWindowTabView@Shell@UI@Internal@Windows@3@AEBUhstring@param@3@_K@Z
 * Callers:
 *     ?TearOutTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAX_K@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabDataModel<winrt::Windows::Internal::UI::Shell::IWindowTabDataModel>::RequestTabTearOut(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  signed int v8; // eax
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+38h] [rbp-20h]
  signed int v12; // [rsp+60h] [rbp+8h] BYREF

  v4 = *a1;
  v5 = *a3;
  v6 = *a2;
  v10 = 0;
  v7 = *v4;
  v11 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(v7 + 96))(v4, v6, v5, a4);
  return winrt::check_hresult(&v12, v8, &v10);
}
