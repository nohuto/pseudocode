/*
 * XREFs of ?ClassifyTaskbarEdgeSubZone@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4TaskbarEdgeSubZone@1234567@W4EdgeLocation@34567@AEBUPoint@Foundation@67@@Z
 * Callers:
 *     ?AnimateViewsForEdge@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?ReportViewDragGesture@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXW4EdgeLocation@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@1@XZ
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ClassifyTaskbarEdgeSubZone(
        __int64 a1,
        int a2,
        float *a3)
{
  unsigned int v3; // ebx
  volatile signed __int32 **v6; // rax
  float v7; // xmm7_4
  int v8; // xmm6_4
  volatile signed __int32 *v9; // rcx
  HMONITOR v10; // rax
  LONG v11; // eax
  __m128i v12; // xmm0
  float v13; // xmm1_4
  volatile signed __int32 *v14; // rcx
  volatile signed __int32 **v15; // rax
  volatile signed __int32 *v17; // [rsp+28h] [rbp-19h] BYREF
  __int128 pt; // [rsp+30h] [rbp-11h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-1h] BYREF

  v3 = 0;
  v17 = 0LL;
  v6 = tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::ensure_data(&v17);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v6 + 2), &pt);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::operator->(
                 &v17,
                 (volatile signed __int32 **)&pt)
  + 68) = a2;
  tip2::test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::~test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>((volatile signed __int32 **)&pt);
  v7 = *a3;
  v8 = *((_DWORD *)a3 + 1);
  v9 = *tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::operator->(
          &v17,
          (volatile signed __int32 **)&pt);
  *((float *)v9 + 69) = v7;
  *((_DWORD *)v9 + 70) = v8;
  tip2::test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::~test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>((volatile signed __int32 **)&pt);
  LODWORD(pt) = (int)*a3;
  DWORD1(pt) = (int)a3[1];
  v10 = MonitorFromPoint((POINT)pt, 1u);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( GetMonitorInfoW(v10, &mi) )
  {
    if ( ((a2 - 1) & 0xFFFFFFFD) != 0 )
    {
      v11 = mi.rcMonitor.bottom - mi.rcMonitor.top;
      v12 = _mm_cvtsi32_si128(mi.rcMonitor.top);
      v13 = a3[1];
    }
    else
    {
      v11 = mi.rcMonitor.right - mi.rcMonitor.left;
      v12 = _mm_cvtsi32_si128(mi.rcMonitor.left);
      v13 = *a3;
    }
    LOBYTE(v3) = (float)((float)(v13 - _mm_cvtepi32_ps(v12).m128_f32[0]) / (float)v11) >= 0.75;
    v14 = *tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::operator->(
             &v17,
             (volatile signed __int32 **)&pt);
    *((_DWORD *)v14 + 71) = v3;
    *((_BYTE *)v14 + 288) = 1;
    tip2::test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::~test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>((volatile signed __int32 **)&pt);
    v15 = tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::operator->(
            &v17,
            (volatile signed __int32 **)&pt);
    tip2::details::shared_data<0,0,0>::complete_helper((__int64)(*v15 + 2), 2048, 0xAu);
    tip2::test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::~test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>((volatile signed __int32 **)&pt);
  }
  else if ( v17 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v17 + 2));
  }
  wil::com_ptr_t<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>,wil::err_returncode_policy>(&v17);
  return v3;
}
