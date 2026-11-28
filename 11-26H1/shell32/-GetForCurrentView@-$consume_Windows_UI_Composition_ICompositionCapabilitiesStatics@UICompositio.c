/*
 * XREFs of ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F1F2C
 * Callers:
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z @ 0x1800F2CD0 (-Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z.c)
 *     ??0Composition@@QEAA@AEBUmake_private@0@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18015C0D8 (--0Composition@@QEAA@AEBUmake_private@0@$$QEAV-$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy.c)
 *     ?_lambda_invoker_cdecl_@_lambda_bb63c1a24b77accf0d831775b1dbb5b6_@@CA@AEBUICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@Z @ 0x18015C210 (-_lambda_invoker_cdecl_@_lambda_bb63c1a24b77accf0d831775b1dbb5b6_@@CA@AEBUICompositionCapabiliti.c)
 *     ?GetDisplayMonitorInfoForMonitors@@YA?AV?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEBV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@2@@Z @ 0x1801FC264 (-GetDisplayMonitorInfoForMonitors@@YA-AV-$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@.c)
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ @ 0x180201DCC (-EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ.c)
 *     ?_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x180203658 (-_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA-AUCompositionEffectBrush@Composition@UI@Win.c)
 *     _lambda_808368040b0a38c5324cc6b8b7c5b108_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_ @ 0x180221E34 (_lambda_808368040b0a38c5324cc6b8b7c5b108_--operator()_winrt--Windows--Foundation--IInspectable_c.c)
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x180495520 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x1804967B0 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  _QWORD *result; // rax
  int v6; // [rsp+28h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  _QWORD *v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = a2;
  v3 = *a1;
  v8 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, &v8);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4, &v6);
  result = a2;
  *a2 = v8;
  return result;
}
