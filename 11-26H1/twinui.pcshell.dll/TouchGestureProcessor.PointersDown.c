/*
 * XREFs of ?PointersDown@TouchGestureProcessor@@QEAAXI@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f4166e70fe1a3f6ebbab251e60ef156b__void_::_Do_call
 * Callees:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@0@XZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@1@XZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetTouchGestureTarget@TouchGestureSettings@@QEAA?AU?$com_ptr@UITouchSwipe@@@winrt@@IW4TouchGestureType@@@Z
 *     ?PointersDown@TouchGestureTelemetry@@SAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchGestureProcessor::PointersDown(TouchGestureProcessor *this, volatile signed __int32 *a2)
{
  int v2; // ebx
  __int64 *v4; // rax
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rdx
  __int64 v7; // rax
  __int64 *v8; // rax
  __int64 *i; // rdx
  __int64 *j; // r8
  int v11; // esi
  volatile signed __int32 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  _DWORD v15[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v16; // [rsp+28h] [rbp-18h]
  int v17; // [rsp+38h] [rbp-8h]
  __int64 v18; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int32 *v19; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v20; // [rsp+78h] [rbp+38h] BYREF

  v2 = (int)a2;
  if ( (*(_BYTE *)(*((_QWORD *)this + 2) + 32LL) & 1) != 0 )
  {
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>>(&v20, a2);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&v20) )
    {
      v4 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::ensure_data(&v20);
      tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(
        (__int64 *)&v19,
        v4);
      v5 = v19;
      *((_DWORD *)v19 + 68) = 1;
      *((_DWORD *)v5 + 69) = v2;
      tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::close(&v19);
      tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(&v19);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>(&v20);
    TouchGestureSettings::GetTouchGestureTarget(*((_QWORD *)this + 2), &v18, v2, 1);
    v7 = v18;
    if ( v18 )
    {
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>>(&v19, v6);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&v19) )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::operator->(
                      &v19,
                      (__int64 *)&v20)
                 + 280) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(&v20);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>(&v19);
      v16 = 0LL;
      v17 = 1;
      v15[0] = 1;
      v15[1] = v2;
      v8 = (__int64 *)*((_QWORD *)this + 18);
      if ( *((_BYTE *)v8 + 25) )
      {
        i = (__int64 *)v8[2];
      }
      else
      {
        i = (__int64 *)*v8;
        if ( *(_BYTE *)(*v8 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)*i; i = (__int64 *)i[1] )
          {
            v8 = i;
          }
          if ( *((_BYTE *)v8 + 25) )
          {
            i = v8;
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
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v18 + 24LL))(
              v18,
              *((unsigned int *)i + 7),
              v15);
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>>(&v19, v12);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&v19) )
      {
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::operator->(
                       &v19,
                       (__int64 *)&v20)
                  + 284) = v11;
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(&v20);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>(&v19);
      *((_DWORD *)this + 27) = v2;
      v14 = v18;
      if ( *((_QWORD *)this + 1) != v18 )
      {
        if ( *((_QWORD *)this + 1) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 1);
        }
        *((_QWORD *)this + 1) = v14;
        if ( v14 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        }
      }
      TouchGestureTelemetry::PointersDown(v13);
      v7 = v18;
    }
    if ( v7 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v18);
    }
  }
}
