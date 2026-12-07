/*
 * XREFs of ?_IsViewPropertySetHeuristicHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_IsViewContextHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$HeuristicHolographicLaunch@W4HolographicLaunchHeuristic@@I@HolographicPositionerTelemetry@@SAX$$QEAW4HolographicLaunchHeuristic@@$$QEAI@Z
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetApplicationViewUniqueIdForTracing@HolographicPositioner@@CAIPEAUIApplicationView@@@Z
 *     ?_IsDisplayContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_IsInputContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_IsPropertySetActivationSourceAumidForeground@HolographicPositioner@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAUHWND__@@PEAH@Z
 *     ?_IsPropertySetActivationSourceProcessIdForeground@HolographicPositioner@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAUHWND__@@PEAH@Z
 *     ?_IsPropertySetCallerProcessExplorer@HolographicPositioner@@AEAA_NPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z
 *     ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA_NPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
char __fastcall HolographicPositioner::_IsViewPropertySetHeuristicHolographic(
        HolographicPositioner *this,
        struct IApplicationView *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  bool v6; // al
  HWND ForegroundWindow; // rax
  HolographicPositioner *v8; // rcx
  HWND v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  HSTRING_HEADER *v14; // rax
  int *p_ApplicationViewUniqueIdForTracing; // rdx
  int *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // ebx
  int v21; // [rsp+20h] [rbp-50h] BYREF
  int v22; // [rsp+24h] [rbp-4Ch] BYREF
  int ApplicationViewUniqueIdForTracing; // [rsp+28h] [rbp-48h] BYREF
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  void (__fastcall ***v25)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v27; // [rsp+58h] [rbp-18h]

  v25 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2;
  if ( IsHolographicWin32SlatesFeatureEnabled() )
  {
    wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v24, &v25);
    if ( v24 )
    {
      v21 = 0;
      v20 = 6;
      if ( (*(int (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 400LL))(a2, &v21) >= 0 )
      {
        v20 = v21;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
      v6 = v20 == 0;
      goto LABEL_3;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
  }
  v6 = 0;
LABEL_3:
  if ( v6 && !*((_BYTE *)this + 312) )
  {
    return 0;
  }
  ForegroundWindow = GetForegroundWindow();
  v9 = ForegroundWindow;
  if ( ForegroundWindow )
  {
    v21 = 0;
    if ( (int)Windows::Internal::Shell::Holographic::GetWindowDisplayContext(
                (unsigned int)ForegroundWindow,
                0,
                (__int64)&v21) >= 0
      && v21 == 1 )
    {
      Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v24,
        a3);
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807A3AD0);
      if ( Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&v24,
             (HSTRING)v14[1].Reserved.Reserved1) )
      {
        v22 = 0;
        if ( (int)HolographicPositioner::_IsPropertySetActivationSourceAumidForeground(this, a3, v9, &v22) >= 0 )
        {
          if ( v22 )
          {
            ApplicationViewUniqueIdForTracing = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
            LODWORD(v25) = 1;
            p_ApplicationViewUniqueIdForTracing = &ApplicationViewUniqueIdForTracing;
            v16 = (int *)&v25;
LABEL_26:
            HolographicPositionerTelemetry::HeuristicHolographicLaunch<enum HolographicLaunchHeuristic,unsigned int>(
              v16,
              p_ApplicationViewUniqueIdForTracing);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
            return 1;
          }
        }
      }
      v27 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"AAMShim.CallingProcessId",
        0x19u,
        0x18u);
      if ( Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&v24,
             v27) )
      {
        v22 = 0;
        if ( (int)HolographicPositioner::_IsPropertySetActivationSourceProcessIdForeground(this, a3, v9, &v22) >= 0 )
        {
          if ( v22 )
          {
            LODWORD(v25) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
            ApplicationViewUniqueIdForTracing = 0;
            p_ApplicationViewUniqueIdForTracing = (int *)&v25;
            v16 = &ApplicationViewUniqueIdForTracing;
            goto LABEL_26;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
  }
  if ( HolographicPositioner::_IsPropertySetCallerProcessExplorer(v8, a3)
    || !HolographicPositioner::_IsDisplayContextHolographic(this, v10, v11, v12)
    || !HolographicPositioner::_IsInputContextHolographic(this, v17, v18, v19)
    || HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 6) )
  {
    return 0;
  }
  LODWORD(v25) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
  ApplicationViewUniqueIdForTracing = 2;
  HolographicPositionerTelemetry::HeuristicHolographicLaunch<enum HolographicLaunchHeuristic,unsigned int>(
    &ApplicationViewUniqueIdForTracing,
    (int *)&v25);
  return 1;
}
