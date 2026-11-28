/*
 * XREFs of ?GetStuckPlace@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180047BEC
 * Callers:
 *     ?BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z @ 0x180046FAC (-BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_GetEdgeUIManager@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z @ 0x180047A20 (-_GetEdgeUIManager@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::GetStuckPlace(
        CCortanaExperienceManager *this,
        HMONITOR a2,
        enum EDGEUI_TRAYSTUCKPLACE *a3)
{
  int EdgeUIManager; // eax
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *); // rdi
  struct IEdgeUiManager *v7; // rsi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IEdgeUiManager *v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  EdgeUIManager = CCortanaExperienceManager::_GetEdgeUIManager(this, a2, &v11);
  v5 = EdgeUIManager;
  if ( EdgeUIManager < 0 )
  {
    v9 = 1777LL;
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)v11 + 80LL);
    if ( v6 == CEdgeUiManager::GetTrayStuckPlace )
    {
      *(_DWORD *)a3 = *((_DWORD *)v11 + 100);
LABEL_4:
      v5 = 0;
      goto LABEL_5;
    }
    EdgeUIManager = v6(v11, a3);
    v5 = EdgeUIManager;
    if ( EdgeUIManager >= 0 )
      goto LABEL_4;
    v9 = 1778LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)EdgeUIManager,
    -2);
LABEL_5:
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(struct IEdgeUiManager *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
