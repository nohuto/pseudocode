/*
 * XREFs of ?SetPositionOfExistingView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?TryGetSnapId@CDesktopPositioner@@AEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?TryGetSnapRectForAppView@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@PEAURect@Foundation@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopPositioner::SetPositionOfExistingView(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **),
        unsigned int *a4,
        struct tagRECT *a5)
{
  __int64 v9; // r8
  const char *v10; // r9
  char ShouldMaximizeWindow; // r15
  PositionerPropertySetHelpers *v12; // rcx
  int DetailsForActivation; // eax
  char IsEnabled; // al
  CDesktopPositioner *v15; // rcx
  unsigned int SnapId; // r9d
  LONG v17; // edx
  LONG v18; // r8d
  float v19; // xmm0_4
  struct IUnknown v21; // [rsp+20h] [rbp-28h] BYREF
  __int128 v22; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl) )
  {
    return 0LL;
  }
  *a4 = 0;
  *a5 = 0LL;
  ShouldMaximizeWindow = CDesktopPositioner::ShouldMaximizeWindow(
                           (CDesktopPositioner *)((char *)this - 152),
                           a2,
                           v9,
                           v10);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl) )
  {
    if ( !ShouldMaximizeWindow )
    {
      goto LABEL_8;
    }
LABEL_12:
    *a4 = 2;
    return 0LL;
  }
  if ( ShouldMaximizeWindow )
  {
    goto LABEL_12;
  }
  if ( CDesktopPositioner::ShouldMaximizeViewByDefault((CDesktopPositioner *)((char *)this - 152), a2) )
  {
    LODWORD(v21.lpVtbl) = 0;
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(v12, a3, &v21, 0LL);
    if ( DetailsForActivation < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1393LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)DetailsForActivation);
    }
    if ( ((__int64)v21.lpVtbl & 0x10) == 0 )
    {
      goto LABEL_12;
    }
  }
LABEL_8:
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl);
  v15 = (CDesktopPositioner *)((char *)this - 152);
  if ( IsEnabled )
  {
    v22 = 0LL;
    if ( CDesktopPositioner::TryGetSnapRectForAppView(
           v15,
           a2,
           (struct IUnknown *)a3,
           (struct Windows::Foundation::Rect *)&v22) )
    {
LABEL_15:
      v17 = (int)(float)(*((float *)&v22 + 2) + *(float *)&v22);
      v18 = (int)*((float *)&v22 + 1);
      v19 = *((float *)&v22 + 3) + *((float *)&v22 + 1);
      *a4 = 3;
      a5->left = (int)*(float *)&v22;
      a5->top = v18;
      a5->right = v17;
      a5->bottom = (int)v19;
    }
  }
  else
  {
    SnapId = CDesktopPositioner::TryGetSnapId(v15, a2, (struct IUnknown *)a3);
    if ( SnapId != -1 )
    {
      v22 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 25) + 80LL))(
             *((_QWORD *)this + 25),
             SnapId,
             &v22) >= 0 )
      {
        goto LABEL_15;
      }
    }
  }
  return 0LL;
}
