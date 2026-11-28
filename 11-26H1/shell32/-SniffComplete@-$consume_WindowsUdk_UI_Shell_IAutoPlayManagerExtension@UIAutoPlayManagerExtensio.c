/*
 * XREFs of ?SniffComplete@?$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4AutoPlayContentTypes@Shell@UI@WindowsUdk@3@@Z @ 0x180354404
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x180222ADC (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802A7464 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension<winrt::WindowsUdk::UI::Shell::IAutoPlayManagerExtension>::SniffComplete(
        __int64 *a1,
        unsigned int *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = *a2;
  v6 = 0;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL))(v2, v3);
  return winrt::check_hresult(&v8, v4, (__int64)&v6);
}
