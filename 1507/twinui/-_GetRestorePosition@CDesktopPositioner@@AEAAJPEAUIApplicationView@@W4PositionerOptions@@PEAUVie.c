/*
 * XREFs of ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800327E0
 * Callers:
 *     ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x180032F80 (-_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSi.c)
 *     _lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_::operator() @ 0x18049479C (_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180061A20 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AAAC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18007C530 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCDB4 (--1-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180495830 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEBUtagR.c)
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180495B40 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_GetRestorePosition(
        CDesktopPositioner *a1,
        struct IApplicationView *a2,
        __int64 a3,
        _QWORD *a4,
        struct IApplicationViewPosition **a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rdi
  int v11; // eax
  RECT *p_rc; // rbx
  __int64 v13; // r8
  int LaunchPosition; // eax
  int v16; // [rsp+20h] [rbp-50h]
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  int v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  RECT rc; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v20 = -2LL;
  *a5 = 0LL;
  if ( ApplicationViewHelpers::CanMaximizeView(a2, a2) )
  {
    *(_QWORD *)&rc.left = 0LL;
    *(_QWORD *)&rc.right = 0LL;
    v18 = 0LL;
    if ( a4 )
    {
      if ( *a4 )
      {
        v9 = *((_QWORD *)a1 + 21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, *a4, &v18) >= 0 )
        {
          v17 = 0LL;
          v10 = v18;
          Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v17);
          if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 80LL))(
                 v10,
                 &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
                 &v17) >= 0
            && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 32LL))(v17, &v19) >= 0
            && v19 == 2 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v17 + 24LL))(v17, &rc);
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x2AB,
                (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                (const char *)(unsigned int)v11);
          }
          Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v17);
        }
      }
    }
    p_rc = &rc;
    if ( IsRectEmpty(&rc) )
      p_rc = 0LL;
    v17 = 0LL;
    if ( (int)CDesktopPositioner::_GetPreferredPosition(a1, a2, p_rc, a5) >= 0
      || (LaunchPosition = CDesktopPositioner::_GetLaunchPosition(a1, a2, v13, p_rc),
          v8 = LaunchPosition,
          LaunchPosition >= 0) )
    {
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2B3,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)LaunchPosition,
        (int)a5);
    }
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::~ComPtr<IApplicationViewPosition>(&v17);
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v18);
  }
  else
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x29C,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)0x80070490LL,
      v16);
  }
  return v8;
}
