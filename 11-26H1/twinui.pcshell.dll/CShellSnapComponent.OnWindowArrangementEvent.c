/*
 * XREFs of ?OnWindowArrangementEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@std@@@std@@YAXPEAUMenuItem@UI@WindowsUdk@winrt@@QEAU1234@AEAV?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@0@@Z
 *     ??$WindowArrangementEvent@AEB_KAEBIAEBH@CSnapComponentTelemetry@@SAXAEB_KAEBIAEBH@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?BringUpDeferredZOrderWindow@CShellSnapComponent@@AEAAXPEAUHWND__@@@Z
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z
 *     ?GetGuidedSnapAssistRegions@SnapFlyoutHost@@QEAA?AV?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@XZ
 *     ?GetSuggestedWindowPositions@SnapFlyoutHost@@QEAA?AV?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTopMostView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@SnapLayoutProvider@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendSnapBarUsage@CShellSnapComponent@@AEAAXW4tagINPUT_MESSAGE_DEVICE_TYPE@@AEBV?$com_ptr_t@UIApplicationView@@Uerr_returncode_policy@wil@@@wil@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?SendSnapBarUsageForSuggestions@CShellSnapComponent@@AEAAXW4tagINPUT_MESSAGE_DEVICE_TYPE@@UtagRECT@@AEBV?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@Z
 *     ?SnapEducation_WindowSnapped@CSnapComponentTelemetry@@SAXXZ
 *     ?Stop@OnSnappingCancelled@CSnapComponentTelemetry@@QEAAX_N@Z
 *     ?WindowId@?$consume_WindowsUdk_UI_Shell_ISuggestedWindowPosition@UISuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowPosition@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Windows::Foundation::Rect______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_4c658d99aeacf5e09ef3fae70976934f___
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CShellSnapComponent::OnWindowArrangementEvent(
        CShellSnapComponent *this,
        struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        const struct Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs *a3)
{
  _DWORD *v5; // r12
  int *v6; // r13
  bool v7; // bl
  __int64 v8; // r8
  HWND v9; // rsi
  __int64 *v10; // rcx
  char v11; // r8
  __int64 *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  struct IApplicationView *v15; // rdx
  unsigned int v16; // ebx
  struct IImmersiveApplication *ApplicationFromView; // rax
  struct IImmersiveApplication *v19; // rbx
  HMONITOR v20; // r9
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64, HMONITOR, __int64 *); // rax
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  struct IApplicationView *v26; // rdx
  int v27; // r15d
  unsigned int v28; // ebx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  int v34; // ebx
  unsigned int v35; // r14d
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v36; // rdx
  __int64 v37; // r15
  __int64 v38; // r13
  __int64 v39; // rbx
  __int64 v40; // rax
  float *v41; // rax
  float v42; // xmm1_4
  float v43; // xmm0_4
  int v44; // eax
  int v45; // eax
  SnapLayoutProvider *v46; // rcx
  struct tagRECT v47; // [rsp+40h] [rbp-39h] BYREF
  __int128 v48; // [rsp+50h] [rbp-29h] BYREF
  _OWORD v49[2]; // [rsp+60h] [rbp-19h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v50[2]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v51; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  __int64 v53; // [rsp+E0h] [rbp+67h] BYREF
  ApplicationViewHelpers *v54; // [rsp+F0h] [rbp+77h] BYREF
  struct IImmersiveApplication *v55; // [rsp+F8h] [rbp+7Fh] BYREF

  v5 = (_DWORD *)((char *)a3 + 16);
  v6 = (int *)((char *)a3 + 8);
  *(_QWORD *)&v47.left = (char *)a3 + 8;
  CSnapComponentTelemetry::WindowArrangementEvent<unsigned __int64 const &,unsigned int const &,int const &>(
    a3,
    (int *)a3 + 2,
    (int *)a3 + 4);
  v7 = *v5 != -1 && *v5 && (*(_BYTE *)v5 & 2) == 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  v9 = *(HWND *)a3;
  if ( *v6 == 1 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      v8);
    if ( (__int64)(*((_QWORD *)this + 96) - *((_QWORD *)this + 95)) >> 4 )
    {
      CShellSnapComponent::BringUpDeferredZOrderWindow(this, v9);
    }
    else if ( *((_BYTE *)this + 752) )
    {
      if ( *((HWND *)this + 92) == v9 && v9 != GetForegroundWindow() )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, int, int))(**((_QWORD **)this + 49) + 24LL))(
          *((_QWORD *)this + 49),
          *((_QWORD *)this + 92),
          *((_QWORD *)this + 93),
          0LL,
          3,
          1,
          2);
      }
      *((_BYTE *)this + 752) = 0;
    }
    if ( !v7 || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 32LL))(*((_QWORD *)this + 30)) )
    {
      goto LABEL_45;
    }
    v54 = 0LL;
    v12 = (__int64 *)*((_QWORD *)this + 28);
    v13 = *v12;
    v54 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, HWND, ApplicationViewHelpers **))(v13 + 48))(v12, v9, &v54);
    v16 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1469LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v14);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v54);
      return v16;
    }
    ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(
                            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v54,
                            v15);
    v19 = ApplicationFromView;
    v55 = ApplicationFromView;
    if ( ApplicationFromView )
    {
      (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)ApplicationFromView + 8LL))(ApplicationFromView);
    }
    if ( !v19 || (v20 = MonitorFromWindow(v9, 0)) == 0LL )
    {
LABEL_28:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v55);
      if ( !ApplicationViewHelpers::IsTopMostView(
              (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v54,
              v26) )
      {
        v27 = *((_DWORD *)a3 + 5);
        if ( v27 == 1 )
        {
          v28 = 1;
        }
        else
        {
          v28 = 0;
          if ( v27 == 4 )
          {
            v28 = 2;
          }
        }
        LOBYTE(v53) = 0;
        v29 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 74) + 64LL))(
                *((_QWORD *)this + 74),
                &v53);
        if ( v29 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1500LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v29);
        }
        if ( !(_BYTE)v53 )
        {
          if ( *((_BYTE *)this + 921) && (*(_BYTE *)v5 & 4) != 0 )
          {
            SnapFlyoutHost::GetGuidedSnapAssistRegions(*((_QWORD *)this + 114), v49);
            *(_OWORD *)v50 = 0LL;
            v51 = 0LL;
            std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Windows::Foundation::Rect______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_4c658d99aeacf5e09ef3fae70976934f___(
              (__int64 *)&v55,
              *(float **)&v49[0],
              *((float **)&v49[0] + 1),
              (__int64)v50);
            CShellSnapComponent::SendSnapBarUsage(v30, v27, &v54, (struct tagRECT **)v50);
            v31 = (__int64)(*((_QWORD *)&v49[0] + 1) - *(_QWORD *)&v49[0]) >> 4;
            if ( v31 )
            {
              v32 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *, _QWORD, winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *, _DWORD))(**((_QWORD **)this + 31) + 40LL))(
                      *((_QWORD *)this + 31),
                      v54,
                      v28,
                      v50[0],
                      v31);
              if ( v32 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1519LL,
                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                  (const char *)(unsigned int)v32);
              }
            }
            std::vector<Geometry::CRect>::_Tidy((__int64)v50);
            std::vector<Geometry::CRect>::_Tidy((__int64)v49);
          }
          else
          {
            v33 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *, _QWORD, _QWORD))(**((_QWORD **)this + 31)
                                                                                              + 32LL))(
                    *((_QWORD *)this + 31),
                    v54,
                    *((unsigned int *)this + 268),
                    v28);
            if ( v33 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1524LL,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                (const char *)(unsigned int)v33);
            }
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v54);
LABEL_45:
      if ( *((_BYTE *)this + 921) && (*(_BYTE *)v5 & 8) != 0 )
      {
        SnapFlyoutHost::GetSuggestedWindowPositions(*((_QWORD *)this + 114), (__int64)v50);
        v34 = *((_DWORD *)a3 + 5);
        LODWORD(v53) = v34;
        v35 = 0;
        v36 = v50[1];
        v10 = (__int64 *)v50[0];
        if ( (v50[1] - v50[0]) >> 3 )
        {
          v37 = 0LL;
          v38 = 0LL;
          do
          {
            v39 = *winrt::impl::consume_WindowsUdk_UI_Shell_ISuggestedWindowPosition<winrt::WindowsUdk::UI::Shell::ISuggestedWindowPosition>::WindowId(
                     &v10[v37],
                     &v54);
            winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
              (__int64 *)v50[0] + v37,
              &v48);
            v40 = v39;
            if ( v35 )
            {
              v40 = v38;
            }
            v38 = v40;
            v49[0] = v48;
            (*(void (__fastcall **)(char *, __int64, __int64, _OWORD *, int))(*((_QWORD *)this + 16) + 56LL))(
              (char *)this + 128,
              v39,
              v40,
              v49,
              v35++ != 0 ? 8 : 4);
            v37 = v35;
            v36 = v50[1];
            v10 = (__int64 *)v50[0];
          }
          while ( v35 < (unsigned __int64)((v50[1] - v50[0]) >> 3) );
          v6 = *(int **)&v47.left;
          v34 = v53;
        }
        if ( (v36 - (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v10) >> 3 )
        {
          v41 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
                           v10,
                           v49);
          v42 = v41[1];
          v43 = *v41;
          v47.left = (int)*v41;
          v47.top = (int)v42;
          v47.right = (int)(float)(v43 + v41[2]);
          v47.bottom = (int)(float)(v42 + v41[3]);
          CShellSnapComponent::SendSnapBarUsageForSuggestions((unsigned int)v47.right, v34, &v47, (__int64 **)v50);
          v36 = v50[1];
          v10 = (__int64 *)v50[0];
        }
        if ( v10 )
        {
          std::_Destroy_range<std::allocator<winrt::WindowsUdk::UI::MenuItem>>(
            (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v10,
            v36);
          std::_Deallocate<16>(
            v50[0],
            (struct std::nothrow_t *)((v51 - (unsigned __int64)v50[0]) & 0xFFFFFFFFFFFFFFF8uLL));
        }
      }
      if ( *((_DWORD *)this + 288) != -1 )
      {
        CSnapComponentTelemetry::SnapEducation_WindowSnapped((__int64)v10);
        v44 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 104LL))(
                *((_QWORD *)this + 28),
                *((unsigned int *)this + 288));
        if ( v44 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1559LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v44);
        }
        *((_DWORD *)this + 288) = -1;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
        1u,
        v11);
      if ( **((_DWORD **)this + 182) == 1 )
      {
        CSnapComponentTelemetry::OnSnappingCancelled::Stop((CShellSnapComponent *)((char *)this + 1184), 0);
      }
      goto LABEL_63;
    }
    v53 = 0LL;
    v21 = *((_QWORD *)this + 27);
    v22 = *(__int64 (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v21 + 48LL);
    v53 = 0LL;
    v23 = v22(v21, v20, &v53);
    v24 = retaddr;
    if ( v23 >= 0 )
    {
      v23 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64, _QWORD))(*(_QWORD *)v19 + 224LL))(
              v19,
              v53,
              0LL);
      v24 = retaddr;
      if ( v23 >= 0 )
      {
LABEL_27:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v53);
        goto LABEL_28;
      }
      v25 = 1484LL;
    }
    else
    {
      v25 = 1482LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v24,
      v25,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v23);
    goto LABEL_27;
  }
LABEL_63:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    v8);
  (*(void (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 30) + 48LL))(
    *((_QWORD *)this + 30),
    v9,
    (unsigned int)*v6);
  v45 = CShellSnapComponent::_SendAppSnapUnsnapEvent((__int64)this, v9, *v6);
  if ( v45 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1613LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v45);
  }
  v46 = (SnapLayoutProvider *)*((_QWORD *)this + 73);
  if ( v46 )
  {
    SnapLayoutProvider::Reset(v46);
  }
  return 0LL;
}
