/*
 * XREFs of ?StartSwipe@TouchGestureProcessor@@QEAAXIAEBUPoint@Foundation@Windows@winrt@@@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Input::PhysicalGestureRecognizer_winrt::Windows::UI::Input::ManipulationUpdatedEventArgs___lambda_cd8c6316c996060cbab4a596526042be___::Invoke
 * Callees:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@0@XZ
 *     ??$ReportTouchSwipePerformed@IAEAIAEBMAEBM_NU?$com_ptr@UIServiceProvider@@@winrt@@@TouchGestureTelemetry@@SAX$$QEAIAEAIAEBM2$$QEA_N$$QEAU?$com_ptr@UIServiceProvider@@@winrt@@@Z
 *     ??$TouchSwipeStarted@AEAIAEAW4TouchGestureType@@@TouchGestureTelemetry@@SAXAEAIAEAW4TouchGestureType@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$com_ptr@UIMultitaskingViewVisibilityNotification@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@1@XZ
 *     ?FinishPreviousGestureIfNeeded@TouchGestureProcessor@@AEAAXAEBU?$com_ptr@UITouchSwipe@@@winrt@@@Z
 *     ?GetSwipeType@TouchGestureProcessor@@AEAA?AW4TouchGestureType@@MM@Z
 *     ?GetTouchGestureTarget@TouchGestureSettings@@QEAA?AU?$com_ptr@UITouchSwipe@@@winrt@@IW4TouchGestureType@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?PixelToHimetric@TouchGestureProcessor@@AEAA?AUPoint@Foundation@Windows@winrt@@AEBU2345@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchGestureProcessor::StartSwipe(
        TouchGestureProcessor *this,
        int a2,
        const struct winrt::Windows::Foundation::Point *a3)
{
  int SwipeType; // edi
  volatile signed __int32 *v7; // rdx
  int v8; // esi
  __int64 *v9; // rax
  volatile signed __int32 *v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rax
  __int64 *i; // rdx
  __int64 *j; // r8
  int v16; // edi
  volatile signed __int32 *v17; // rdx
  __int64 *v18; // rdi
  __int64 *v19; // rcx
  __int64 *k; // rax
  __int64 *m; // rcx
  __int64 *v22; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v24[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v25; // [rsp+48h] [rbp-18h]
  int v26; // [rsp+58h] [rbp-8h]
  int v27; // [rsp+A8h] [rbp+48h] BYREF
  RTL_SRWLOCK v28; // [rsp+B0h] [rbp+50h] BYREF
  volatile signed __int32 *v29; // [rsp+B8h] [rbp+58h] BYREF

  v27 = a2;
  SwipeType = TouchGestureProcessor::GetSwipeType((__int64)this, *(float *)a3, *((float *)a3 + 1));
  LODWORD(v28.Ptr) = SwipeType;
  TouchGestureTelemetry::TouchSwipeStarted<unsigned int &,enum TouchGestureType &>(&v27, (int *)&v28);
  if ( SwipeType )
  {
    if ( *((_QWORD *)this + 1) )
    {
      v8 = *((_DWORD *)this + 27);
    }
    else
    {
      v8 = a2;
    }
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>>(
      (volatile signed __int32 **)&v28,
      v7);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&v28) )
    {
      v9 = tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::operator->(
             (volatile signed __int32 **)&v28,
             (__int64 *)&v29);
      *(_DWORD *)(*v9 + 272) |= SwipeType;
      tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(&v29);
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::operator->(
                     (volatile signed __int32 **)&v28,
                     (__int64 *)&v29)
                + 276) = v8;
      tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(&v29);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v28);
    TouchGestureSettings::GetTouchGestureTarget(*((_QWORD *)this + 2), (__int64 *)&v22, v8, SwipeType);
    if ( v22 )
    {
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>>(
        (volatile signed __int32 **)&v28,
        v10);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&v28) )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::operator->(
                      (volatile signed __int32 **)&v28,
                      (__int64 *)&v29)
                 + 280) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(&v29);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v28);
      TouchGestureProcessor::FinishPreviousGestureIfNeeded((__int64)this, &v22);
      v11 = std::chrono::steady_clock::now(&v28);
      v12 = *v11;
      *((_QWORD *)this + 14) = *v11;
      v25 = 0LL;
      v26 = 1;
      v24[0] = SwipeType;
      v24[1] = a2;
      *(_QWORD *)&v25 = *(_QWORD *)TouchGestureProcessor::PixelToHimetric(v12, (float *)&v28, (float *)a3);
      v13 = (__int64 *)*((_QWORD *)this + 18);
      if ( *((_BYTE *)v13 + 25) )
      {
        i = (__int64 *)v13[2];
      }
      else
      {
        i = (__int64 *)*v13;
        if ( *(_BYTE *)(*v13 + 25) )
        {
          for ( i = (__int64 *)v13[1]; !*((_BYTE *)i + 25) && v13 == (__int64 *)*i; i = (__int64 *)i[1] )
          {
            v13 = i;
          }
          if ( *((_BYTE *)v13 + 25) )
          {
            i = v13;
          }
        }
        else
        {
          for ( j = (__int64 *)i[2]; !*((_BYTE *)j + 25); j = (__int64 *)j[2] )
          {
            i = j;
          }
        }
      }
      v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _DWORD *))(*v22 + 24))(v22, *((unsigned int *)i + 7), v24);
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>>(
        (volatile signed __int32 **)&v28,
        v17);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&v28) )
      {
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::operator->(
                       (volatile signed __int32 **)&v28,
                       (__int64 *)&v29)
                  + 288) = v16;
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(&v29);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v28);
      *((_DWORD *)this + 27) = v8;
      v18 = v22;
      if ( *(__int64 **)this != v22 )
      {
        if ( *(_QWORD *)this )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this);
        }
        *(_QWORD *)this = v18;
        if ( v18 )
        {
          (*(void (__fastcall **)(__int64 *))(*v18 + 8))(v18);
        }
      }
      *((_WORD *)this + 146) = 0;
      *((_DWORD *)this + 72) = 0;
      v28.Ptr = 0LL;
      winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=(
        (IUnknownVtbl *)((char *)this + 8),
        (__int64 *)&v28);
      if ( v28.Ptr )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v28);
      }
      v23 = *(_QWORD *)(*((_QWORD *)this + 2) + 24LL);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
      LOBYTE(v28.Ptr) = *((_QWORD *)this + 1) != 0LL;
      v19 = (__int64 *)*((_QWORD *)this + 18);
      if ( *((_BYTE *)v19 + 25) )
      {
        k = (__int64 *)v19[2];
      }
      else
      {
        k = (__int64 *)*v19;
        if ( *(_BYTE *)(*v19 + 25) )
        {
          for ( k = (__int64 *)v19[1]; !*((_BYTE *)k + 25) && v19 == (__int64 *)*k; k = (__int64 *)k[1] )
          {
            v19 = k;
          }
          if ( *((_BYTE *)v19 + 25) )
          {
            k = v19;
          }
        }
        else
        {
          for ( m = (__int64 *)k[2]; !*((_BYTE *)m + 25); m = (__int64 *)m[2] )
          {
            k = m;
          }
        }
      }
      LODWORD(v29) = *((_DWORD *)k + 7);
      TouchGestureTelemetry::ReportTouchSwipePerformed<unsigned int,unsigned int &,float const &,float const &,bool,winrt::com_ptr<IServiceProvider>>(
        (int *)&v29,
        (int *)this + 27,
        (float *)a3,
        (float *)a3 + 1,
        (char *)&v28,
        &v23);
      if ( v23 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v23);
      }
    }
    if ( v22 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v22);
    }
  }
}
