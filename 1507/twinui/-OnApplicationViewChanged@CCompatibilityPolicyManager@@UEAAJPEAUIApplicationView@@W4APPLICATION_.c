/*
 * XREFs of ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800539A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053594 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800538E8 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::OnApplicationViewChanged(
        __int64 a1,
        struct IApplicationView *a2,
        int a3)
{
  int v5; // r8d
  int v6; // r8d
  int updated; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3 - 11;
  if ( v5 && (v6 = v5 - 3) != 0 )
  {
    if ( v6 != 1 )
      return 0LL;
    updated = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 224LL))(a2, &v13);
    v9 = updated;
    if ( updated < 0 )
    {
      v10 = 108LL;
    }
    else
    {
      updated = CCompatibilityPolicyManager::_NotifyPolicyChange(a1 - 112, (__int64)a2, v13);
      v9 = updated;
      if ( updated >= 0 )
        return 0LL;
      v10 = 109LL;
    }
  }
  else
  {
    updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 112), a2);
    v9 = updated;
    if ( updated >= 0 )
      return 0LL;
    v10 = 100LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)updated,
    v11);
  return v9;
}
