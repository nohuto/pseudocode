/*
 * XREFs of ?SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E1A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationViewCompatiblityNotification@@PEAK@Z @ 0x1800E68A0 (-RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJPEAUIApplicati.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall COverrideScaling::SubscribeToServices(COverrideScaling *this, struct IServiceProvider *a2)
{
  CCompatibilityPolicyManager **v2; // r14
  int v5; // eax
  unsigned int v6; // ebx
  struct IApplicationViewCompatiblityNotification *v7; // rbx
  unsigned int *v8; // rbp
  __int64 (__fastcall *v9)(CCompatibilityPolicyManager *__hidden, struct IApplicationViewCompatiblityNotification *, unsigned int *); // rsi
  int v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CCompatibilityPolicyManager **)((char *)this + 96);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CCompatibilityPolicyManager **))a2->QueryService)(
         a2,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = (unsigned int)v5;
    v13 = 62LL;
  }
  else
  {
    if ( this == (COverrideScaling *)32 )
      v7 = 0LL;
    else
      v7 = (COverrideScaling *)((char *)this + 72);
    v8 = (unsigned int *)((char *)this + 104);
    v9 = *(__int64 (__fastcall **)(CCompatibilityPolicyManager *__hidden, struct IApplicationViewCompatiblityNotification *, unsigned int *))(*(_QWORD *)*v2 + 24LL);
    if ( v9 == CCompatibilityPolicyManager::RegisterForApplicationViewCompatibilityChanges )
      v10 = CCompatibilityPolicyManager::RegisterForApplicationViewCompatibilityChanges(*v2, v7, v8);
    else
      v10 = v9(*v2, v7, v8);
    v6 = v10;
    if ( v10 >= 0 )
      return 0LL;
    v12 = (unsigned int)v10;
    v13 = 63LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
    (const char *)v12);
  return v6;
}
