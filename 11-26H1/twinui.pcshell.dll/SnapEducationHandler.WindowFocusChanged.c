/*
 * XREFs of ?WindowFocusChanged@SnapEducationHandler@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@SnapEducationHandler@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$emplace_front@UApplicationViewHistory@SnapEducationHandler@@@?$deque@UApplicationViewHistory@SnapEducationHandler@@V?$allocator@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@QEAAAEAUApplicationViewHistory@SnapEducationHandler@@$$QEAU23@@Z
 *     ??0?$deque@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$allocator@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@3@@std@@QEAA@AEBV01@@Z
 *     ??1?$deque@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$allocator@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@3@@std@@QEAA@XZ
 *     ??4?$deque@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$allocator@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@3@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??D?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@std@@@std@@@std@@QEBAAEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@1@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@QEAA?AW4Variant_SETest@@W4VariantReportingKind@3@_N@Z
 *     ?_Address_subscript@?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@QEAAPEAUtagPRESENTFRAME@@_K@Z
 *     ?_Tidy@?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 *     ?erase@?$deque@_KV?$allocator@_K@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@2@0@Z
 *     ?erase@?$deque@UApplicationViewHistory@SnapEducationHandler@@V?$allocator@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@@2@0@Z
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?push_front@?$deque@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$allocator@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@3@@std@@QEAAXAEBV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@2@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapEducationHandler::WindowFocusChanged(SnapEducationHandler *this, HWND a2, char a3)
{
  wil::details *v5; // rcx
  int v6; // eax
  __int64 v7; // r13
  _QWORD *v8; // rax
  bool v9; // zf
  char *v10; // rbx
  __int64 v11; // rsi
  __int64 *v12; // rdi
  __int64 v13; // r10
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r9
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r9
  _QWORD *v21; // r15
  unsigned __int64 v22; // r14
  __int64 v23; // r9
  __int64 v24; // r11
  __int64 v25; // rax
  __int128 v26; // [rsp+28h] [rbp-89h] BYREF
  __int64 v27; // [rsp+38h] [rbp-79h]
  __int128 v28; // [rsp+48h] [rbp-69h] BYREF
  __int64 v29; // [rsp+58h] [rbp-59h]
  __int128 v30; // [rsp+68h] [rbp-49h] BYREF
  __int128 v31; // [rsp+78h] [rbp-39h]
  __int64 v32; // [rsp+88h] [rbp-29h]
  __int64 *v33[2]; // [rsp+90h] [rbp-21h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-11h]
  _QWORD v35[2]; // [rsp+A8h] [rbp-9h] BYREF
  void *v36[6]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 ticks; // [rsp+118h] [rbp+67h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::__private_GetVariant(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SETest>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3) == 1 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::GetCachedVariantState(v5, (__int64)&ticks);
    v6 = HIDWORD(ticks);
  }
  else
  {
    v6 = 1966852;
  }
  *((_DWORD *)this + 6) = v6;
  ticks = _Xtime_get_ticks();
  v7 = ticks - 10000000LL * *((unsigned __int8 *)this + 26);
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits>(16LL);
  v8[1] = 0LL;
  *(_QWORD *)&v30 = v8;
  *v8 = &v30;
  v9 = (SnapEducationHandler *)((char *)this + 32) == 0LL;
  v10 = (char *)this + 32;
  v11 = *((_QWORD *)v10 + 3);
  if ( v9 )
  {
    v12 = 0LL;
  }
  else
  {
    v12 = *(__int64 **)v10;
  }
  while ( v11 != *((_QWORD *)v10 + 4) + *((_QWORD *)v10 + 3) )
  {
    if ( v12 )
    {
      v18 = *v12;
    }
    else
    {
      v18 = 0LL;
    }
    v19 = std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>::_Address_subscript(v18, v11);
    v21 = (_QWORD *)(v19 + 8);
    if ( v7 >= *(_QWORD *)(v19 + 8) )
    {
      if ( v10 )
      {
        v25 = *(_QWORD *)v10;
      }
      else
      {
        v25 = 0LL;
      }
      v27 = v20;
      v28 = (unsigned __int64)v12;
      v29 = v11;
      std::deque<SnapEducationHandler::ApplicationViewHistory>::erase(
        (__int64 **)v10,
        v33,
        (__int64)&v28,
        (__int64)&v26,
        v25,
        0LL);
      break;
    }
    if ( *(HWND *)v19 == a2 )
    {
      std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::operator=(
        (__int64)&v30,
        v19 + 16);
      std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::push_front(
        (__int64)&v30,
        v21);
      v27 = v11 + 1;
      v28 = (unsigned __int64)v12;
      v29 = v11;
      std::deque<SnapEducationHandler::ApplicationViewHistory>::erase(
        (__int64 **)v10,
        v33,
        (__int64)&v28,
        (__int64)&v26,
        (__int64)v12,
        0LL);
      v12 = v33[0];
      v11 = v34;
    }
    else
    {
      ++v11;
    }
  }
  v13 = *((_QWORD *)&v31 + 1);
  v33[1] = 0LL;
  v14 = v30;
  v33[0] = (__int64 *)v30;
  v34 = *((_QWORD *)&v31 + 1) + v32;
  if ( (_QWORD)v30 )
  {
    v15 = *(_QWORD *)v30;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = v32;
  while ( v16 > 0 )
  {
    *(_QWORD *)&v28 = v15;
    v22 = ((unsigned __int64)v16 >> 1) + v13;
    *((_QWORD *)&v28 + 1) = v22;
    v26 = v28;
    if ( *(_QWORD *)std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>>>::operator*((__int64)&v26) < v7 )
    {
      v16 = v24;
    }
    else
    {
      v13 = v22 + 1;
      v16 = -1 - v24 + v23;
    }
  }
  v27 = v13;
  std::deque<unsigned __int64>::erase((__int64)&v30, (__int64 **)&v28, (__int64)&v26, (__int64)v33, v14, 0LL);
  v35[0] = a2;
  v35[1] = ticks;
  std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>(
    v36,
    (__int64)&v30);
  std::deque<SnapEducationHandler::ApplicationViewHistory>::emplace_front<SnapEducationHandler::ApplicationViewHistory>(
    v10,
    v35);
  std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::~deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>(v36);
  std::deque<tagRECT>::_Tidy(&v30);
  v17 = (void *)v30;
  *(_QWORD *)&v30 = 0LL;
  std::_Deallocate<16>(v17, (struct std::nothrow_t *)0x10);
}
