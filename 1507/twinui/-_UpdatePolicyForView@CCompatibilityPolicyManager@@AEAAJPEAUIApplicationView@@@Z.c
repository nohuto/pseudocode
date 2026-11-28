/*
 * XREFs of ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800538E8
 * Callers:
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x1800532C0 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800539A0 (-OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_.c)
 *     ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z @ 0x1800E68B0 (-_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z.c)
 *     ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801356F0 (-DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONI.c)
 * Callees:
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053594 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053750 (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_UpdatePolicyForView(
        CCompatibilityPolicyManager *this,
        struct IApplicationView *a2)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // esi
  int v7; // ebp
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF
  int v13; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = *(_QWORD *)a2;
  v12 = 0;
  v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(v4 + 224))(a2, &v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 240LL;
    goto LABEL_12;
  }
  v5 = CCompatibilityPolicyManager::_SelectNewPolicy(this, a2, (enum APPLICATION_VIEW_COMPATIBILITY_POLICY *)&v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 243LL;
    goto LABEL_12;
  }
  v7 = v12;
  if ( v13 != v12 )
  {
    v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD))(*(_QWORD *)a2 + 232LL))(a2, v12);
    v6 = v5;
    if ( v5 >= 0 )
    {
      CCompatibilityPolicyManager::_NotifyPolicyChange((__int64)this, (__int64)a2, v7);
      goto LABEL_6;
    }
    v9 = 246LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)v5,
      v10);
    goto LABEL_7;
  }
LABEL_6:
  v6 = 0;
LABEL_7:
  (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
  return v6;
}
