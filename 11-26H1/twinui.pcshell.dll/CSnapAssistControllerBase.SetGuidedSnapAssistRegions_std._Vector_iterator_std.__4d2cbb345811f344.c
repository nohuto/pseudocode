/*
 * XREFs of ??$SetGuidedSnapAssistRegions@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@0@Z
 * Callers:
 *     ?StartGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJIPEAURect@Foundation@Windows@@@Z
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     ?TriggerSnapAssistWithRegions@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4SNAP_ASSIST_VIEW_FLAGS@@PEBUtagRECT@@I@Z
 * Callees:
 *     ??$_Emplace_back_internal@AEAUCRect@Geometry@@@?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXAEAUCRect@Geometry@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ??D?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@@std@@QEBAAEAUApplicationViewHistory@SnapEducationHandler@@XZ
 *     ?EndGuidedSnapAssist@CSnapAssistControllerBase@@IEAAXW4GuidedSnapAssistResult@1@V?$vector@_KV?$allocator@_K@std@@@std@@@Z
 *     ?pop_back@?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAXXZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSnapAssistControllerBase::SetGuidedSnapAssistRegions<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Geometry::CRect>>>>(
        __int64 a1,
        __int128 *a2,
        __int128 *a3)
{
  __int64 v6; // r10
  __int64 v7; // r9
  __int128 v8; // xmm0
  __int64 v9; // r10
  __int64 v10; // r9
  int v11; // edi
  __int128 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  volatile signed __int32 *v14; // [rsp+70h] [rbp+30h] BYREF
  RTL_SRWLOCK *v15; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  CSnapAssistControllerBase::EndGuidedSnapAssist(a1, 0, &v12);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 168));
  v15 = (RTL_SRWLOCK *)(a1 + 168);
  v6 = *(_QWORD *)(a1 + 200);
  *(_QWORD *)&v12 = a1 + 176;
  v7 = v6 + *(_QWORD *)(a1 + 208);
  while ( 1 )
  {
    *((_QWORD *)&v12 + 1) = v6;
    if ( v6 == v7 )
    {
      while ( a2 != a3 )
      {
        std::deque<tagRECT>::_Emplace_back_internal<Geometry::CRect &>((_QWORD *)(a1 + 176), a2++);
      }
      goto LABEL_10;
    }
    if ( a2 == a3 )
    {
      break;
    }
    v8 = *a2;
    *(_OWORD *)std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<SnapEducationHandler::ApplicationViewHistory>>>::operator*((__int64 *)&v12) = v8;
    v6 = v9 + 1;
    ++a2;
  }
  if ( v7 != v6 )
  {
    do
    {
      std::deque<tagRECT>::pop_back(a1 + 176);
    }
    while ( v10 != 1 );
  }
LABEL_10:
  v11 = *(_DWORD *)(a1 + 208);
  if ( v11 )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::start(
      (volatile signed __int32 **)(a1 + 240),
      &v12);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                   (volatile signed __int32 **)(a1 + 240),
                   (__int64 *)&v14)
              + 272) = v11;
    tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v14);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
  }
  else if ( a1 != -168 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 168));
  }
}
