/*
 * XREFs of ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1804A17E0
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18049D164 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 *     ?_SendSnapPreviewShownEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@AEBU_WINDOW_ARRANGEMENT_INFO@@@Z @ 0x18049D3C0 (-_SendSnapPreviewShownEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@AEBU_WINDOW_ARRANGEMENT_INFO@@.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x18049EBE8 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Ge.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x1804A1708 (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x1804A1A74 (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1804A2FE8 (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x1804A0C40 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 *     ?ComputeSnapErrorThresholdForMonitor@SnapLayoutHelpers@@YAHPEAUIImmersiveMonitor@@@Z @ 0x1804A0D1C (-ComputeSnapErrorThresholdForMonitor@SnapLayoutHelpers@@YAHPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(
        Geometry::CRect *a1,
        SnapLayoutHelpers *a2)
{
  __int64 v2; // rax
  unsigned int v5; // edi
  int v6; // eax
  struct IImmersiveMonitor *v7; // rdx
  int v8; // eax
  int v9; // r10d
  enum _TABLETMODESTATE *v10; // rdx
  int v11; // esi
  SnapLayoutHelpers *v12; // rcx
  bool v13; // bl
  bool v14; // r9
  bool v15; // al
  int v16; // ebx
  int v18[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(_QWORD *)a2;
  v5 = 0;
  *(_OWORD *)v18 = 0LL;
  v6 = (*(__int64 (__fastcall **)(SnapLayoutHelpers *, int *))(v2 + 88))(a2, v18);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x108,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v6);
    return v5;
  }
  if ( Geometry::CRect::IsEmpty(a1) )
    return v5;
  v8 = SnapLayoutHelpers::ComputeSnapErrorThresholdForMonitor(a2, v7);
  v9 = *((_DWORD *)a1 + 1);
  v10 = (enum _TABLETMODESTATE *)(unsigned int)(2 * v8);
  v11 = *((_DWORD *)a1 + 3);
  LOBYTE(v12) = v8 + v9 - v18[1] <= (unsigned int)v10;
  v13 = v8 + *(_DWORD *)a1 - v18[0] <= (unsigned int)v10;
  v14 = v8 + *((_DWORD *)a1 + 2) - v18[2] <= (unsigned int)v10;
  v15 = v8 + v11 - v18[3] <= (unsigned int)v10;
  if ( (_BYTE)v12 )
  {
    if ( v13 )
    {
      if ( v14 && v11 < v18[3] )
        return 2;
      if ( *((_DWORD *)a1 + 2) < v18[2] && v11 < v18[3] && !v15 )
      {
        v16 = 1;
        return v16 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v12, v10) != 0);
      }
    }
    if ( *(_DWORD *)a1 > v18[0] && v14 && v11 < v18[3] && !v15 )
    {
      v16 = 3;
      return v16 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v12, v10) != 0);
    }
    if ( v13 && *((_DWORD *)a1 + 2) < v18[2] && v15 )
    {
      return 8;
    }
    else if ( *(_DWORD *)a1 > v18[0] && v14 && v15 )
    {
      return 4;
    }
  }
  else
  {
    if ( !v15 )
      return v5;
    if ( v13 && v14 && v9 > v18[1] )
      return 6;
    if ( *(_DWORD *)a1 >= v18[0] && v14 && v9 > v18[1] )
    {
      v16 = 5;
      return v16 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v12, v10) != 0);
    }
    if ( v13 && *((_DWORD *)a1 + 2) < v18[2] && v9 > v18[1] )
    {
      v16 = 7;
      return v16 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v12, v10) != 0);
    }
  }
  return v5;
}
