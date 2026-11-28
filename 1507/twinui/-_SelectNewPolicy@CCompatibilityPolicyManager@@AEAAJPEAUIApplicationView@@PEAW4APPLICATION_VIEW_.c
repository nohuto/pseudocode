/*
 * XREFs of ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053750
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800538E8 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053408 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_SelectNewPolicy(
        CCompatibilityPolicyManager *this,
        struct IApplicationView *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  int WorkAreaBasedPolicy; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  int v9; // eax
  struct IImmersiveApplication *v10; // rdi
  __int64 v11; // r14
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IImmersiveApplication *v15; // [rsp+58h] [rbp+38h] BYREF
  __int64 v16; // [rsp+60h] [rbp+40h] BYREF

  *(_DWORD *)a3 = 0;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v16 = 0LL;
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
         &v16) >= 0 )
  {
    v15 = 0LL;
    WorkAreaBasedPolicy = (*(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(*(_QWORD *)v16 + 24LL))(
                            v16,
                            &v15);
    v7 = WorkAreaBasedPolicy;
    if ( WorkAreaBasedPolicy < 0 )
    {
      v8 = 263LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        (const char *)(unsigned int)WorkAreaBasedPolicy,
        savedregs);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
      goto LABEL_14;
    }
    v9 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v15 + 328LL))(v15, 4LL);
    *(_DWORD *)a3 = 0;
    if ( !v9 )
    {
      if ( (*(unsigned int (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v15 + 328LL))(v15, 3LL) )
      {
        WorkAreaBasedPolicy = CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(this, v15, a3);
        v7 = WorkAreaBasedPolicy;
        if ( WorkAreaBasedPolicy < 0 )
        {
          v8 = 272LL;
          goto LABEL_10;
        }
      }
    }
    v10 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v7 = 0;
LABEL_14:
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
  return v7;
}
