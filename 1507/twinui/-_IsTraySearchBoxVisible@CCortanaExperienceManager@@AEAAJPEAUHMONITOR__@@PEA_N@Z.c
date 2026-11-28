/*
 * XREFs of ?_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z @ 0x180047B28
 * Callers:
 *     ?BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z @ 0x180046FAC (-BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z.c)
 *     _lambda_765efc763fbfdfc1912dbcc73dc0bdeb_::operator() @ 0x18024EA80 (_lambda_765efc763fbfdfc1912dbcc73dc0bdeb_--operator().c)
 * Callees:
 *     ?_GetEdgeUIManager@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z @ 0x180047A20 (-_GetEdgeUIManager@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::_IsTraySearchBoxVisible(
        CCortanaExperienceManager *this,
        HMONITOR a2,
        bool *a3)
{
  int EdgeUIManager; // eax
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(CEdgeUiManager *, int *); // rdi
  int v7; // ecx
  struct IEdgeUiManager *v8; // rsi
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+60h] [rbp+18h] BYREF
  struct IEdgeUiManager *v13; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0;
  v13 = 0LL;
  EdgeUIManager = CCortanaExperienceManager::_GetEdgeUIManager(this, a2, &v13);
  v5 = EdgeUIManager;
  if ( EdgeUIManager < 0 )
  {
    v10 = 1799LL;
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(CEdgeUiManager *, int *))(*(_QWORD *)v13 + 96LL);
    if ( v6 == CEdgeUiManager::GetTraySearchBoxVisibility )
    {
      v7 = *((_DWORD *)v13 + 101);
      v12 = v7;
LABEL_4:
      *a3 = v7 != 0;
      v5 = 0;
      goto LABEL_5;
    }
    EdgeUIManager = v6(v13, &v12);
    v5 = EdgeUIManager;
    if ( EdgeUIManager >= 0 )
    {
      v7 = v12;
      goto LABEL_4;
    }
    v10 = 1802LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)EdgeUIManager,
    -2);
LABEL_5:
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(struct IEdgeUiManager *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
