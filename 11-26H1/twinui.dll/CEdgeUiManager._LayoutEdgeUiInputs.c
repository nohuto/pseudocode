/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 * Callers:
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z
 *     ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z
 *     CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_365de650e1ac5599dc266c994eb504c2___1_IInspectable___unsigned_char_::Invoke
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_EnableEdgeInput@CEdgeUiManager@@AEAAXW4EdgeInputEnableState@1@@Z
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 *     ?_IsEdgeSwipeAllowedByPolicy@CEdgeUiManager@@AEAA_NXZ
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsQueryWin32SubsystemHostPresent
 *     McGenEventWrite_EventWriteTransfer
 *     Mirror_IsThreadRTL
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r12d
  __int64 v4; // rcx
  int v5; // r13d
  CEdgeUiManager *v6; // rcx
  __int64 v7; // r8
  char v8; // r15
  int v9; // edx
  _BYTE *v10; // rdi
  char v11; // dl
  ShareWindowHelpers *v12; // rcx
  __int64 v13; // r8
  int *v14; // r9
  bool v15; // di
  ShareWindowHelpers *v16; // rcx
  int *v17; // r9
  char IsShareWindowCommandSourceAvailable; // di
  TabletModeHelpers *v19; // rcx
  char v20; // al
  bool v21; // dl
  __int64 v22; // r9
  unsigned __int64 i; // rsi
  char v24; // dl
  unsigned __int64 j; // r15
  __int64 v26; // r12
  unsigned int v27; // eax
  __int64 v28; // r8
  bool v30; // [rsp+30h] [rbp-58h]
  __int128 v32; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+48h] [rbp-40h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 568);
  if ( v4 )
  {
    v32 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v4 + 56LL))(v4, 7LL, &v32);
    if ( v5 >= 0 )
    {
      if ( IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1
        || !CEdgeUiManager::_IsEdgeSwipeAllowedByPolicy(v6) )
      {
        v8 = 0;
        v9 = 0;
        v10 = (_BYTE *)(a1 + 253);
      }
      else
      {
        v8 = 1;
        v9 = 0;
        v10 = (_BYTE *)(a1 + 253);
        if ( !*(_BYTE *)(a1 + 253)
          && !*(_BYTE *)(a1 + 254)
          && !*(_BYTE *)(a1 + 255)
          && !*(_BYTE *)(a1 + 257)
          && !*(_BYTE *)(a1 + 258) )
        {
          IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v16, 0, v7, v17);
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
            && TabletModeHelpers::IsTabletMode(v19)
            || *(_BYTE *)(a1 + 256)
            || IsShareWindowCommandSourceAvailable && *(_BYTE *)(a1 + 252) )
          {
            v9 = 1;
          }
          else
          {
            v9 = 2;
          }
          v10 = (_BYTE *)(a1 + 253);
        }
      }
      CEdgeUiManager::_EnableEdgeInput(a1, v9, v7);
      v15 = !*(_BYTE *)(a1 + 252) && !*v10 && !*(_BYTE *)(a1 + 257) && v8 && !*(_BYTE *)(a1 + 258);
      v20 = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v12, v11, v13, v14);
      if ( *(_BYTE *)(a1 + 252) && v20 )
      {
        v15 = 1;
      }
      v21 = (unsigned int)Mirror_IsThreadRTL() != 0;
      v30 = v21;
      if ( (v2 & 0xFFFFFFF7) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 368) + 88LL))(
          *(_QWORD *)(a1 + 368),
          *(_QWORD *)(a1 + 560));
        v21 = v30;
      }
      for ( i = 0LL; i < 9; ++i )
      {
        LOBYTE(v22) = v21;
        (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, __int64))(**(_QWORD **)(a1 + 8 * i + 368) + 40LL))(
          *(_QWORD *)(a1 + 8 * i + 368),
          &v32,
          v2,
          v22);
        v24 = v15;
        for ( j = 0LL; v24 && j < *(_QWORD *)(a1 + 536); ++j )
        {
          v26 = *(_QWORD *)(a1 + 8 * i + 368);
          v33.Ptr = *(_QWORD *)(*(_QWORD *)v26 + 96LL);
          v27 = CEdgeUiManager::_IndexFromEdgeInput(
                  a1,
                  *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)(a1 + 528) + 8 * j));
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))v33.Ptr)(v26, v27);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * i + 368) + 48LL))(*(_QWORD *)(a1 + 8 * i + 368));
        v21 = v30;
        v2 = a2;
      }
      CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)(a1 + 144));
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &EdgeUi_Inputs_Layout_Complete,
          v28,
          1u,
          &v33);
      }
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v5;
}
