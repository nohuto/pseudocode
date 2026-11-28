/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10
 * Callers:
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180009C20 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18000A820 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18000ABD0 (-WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke @ 0x18000AD70 (CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___--Invoke.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x18000ADB0 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x18000AEE0 (-NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18000B2E0 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1800B0820 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x1800C2840 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CA050 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x1801CECC0 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_365de650e1ac5599dc266c994eb504c2___1_IInspectable___unsigned_char_::Invoke @ 0x1801CED90 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_1801CED90.c)
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x1801CEFA0 (-ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z @ 0x1801CF0F0 (-OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1801CF600 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x1800097C0 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180009D5C (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_EnableEdgeInput@CEdgeUiManager@@AEAAXW4EdgeInputEnableState@1@@Z @ 0x180013244 (-_EnableEdgeInput@CEdgeUiManager@@AEAAXW4EdgeInputEnableState@1@@Z.c)
 *     Mirror_IsThreadRTL @ 0x180038884 (Mirror_IsThreadRTL.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_IsEdgeSwipeAllowedByPolicy@CEdgeUiManager@@AEAA_NXZ @ 0x18009A444 (-_IsEdgeSwipeAllowedByPolicy@CEdgeUiManager@@AEAA_NXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800C9A00 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x1800CB340 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x180109280 (IsQueryWin32SubsystemHostPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r12d
  __int64 v4; // rcx
  int v5; // r13d
  CEdgeUiManager *v6; // rcx
  char v7; // r15
  __int64 v8; // rdx
  _BYTE *v9; // rdi
  ShareWindowHelpers *v10; // rcx
  bool v11; // di
  ShareWindowHelpers *v12; // rcx
  bool IsShareWindowCommandSourceAvailable; // di
  TabletModeHelpers *v14; // rcx
  bool v15; // al
  bool v16; // dl
  __int64 v17; // r9
  unsigned __int64 i; // rsi
  char v19; // dl
  unsigned __int64 j; // r15
  __int64 v21; // r12
  unsigned int v22; // eax
  __int64 v23; // r8
  bool v25; // [rsp+30h] [rbp-58h]
  __int128 v27; // [rsp+38h] [rbp-50h] BYREF
  __int64 (__fastcall *v28[2])(_QWORD, _QWORD); // [rsp+48h] [rbp-40h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 568);
  if ( v4 )
  {
    v27 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v4 + 56LL))(v4, 7LL, &v27);
    if ( v5 >= 0 )
    {
      if ( (unsigned __int8)IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1
        || !CEdgeUiManager::_IsEdgeSwipeAllowedByPolicy(v6) )
      {
        v7 = 0;
        v8 = 0LL;
        v9 = (_BYTE *)(a1 + 253);
      }
      else
      {
        v7 = 1;
        v8 = 0LL;
        v9 = (_BYTE *)(a1 + 253);
        if ( !*(_BYTE *)(a1 + 253)
          && !*(_BYTE *)(a1 + 254)
          && !*(_BYTE *)(a1 + 255)
          && !*(_BYTE *)(a1 + 257)
          && !*(_BYTE *)(a1 + 258) )
        {
          IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v12);
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
            && TabletModeHelpers::IsTabletMode(v14)
            || *(_BYTE *)(a1 + 256)
            || IsShareWindowCommandSourceAvailable && *(_BYTE *)(a1 + 252) )
          {
            v8 = 1LL;
          }
          else
          {
            v8 = 2LL;
          }
          v9 = (_BYTE *)(a1 + 253);
        }
      }
      CEdgeUiManager::_EnableEdgeInput(a1, v8);
      v11 = !*(_BYTE *)(a1 + 252) && !*v9 && !*(_BYTE *)(a1 + 257) && v7 && !*(_BYTE *)(a1 + 258);
      v15 = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v10);
      if ( *(_BYTE *)(a1 + 252) && v15 )
        v11 = 1;
      v16 = (unsigned int)Mirror_IsThreadRTL() != 0;
      v25 = v16;
      if ( (v2 & 0xFFFFFFF7) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 368) + 88LL))(
          *(_QWORD *)(a1 + 368),
          *(_QWORD *)(a1 + 560));
        v16 = v25;
      }
      for ( i = 0LL; i < 9; ++i )
      {
        LOBYTE(v17) = v16;
        (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, __int64))(**(_QWORD **)(a1 + 8 * i + 368) + 40LL))(
          *(_QWORD *)(a1 + 8 * i + 368),
          &v27,
          v2,
          v17);
        v19 = v11;
        for ( j = 0LL; v19 && j < *(_QWORD *)(a1 + 536); ++j )
        {
          v21 = *(_QWORD *)(a1 + 8 * i + 368);
          v28[0] = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v21 + 96LL);
          v22 = CEdgeUiManager::_IndexFromEdgeInput(
                  a1,
                  *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)(a1 + 528) + 8 * j));
          v19 = v28[0](v21, v22);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * i + 368) + 48LL))(*(_QWORD *)(a1 + 8 * i + 368));
        v16 = v25;
        v2 = a2;
      }
      CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)(a1 + 144));
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &EdgeUi_Inputs_Layout_Complete,
          v23,
          1LL,
          v28);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v5;
}
