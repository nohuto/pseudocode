/*
 * XREFs of ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_GetListPerfImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *a1,
        struct IShellItem *a2,
        __int64 a3,
        bool *a4)
{
  __int64 result; // rax
  HKEY *v8; // rbx
  HKEY *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int RestrictionAccessHKEYOrAllow; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  HKEY v15[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v17; // [rsp+70h] [rbp+18h] BYREF
  HKEY v18; // [rsp+78h] [rbp+20h] BYREF

  v17 = a3;
  *a4 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_GetListPerfImprovements>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_GetListPerfImprovements>::GetImpl'::`2'::impl,
    1u,
    a3);
  result = IShellItem_IsFolder(a2);
  if ( !(_DWORD)result )
  {
    *a4 = 1;
    return result;
  }
  v15[0] = 0LL;
  v18 = 0LL;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v18);
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v15);
  RestrictionAccessHKEYOrAllow = NamespaceRestrictionHelper::GetRestrictionAccessHKEYOrAllow(
                                   v11,
                                   v10,
                                   a4,
                                   v9,
                                   (struct DiagnosticsInfo *)v8);
  v13 = RestrictionAccessHKEYOrAllow;
  if ( RestrictionAccessHKEYOrAllow >= 0 )
  {
    if ( !*a4 )
    {
      v17 = 0;
      RestrictionAccessHKEYOrAllow = NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder(
                                       a1,
                                       a2,
                                       v15[0],
                                       v18,
                                       (enum NamespaceRestrictionAccessOptions *)&v17);
      v13 = RestrictionAccessHKEYOrAllow;
      if ( RestrictionAccessHKEYOrAllow < 0 )
      {
        v14 = 478LL;
        goto LABEL_8;
      }
      *a4 = v17 == 2;
    }
    v13 = 0;
    goto LABEL_11;
  }
  v14 = 472LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)RestrictionAccessHKEYOrAllow);
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v18);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v15);
  return v13;
}
