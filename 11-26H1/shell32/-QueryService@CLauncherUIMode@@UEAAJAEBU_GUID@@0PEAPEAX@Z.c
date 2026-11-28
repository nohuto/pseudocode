/*
 * XREFs of ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180149960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180206680 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@QEAA_NXZ @ 0x180206C40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@detai.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherUIMode::QueryService(
        CLauncherUIMode *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // rax
  char *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned int v20; // ebx
  char *v21; // rcx
  __int64 v22; // rcx
  void (__fastcall *v24)(char *, GUID *, __int64 *); // rbx
  __int64 v25; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  v9 = (char *)this + 104;
  if ( !v8 && (*v9 & 1) != 0 )
    return (unsigned int)-2147467263;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v10 && (*v9 & 2) != 0 )
    return (unsigned int)-2147467263;
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_4fdd8ae5_be97_43b0_a418_6216a0314385.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4fdd8ae5_be97_43b0_a418_6216a0314385.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_4fdd8ae5_be97_43b0_a418_6216a0314385.Data4;
  if ( !v11 && (*v9 & 0x10) != 0 )
    goto LABEL_40;
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4;
  if ( !v12 )
    goto LABEL_40;
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4;
  if ( !v13 )
    goto LABEL_40;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExecuteCommandHost.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExecuteCommandHost.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExecuteCommandHost.Data4;
  if ( !v14 && *((_DWORD *)this + 27) != -1 )
    goto LABEL_40;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data4;
  if ( !v15 )
    goto LABEL_40;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4;
  if ( !v16 )
    goto LABEL_40;
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1 )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data4;
  if ( !v17 && (*v9 & 0x20) != 0 )
    goto LABEL_40;
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ExecuteLogUsage.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ExecuteLogUsage.Revision )
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ExecuteLogUsage.SubAuthority;
  if ( !v18 && *v9 < 0 )
  {
LABEL_40:
    v21 = (char *)this - 40;
    return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v21)(v21, a3, a4);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::GetImpl'::`2'::impl) )
  {
    v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_RegenerateEnvironment.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_RegenerateEnvironment.Revision )
      v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_RegenerateEnvironment.SubAuthority;
    if ( !v19 && (*(_DWORD *)v9 & 0x100) != 0 )
    {
LABEL_59:
      v21 = (char *)this - 40;
      return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v21)(v21, a3, a4);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LLPForFileLaunch>::GetImpl'::`2'::impl)
    && _(a2, &SID_ShouldTriggerLLP) )
  {
    if ( (*(_DWORD *)v9 & 0x200) == 0 )
      return (unsigned int)-2147467263;
    goto LABEL_59;
  }
  v25 = 0LL;
  v24 = *(void (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this - 5) + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v24((char *)this - 40, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v25);
  v22 = v25;
  if ( v25 )
  {
    v20 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v25 + 24LL))(
            v25,
            a2,
            a3,
            a4);
    v22 = v25;
  }
  else
  {
    v20 = -2147467263;
  }
  if ( v22 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v20;
}
