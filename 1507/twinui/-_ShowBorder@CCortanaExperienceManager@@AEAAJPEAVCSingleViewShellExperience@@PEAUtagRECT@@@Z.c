/*
 * XREFs of ?_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z @ 0x180046CEC
 * Callers:
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180047EB0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800492F0 (-OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PE.c)
 * Callees:
 *     ?GetBorderFlagFromStuckEdge@CCortanaExperienceManager@@AEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@_N1@Z @ 0x1800199AC (-GetBorderFlagFromStuckEdge@CCortanaExperienceManager@@AEAA-AW4Border@CSingleViewShellExperience.c)
 *     ?GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x180047CA4 (-GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEU.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x18006E028 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801489A4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::_ShowBorder(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        struct tagRECT *a3)
{
  int (__fastcall ***v6)(_QWORD, GUID *, tagPOINT *); // r15
  __int64 v7; // rbx
  const char *v8; // r9
  tagPOINT v10; // rdi
  LANGID ThreadUILanguage; // ax
  char v12; // r12
  float v13; // xmm0_4
  float v14; // xmm1_4
  HMONITOR v15; // rax
  int MonitorInformation; // eax
  unsigned int v17; // ebx
  HWND v18; // rax
  LONG y; // r8d
  LONG x; // edx
  unsigned int BorderFlagFromStuckEdge; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  LONG left; // ecx
  int v25; // [rsp+28h] [rbp-69h]
  tagPOINT Point; // [rsp+48h] [rbp-49h] BYREF
  int v27; // [rsp+50h] [rbp-41h] BYREF
  bool v28; // [rsp+54h] [rbp-3Dh] BYREF
  struct tagRECT v29; // [rsp+58h] [rbp-39h] BYREF
  struct tagRECT v30; // [rsp+68h] [rbp-29h] BYREF
  int v31; // [rsp+78h] [rbp-19h]
  __int64 v32; // [rsp+80h] [rbp-11h]
  tagRECT v33; // [rsp+88h] [rbp-9h] BYREF
  struct tagRECT v34; // [rsp+98h] [rbp+7h] BYREF
  RECT rc; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v32 = -2LL;
  if ( (unsigned int)(*((_DWORD *)this + 159) - 1) > 1 )
  {
    v6 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)a2 + 4);
    if ( v6 )
    {
      Point = 0LL;
      if ( (**v6)(v6, &GUID_05e09815_e232_4cf4_8f2a_e5565368f312, &Point) < 0
        || (*(int (__fastcall **)(tagPOINT, int *))(**(_QWORD **)&Point + 48LL))(Point, &v27) < 0 )
      {
        v10 = Point;
        if ( Point )
        {
          Point = 0LL;
          (*(void (__fastcall **)(tagPOINT))(**(_QWORD **)&v10 + 16LL))(v10);
        }
        v7 = 0LL;
      }
      else
      {
        v7 = v27;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&Point);
      }
      v33.left = 0;
      v33.top = 1024;
      *(_QWORD *)&v33.right = 0LL;
      v30.left = 19;
      *(_QWORD *)&v30.right = &v33;
      v31 = 16;
      if ( !(unsigned int)SetWindowCompositionAttribute(v7, &v30) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x234,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          v8);
    }
    *((_BYTE *)this + 695) = 0;
    return 0LL;
  }
  ThreadUILanguage = GetThreadUILanguage();
  v12 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
  v13 = *((float *)this + 160);
  rc.left = (int)v13;
  v14 = *((float *)this + 161);
  rc.top = (int)v14;
  rc.right = (int)(float)(v13 + *((float *)this + 162));
  rc.bottom = (int)(float)(v14 + *((float *)this + 163));
  v15 = MonitorFromRect(&rc, 0);
  if ( v15 )
  {
    MonitorInformation = CCortanaExperienceManager::GetMonitorInformation(
                           this,
                           v15,
                           &v30,
                           &v29,
                           &v34,
                           (enum EDGEUI_TRAYSTUCKPLACE *)&v27,
                           &v28);
    v17 = MonitorInformation;
    if ( MonitorInformation >= 0 )
    {
      v33 = v29;
      if ( v27 )
      {
        if ( v27 == 1 )
        {
          if ( v34.bottom > v29.top )
            v33.top = v34.bottom;
        }
        else if ( v27 == 2 )
        {
          if ( v34.left < v29.right )
            v33.right = v34.left;
        }
        else if ( v27 == 3 && v34.top < v29.bottom )
        {
          v33.bottom = v34.top;
        }
      }
      else
      {
        left = v33.left;
        if ( v34.right > v29.left )
          left = v34.right;
        v33.left = left;
      }
      Point.x = v33.left;
      Point.y = v33.top;
      if ( a3 )
      {
        x = v33.left - a3->left;
        Point.x = x;
        y = v33.top - a3->top;
        Point.y = y;
      }
      else
      {
        v18 = ExperienceManagerUtils::WindowFromViewWrapper(
                *((ExperienceManagerUtils **)a2 + 4),
                (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)(unsigned int)v33.left);
        ScreenToClient(v18, &Point);
        y = Point.y;
        x = Point.x;
      }
      OffsetRect(&v33, x - v33.left, y - v33.top);
      BorderFlagFromStuckEdge = CCortanaExperienceManager::GetBorderFlagFromStuckEdge(
                                  (__int64)this,
                                  v27,
                                  v12,
                                  *((_BYTE *)this + 693));
      CSingleViewShellExperience::ShowBorder(a2, BorderFlagFromStuckEdge, 1LL);
      *((_BYTE *)this + 695) = 1;
      return 0LL;
    }
    v22 = (unsigned int)MonitorInformation;
    v23 = 2268LL;
  }
  else
  {
    v17 = -2147418113;
    v22 = 2147549183LL;
    v23 = 2261LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v23,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)v22,
    v25);
  return v17;
}
