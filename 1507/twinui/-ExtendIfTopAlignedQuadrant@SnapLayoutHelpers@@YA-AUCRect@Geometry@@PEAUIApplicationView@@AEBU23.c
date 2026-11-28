/*
 * XREFs of ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x1804A1A74
 * Callers:
 *     ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x18049BB30 (-SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z.c)
 *     ?_OnGetWindowArrangementRects@CShellSnapComponent@@AEAAJPEAUHWND__@@PEAU_WINDOW_ARRANGEMENT_INFO@@@Z @ 0x18049C414 (-_OnGetWindowArrangementRects@CShellSnapComponent@@AEAAJPEAUHWND__@@PEAU_WINDOW_ARRANGEMENT_INFO.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F78 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1804A17E0 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 */

__int64 __fastcall SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(__int64 a1, __int64 *a2, Geometry::CRect *a3)
{
  __int128 v3; // xmm0
  int v7; // eax
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, __int128 *); // rbx
  int v10; // eax
  __int64 v11; // rdx
  SnapLayoutHelpers *v13; // [rsp+20h] [rbp-40h] BYREF
  CCommonApplicationViewPosition *v14; // [rsp+28h] [rbp-38h] BYREF
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v3 = *(_OWORD *)a3;
  v13 = 0LL;
  *(_OWORD *)a1 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v7 = (*(__int64 (__fastcall **)(__int64 *, SnapLayoutHelpers **))(*a2 + 56))(a2, &v13);
  if ( v7 >= 0 )
  {
    if ( (((unsigned int)SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(a3, v13) - 1) & 0xFFFFFFFD) != 0 )
      goto LABEL_13;
    v8 = *a2;
    v14 = 0LL;
    v15 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64 *, __int128 *))(v8 + 104);
    v16 = 0LL;
    v10 = v9(a2, &v15);
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v14);
      v10 = (*(__int64 (__fastcall **)(__int64 *, GUID *, CCommonApplicationViewPosition **))(*a2 + 80))(
              a2,
              &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
              &v14);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(CCommonApplicationViewPosition *, __int128 *))(*(_QWORD *)v14 + 24LL))(
                v14,
                &v16);
        if ( v10 >= 0 )
        {
          *(_DWORD *)(a1 + 12) = HIDWORD(v16) + *((_DWORD *)a3 + 3) - HIDWORD(v15);
          goto LABEL_12;
        }
        v11 = 542LL;
      }
      else
      {
        v11 = 541LL;
      }
    }
    else
    {
      v11 = 540LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v10);
LABEL_12:
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v14);
    goto LABEL_13;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x210,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
    (const char *)(unsigned int)v7);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return a1;
}
