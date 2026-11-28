/*
 * XREFs of ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801B0870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x1801AB4D0 (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIServiceProvider@@@WRL@Micro.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801B1F78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@QEAA_NXZ @ 0x1801B1FD0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@detai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLauncherUIMode::QueryService(
        CLauncherUIMode *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _BYTE *v7; // rdx
  char *v8; // rdi
  unsigned int v9; // ebx
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( *(_OWORD *)a2 == *(_OWORD *)&SID_SInPlaceBrowser.Revision )
  {
    v7 = (char *)this + 104;
    if ( (*((_BYTE *)this + 104) & 1) != 0 )
      return (unsigned int)-2147467263;
  }
  else
  {
    v7 = (char *)this + 104;
  }
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IFolderView.Data4
    && (*v7 & 2) != 0 )
  {
    return (unsigned int)-2147467263;
  }
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4fdd8ae5_be97_43b0_a418_6216a0314385.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_4fdd8ae5_be97_43b0_a418_6216a0314385.Data4 )
  {
    v8 = (char *)this - 40;
    if ( (*((_BYTE *)this + 104) & 0x10) != 0 )
      return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v8)(v8, a3, a4);
  }
  else
  {
    v8 = (char *)this - 40;
  }
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExecuteCommandHost.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IExecuteCommandHost.Data4
    && *((_DWORD *)v8 + 37) != -1
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data4
    && (v8[144] & 0x20) != 0
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ExecuteLogUsage.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_ExecuteLogUsage.SubAuthority
    && v8[144] < 0
    || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::GetImpl'::`2'::impl)
    && *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_RegenerateEnvironment.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_RegenerateEnvironment.SubAuthority
    && (*((_DWORD *)v8 + 36) & 0x100) != 0 )
  {
    return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v8)(v8, a3, a4);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LLPForFileLaunch>::GetImpl'::`2'::impl)
    && *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ShouldTriggerLLP.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_ShouldTriggerLLP.SubAuthority )
  {
    if ( (*((_DWORD *)v8 + 36) & 0x200) == 0 )
      return (unsigned int)-2147467263;
    return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v8)(v8, a3, a4);
  }
  CWRLObjectWithGITSite::Site<IServiceProvider>((__int64)v8, &v11);
  if ( v11 )
    v9 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v11 + 24LL))(
           v11,
           a2,
           a3,
           a4);
  else
    v9 = -2147467263;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v9;
}
