/*
 * XREFs of ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::OnViewPropertiesChanging(
        POINT *this,
        struct CSingleViewShellExperience *a2)
{
  HMONITOR v3; // rax
  int v4; // ebx
  __int64 v5; // rdx
  LONG left; // ecx
  __int64 v8; // rdx
  int *v9; // rdi
  __int64 v10; // r8
  float v11; // xmm0_4
  float v12; // xmm1_4
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h]
  tagMONITORINFO mi; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( *((_BYTE *)a2 + 52) )
  {
    v3 = MonitorFromPoint(this[48], 2u);
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(v3, &mi) )
    {
      v4 = -2147418113;
      v5 = 1321LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    left = mi.rcMonitor.left;
    this[50].x = mi.rcMonitor.left;
    v8 = HIDWORD(*(_QWORD *)&mi.rcMonitor.left);
    this[50].y = mi.rcMonitor.top;
    v9 = (int *)&this[49];
    this[49].x = mi.rcMonitor.right - left;
    this[49].y = mi.rcMonitor.bottom - v8;
    LOBYTE(this[63].x) = 1;
  }
  else
  {
    this[49].x = (int)*((float *)a2 + 11);
    this[49].y = (int)*((float *)a2 + 12);
    v15 = *((_QWORD *)a2 + 4);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    *(_QWORD *)&mi.rcWork.top = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference((HSTRING_HEADER *)&mi, L"Position", 9u, 8u);
    v16 = 0LL;
    v14 = 0LL;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v15,
                *(HSTRING *)&mi.rcWork.top,
                v10,
                &v14) >= 0 )
    {
      v12 = *((float *)&v14 + 1);
      v11 = *(float *)&v14;
    }
    else
    {
      v11 = 0.0;
      LODWORD(v14) = 0;
      v12 = *((float *)&v16 + 1);
      HIDWORD(v14) = HIDWORD(v16);
    }
    this[50].x = (int)v11;
    this[50].y = (int)v12;
    LOBYTE(this[63].x) = 0;
    *(_QWORD *)&mi.rcWork.top = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v9 = (int *)&this[49];
  }
  if ( this[60].y )
  {
    v13 = CPenWorkspaceExperienceManager::SizeWindowForRemember(this - 13, 0LL);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1348LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  if ( this[69].x || *v9 > 1 || this[49].y > 1 )
  {
    v4 = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)&this[-13]);
    if ( v4 < 0 )
    {
      v5 = 1354LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
