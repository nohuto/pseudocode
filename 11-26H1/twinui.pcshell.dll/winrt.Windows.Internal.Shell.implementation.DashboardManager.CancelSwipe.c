/*
 * XREFs of ?CancelSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?TryWithRpcDisconnectFallbackAndTimeout@Shell@Internal@Windows@@YAJK$$QEAV?$function@$$A6AJXZ@wistd@@0$$QEAV?$function@$$A6A_NJ@Z@5@@Z
 *     __security_check_cookie
 *     wistd::function_long___cdecl(void)_::function_long___cdecl(void)___lambda_d41ed69f19276f01270c39f27181eb84__void_
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::CancelSwipe(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        volatile signed __int32 *a2)
{
  char v3; // si
  __int64 v4; // rbx
  unsigned int v5; // esi
  __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // kr00_8
  __int64 v9; // rbx
  signed __int32 v10[8]; // [rsp+0h] [rbp-1F8h] BYREF
  __int128 v11; // [rsp+20h] [rbp-1D8h] BYREF
  _BYTE v12[56]; // [rsp+30h] [rbp-1C8h] BYREF
  __int64 v13; // [rsp+68h] [rbp-190h]
  struct tagRECT v14; // [rsp+70h] [rbp-188h] BYREF
  _BYTE v15[8]; // [rsp+80h] [rbp-178h] BYREF
  _QWORD v16[14]; // [rsp+88h] [rbp-170h] BYREF
  _BYTE v17[8]; // [rsp+F8h] [rbp-100h] BYREF
  _QWORD v18[14]; // [rsp+100h] [rbp-F8h] BYREF
  _BYTE v19[120]; // [rsp+170h] [rbp-88h] BYREF

  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>>(
    (struct wil::details::IFailureCallback *)v12,
    a2);
  *(_QWORD *)&v11 = 0LL;
  v3 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 18, &v11);
  v4 = v13;
  *(_QWORD *)&v11 = v13;
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 320));
  }
  tip2::details::shared_data<1,0,0>::begin_update(v4 + 8);
  *(_BYTE *)(v4 + 275) = v3;
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((volatile signed __int32 **)&v11);
  v5 = -2147483638;
  v6 = v13;
  *(_QWORD *)&v11 = v13;
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 320));
  }
  tip2::details::shared_data<1,0,0>::begin_update(v6 + 8);
  LOBYTE(v6) = *(_BYTE *)(v6 + 275);
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((volatile signed __int32 **)&v11);
  if ( (_BYTE)v6 )
  {
    v6 = v13;
    *(_QWORD *)&v11 = v13;
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 320));
    }
    tip2::details::shared_data<1,0,0>::begin_update(v6 + 8);
    *(_BYTE *)(v6 + 279) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((volatile signed __int32 **)&v11);
  }
  else
  {
    v16[0] = ___7____func_P6A_NJ__E__A6A_NJ_Z___function_wistd__6B_;
    v16[1] = Windows::Internal::Shell::IsRpcDisconnectOrCancelError;
    v16[13] = v16;
    v18[0] = off_18079CC00;
    v18[13] = v18;
    v11 = *(_OWORD *)_lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
                       &v14,
                       (__int64)this - 8,
                       (__int64)v12);
    wistd::function_long___cdecl_void__::function_long___cdecl_void____lambda_d41ed69f19276f01270c39f27181eb84__void_(
      (__int64)v19,
      &v11);
    v5 = Windows::Internal::Shell::TryWithRpcDisconnectFallbackAndTimeout(
           0x1F4u,
           (__int64)v19,
           (__int64)v17,
           (__int64)v15);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v19);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v17);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v15);
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock(v13 + 8);
  tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((__int64)v12);
  result = v5;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v8 = v6;
      tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>>(
        (struct wil::details::IFailureCallback *)v12,
        v10);
      v9 = v13;
      *(_QWORD *)&v11 = v13;
      if ( v13 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 320));
      }
      tip2::details::shared_data<1,0,0>::begin_update(v9 + 8);
      *(_BYTE *)(v9 + 279) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((volatile signed __int32 **)&v11);
      tip2::details::shared_data<1,0,0>::complete_without_lock(v13 + 8);
      tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((__int64)v12);
      v6 = v8;
      result = 2147500037LL;
      continue;
    }
    break;
  }
  return result;
}
