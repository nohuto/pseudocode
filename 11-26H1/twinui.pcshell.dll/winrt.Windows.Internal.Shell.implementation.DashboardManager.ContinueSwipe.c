/*
 * XREFs of ?ContinueSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0_lambda_8310241115156db3d8926b31d9f5a4c3_@@QEAA@PEAV?$SimpleVectorIterator@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@V?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@4Collections@Foundation@5@UDisplayRegionIdLifetimeTraits@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAEAEAV_lambda_08f4cb743079a90dc8e15f092a1add52_@@@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?TryWithRpcDisconnectFallbackAndTimeout@Shell@Internal@Windows@@YAJK$$QEAV?$function@$$A6AJXZ@wistd@@0$$QEAV?$function@$$A6A_NJ@Z@5@@Z
 *     __security_check_cookie
 *     wistd::function_long___cdecl(void)_::function_long___cdecl(void)___lambda_4d0418e84bc301d858ee21f15cf691e0__void_
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::ContinueSwipe(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        volatile signed __int32 *a2,
        struct tagPOINT a3)
{
  char v4; // di
  volatile signed __int32 *v5; // rbx
  unsigned int v6; // edi
  volatile signed __int32 *v7; // rbx
  _QWORD *v8; // rax
  __int64 result; // rax
  volatile signed __int32 *v10; // kr00_8
  volatile signed __int32 *v11; // rbx
  signed __int32 v12[8]; // [rsp+0h] [rbp-228h] BYREF
  volatile signed __int32 *v13; // [rsp+20h] [rbp-208h] BYREF
  struct tagPOINT v14; // [rsp+28h] [rbp-200h] BYREF
  _BYTE v15[56]; // [rsp+30h] [rbp-1F8h] BYREF
  volatile signed __int32 *v16; // [rsp+68h] [rbp-1C0h]
  __int128 v17; // [rsp+70h] [rbp-1B8h] BYREF
  __int64 v18; // [rsp+80h] [rbp-1A8h]
  __int64 v19[3]; // [rsp+90h] [rbp-198h] BYREF
  char v20[8]; // [rsp+A8h] [rbp-180h] BYREF
  _QWORD v21[14]; // [rsp+B0h] [rbp-178h] BYREF
  char v22[8]; // [rsp+120h] [rbp-108h] BYREF
  _QWORD v23[14]; // [rsp+128h] [rbp-100h] BYREF
  _BYTE v24[120]; // [rsp+198h] [rbp-90h] BYREF

  v14 = a3;
  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>>(
    (struct wil::details::IFailureCallback *)v15,
    a2);
  v13 = 0LL;
  v4 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 18, &v13);
  v5 = v16;
  v13 = v16;
  if ( v16 )
  {
    _InterlockedIncrement(v16 + 80);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v5 + 2));
  *((_BYTE *)v5 + 275) = v4;
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v13);
  v6 = -2147483638;
  v7 = v16;
  v13 = v16;
  if ( v16 )
  {
    _InterlockedIncrement(v16 + 80);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v7 + 2));
  LOBYTE(v7) = *((_BYTE *)v7 + 275);
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v13);
  if ( (_BYTE)v7 )
  {
    v7 = v16;
    v13 = v16;
    if ( v16 )
    {
      _InterlockedIncrement(v16 + 80);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v7 + 2));
    *((_BYTE *)v7 + 277) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v13);
    tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v16 + 2));
  }
  else
  {
    v21[0] = ___7____func_P6A_NJ__E__A6A_NJ_Z___function_wistd__6B_;
    v21[1] = Windows::Internal::Shell::IsRpcDisconnectOrCancelError;
    v21[13] = v21;
    v23[0] = off_18079CC00;
    v23[13] = v23;
    v8 = _lambda_8310241115156db3d8926b31d9f5a4c3_::_lambda_8310241115156db3d8926b31d9f5a4c3_(
           (HSTRING_HEADER *)v19,
           (__int64)this - 8,
           (__int64)&v14,
           (__int64)v15);
    v17 = *(_OWORD *)v8;
    v18 = v8[2];
    wistd::function_long___cdecl_void__::function_long___cdecl_void____lambda_4d0418e84bc301d858ee21f15cf691e0__void_(
      (__int64)v24,
      (__int64)&v17);
    v6 = Windows::Internal::Shell::TryWithRpcDisconnectFallbackAndTimeout(
           0x1F4u,
           (__int64)v24,
           (__int64)v22,
           (__int64)v20);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v24);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v20);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((__int64)v15);
  result = v6;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v10 = v7;
      tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>>(
        (struct wil::details::IFailureCallback *)v15,
        v12);
      v11 = v16;
      v13 = v16;
      if ( v16 )
      {
        _InterlockedIncrement(v16 + 80);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v11 + 2));
      *((_BYTE *)v11 + 277) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v13);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v16 + 2));
      tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((__int64)v15);
      v7 = v10;
      result = 2147500037LL;
      continue;
    }
    break;
  }
  return result;
}
