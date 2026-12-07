/*
 * XREFs of ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?TryGetSnapId@CDesktopPositioner@@AEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?TryGetSnapRectForAppView@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@PEAURect@Foundation@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopPositioner::InitializePositionWithShowCommand(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **),
        struct IPresentationRequestedArgs *a4,
        unsigned int *a5,
        struct tagRECT *a6)
{
  CDesktopPositioner *v9; // r14
  char ShouldMaximizeWindow; // r12
  PositionerPropertySetHelpers *v11; // rcx
  int DetailsForActivation; // eax
  LONG v13; // r8d
  LONG v14; // edx
  LONG v15; // ecx
  unsigned int SnapId; // r9d
  LONG v17; // ebx
  LONG v18; // r11d
  LONG v19; // r10d
  int v20; // eax
  unsigned int v21; // ebx
  struct IUnknown v23; // [rsp+20h] [rbp-38h] BYREF
  struct IPresentationRequestedArgs *v24; // [rsp+28h] [rbp-30h]
  __int128 v25; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]

  v24 = a4;
  *a5 = 0;
  *a6 = 0LL;
  v9 = (CDesktopPositioner *)((char *)this - 144);
  ShouldMaximizeWindow = CDesktopPositioner::ShouldMaximizeWindow(
                           (CDesktopPositioner *)((char *)this - 144),
                           a2,
                           (__int64)a3,
                           (const char *)a4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl) )
  {
    if ( !ShouldMaximizeWindow )
    {
      if ( !CDesktopPositioner::ShouldMaximizeViewByDefault(v9, a2) )
      {
        goto LABEL_7;
      }
      LODWORD(v23.lpVtbl) = 0;
      DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(v11, a3, &v23, 0LL);
      if ( DetailsForActivation < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1325LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)DetailsForActivation);
      }
      if ( ((__int64)v23.lpVtbl & 0x10) != 0 )
      {
        goto LABEL_7;
      }
    }
LABEL_11:
    *a5 = 2;
    goto LABEL_15;
  }
  if ( ShouldMaximizeWindow )
  {
    goto LABEL_11;
  }
LABEL_7:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl) )
  {
    v25 = 0LL;
    if ( CDesktopPositioner::TryGetSnapRectForAppView(
           v9,
           a2,
           (struct IUnknown *)a3,
           (struct Windows::Foundation::Rect *)&v25) )
    {
      *a5 = 3;
      v13 = (int)*((float *)&v25 + 1);
      v14 = (int)(float)(*((float *)&v25 + 2) + *(float *)&v25);
      v15 = (int)(float)(*((float *)&v25 + 3) + *((float *)&v25 + 1));
      a6->left = (int)*(float *)&v25;
      a6->top = v13;
      a6->right = v14;
      a6->bottom = v15;
    }
  }
  else
  {
    SnapId = CDesktopPositioner::TryGetSnapId(v9, a2, (struct IUnknown *)a3);
    if ( SnapId != -1 )
    {
      v25 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 26) + 80LL))(
             *((_QWORD *)this + 26),
             SnapId,
             &v25) >= 0 )
      {
        *a5 = 3;
        v17 = (int)*((float *)&v25 + 1);
        v18 = (int)(float)(*((float *)&v25 + 2) + *(float *)&v25);
        v19 = (int)(float)(*((float *)&v25 + 3) + *((float *)&v25 + 1));
        a6->left = (int)*(float *)&v25;
        a6->top = v17;
        a6->right = v18;
        a6->bottom = v19;
      }
    }
  }
LABEL_15:
  v20 = CDesktopPositioner::InitializePositionHelper(v9, (struct IApplicationView *)a2, (struct IUnknown *)a3, v24);
  v21 = v20;
  if ( v20 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1361LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v20);
  return v21;
}
