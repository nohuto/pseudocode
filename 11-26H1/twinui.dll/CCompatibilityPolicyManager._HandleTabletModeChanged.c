/*
 * XREFs of ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z
 * Callers:
 *     ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompatibilityPolicyManager::_HandleTabletModeChanged(CCompatibilityPolicyManager *this, int a2)
{
  const char *v4; // r9
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // esi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, GUID *, struct IApplicationView **); // rdi
  int updated; // eax
  __int64 v15; // rdx
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v18; // [rsp+70h] [rbp+30h] BYREF
  struct IApplicationView *v19; // [rsp+78h] [rbp+38h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      221LL,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      v4);
  }
  v5 = *((_QWORD *)this + 21);
  v16[0] = 0LL;
  *((_DWORD *)this + 65) = a2 != 0;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v16);
  v7 = v6(v5, v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 227LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_15;
  }
  v18 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16[0] + 24LL))(v16[0], &v18);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 230LL;
    goto LABEL_6;
  }
  v10 = 0;
  if ( !v18 )
  {
LABEL_11:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v16);
    return 0LL;
  }
  while ( 1 )
  {
    v11 = v16[0];
    v19 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v16[0] + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    updated = v12(v11, v10, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v19);
    v8 = updated;
    if ( updated < 0 )
    {
      break;
    }
    updated = CCompatibilityPolicyManager::_UpdatePolicyForView(this, v19);
    v8 = updated;
    if ( updated < 0 )
    {
      v15 = 237LL;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    if ( ++v10 >= v18 )
    {
      goto LABEL_11;
    }
  }
  v15 = 236LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)updated);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
LABEL_15:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v16);
  return v8;
}
