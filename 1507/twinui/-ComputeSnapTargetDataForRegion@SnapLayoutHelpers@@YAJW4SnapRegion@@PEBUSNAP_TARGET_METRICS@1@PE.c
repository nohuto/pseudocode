/*
 * XREFs of ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1804A0D80
 * Callers:
 *     ?_OnGetWindowArrangementRects@CShellSnapComponent@@AEAAJPEAUHWND__@@PEAU_WINDOW_ARRANGEMENT_INFO@@@Z @ 0x18049C414 (-_OnGetWindowArrangementRects@CShellSnapComponent@@AEAAJPEAUHWND__@@PEAU_WINDOW_ARRANGEMENT_INFO.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImmersiveMonitor@@_N@Z @ 0x1804A19C4 (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImm.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1804A1D28 (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ @ 0x18049B73C (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x1804A0C40 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 *     ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1804A0EAC (-ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRIC.c)
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x1804A1BEC (-ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_ME.c)
 */

__int64 __fastcall SnapLayoutHelpers::ComputeSnapTargetDataForRegion(
        unsigned int a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  enum _TABLETMODESTATE *v7; // rdx
  SnapLayoutHelpers *v8; // rcx
  __int128 *v9; // rbp
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int64 v16; // r8
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // [rsp+20h] [rbp-58h] BYREF
  __int128 v20; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset((SnapLayoutHelpers::SNAP_TARGET_DATA *)a4);
  v9 = &xmmword_18072F600;
  if ( !SnapLayoutHelpers::AreQuadrantsEnabled(v8, v7) )
    v9 = &xmmword_18072F630;
  v10 = SnapLayoutHelpers::ComputeSnapTargetDataForRegionHelper(a1, v9, a3, a4);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 801LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  v14 = *a3;
  v21[0] = 0LL;
  v21[1] = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v14 + 72))(a3, v21);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 805LL;
    goto LABEL_5;
  }
  v15 = *(_OWORD *)(a4 + 4);
  v19 = *(_OWORD *)(a4 + 20);
  v20 = v15;
  SnapLayoutHelpers::ExtendToMonitorEdges(v21, a1, v9, &v19);
  SnapLayoutHelpers::ExtendToMonitorEdges(v21, a1, v16, &v20);
  v17 = v19;
  *(_DWORD *)a4 = a1;
  result = 0LL;
  v18 = v20;
  *(_OWORD *)(a4 + 20) = v17;
  *(_OWORD *)(a4 + 4) = v18;
  return result;
}
