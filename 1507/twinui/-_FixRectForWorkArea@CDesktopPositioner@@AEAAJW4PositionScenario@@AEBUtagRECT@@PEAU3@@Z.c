/*
 * XREFs of ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x180495294
 * Callers:
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x180032A7C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180494CC0 (-ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180032548 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigurat.c)
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180032CB8 (-_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x180062F80 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180078798 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_FixRectForWorkArea(__int64 a1, int a2, const struct tagRECT *a3, tagRECT *a4)
{
  LONG left; // ecx
  LONG top; // edx
  LONG v10; // esi
  unsigned int ScaleFactorForRect; // eax
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // ebx
  IUnknown *v15; // rcx
  int v16; // eax
  BOOL v18; // eax
  LONG v19; // edx
  LONG v20; // eax
  int v21; // edx
  LONG v22; // r8d
  RECT si128; // xmm0
  struct IApplicationViewTitlebarConfiguration *v24; // [rsp+48h] [rbp-59h] BYREF
  int v25[2]; // [rsp+50h] [rbp-51h] BYREF
  _DWORD v26[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v27; // [rsp+60h] [rbp-41h]
  __int64 v28; // [rsp+68h] [rbp-39h]
  RECT rcSrc1; // [rsp+78h] [rbp-29h] BYREF
  RECT rcSrc2; // [rsp+88h] [rbp-19h] BYREF
  RECT v31; // [rsp+98h] [rbp-9h] BYREF
  tagRECT rcDst; // [rsp+A8h] [rbp+7h] BYREF
  tagRECT rc; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v28 = -2LL;
  SetRectEmpty(a4);
  left = a3->left;
  rcSrc1.left = a3->left;
  top = a3->top;
  rcSrc1.top = top;
  rcSrc1.right = a3->right;
  rcSrc1.bottom = a3->bottom;
  v10 = 0;
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      v24 = (struct IApplicationViewTitlebarConfiguration *)__PAIR64__(top, left);
      *(_QWORD *)&v31.left = __PAIR64__(top, left);
      *(_QWORD *)v25 = 0LL;
      v12 = *(_QWORD *)(a1 + 136);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
      v13 = (*(__int64 (__fastcall **)(__int64, RECT *, GUID *, GUID *, int *))(*(_QWORD *)v12 + 96LL))(
              v12,
              &v31,
              &IID_IImmersiveMonitor,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              v25);
      v14 = v13;
      if ( v13 >= 0 )
      {
        LODWORD(v27) = rcSrc1.right - rcSrc1.left;
        HIDWORD(v27) = rcSrc1.bottom - rcSrc1.top;
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v24);
        v16 = CDesktopPositioner::_CreateTitlebarConfiguration(v15, &v24);
        v14 = v16;
        if ( v16 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, struct IApplicationViewTitlebarConfiguration *, _DWORD *))(**(_QWORD **)(a1 + 160) + 48LL))(
            *(_QWORD *)(a1 + 160),
            v27,
            *(_QWORD *)v25,
            0LL,
            1,
            v24,
            v26);
          rcSrc1.right = v26[0] + rcSrc1.left;
          rcSrc1.bottom = v26[1] + rcSrc1.top;
          Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
          goto LABEL_11;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x35D,
          (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v24);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x356,
          (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
      return v14;
    }
  }
  else
  {
    v31 = rcSrc1;
    ScaleFactorForRect = GetScaleFactorForRect(a3);
    PhysicalRectFromRelativeRectWithScales(ScaleFactorForRect, ScaleFactorForRect, &v31, &rcSrc1);
  }
LABEL_11:
  rcSrc2 = 0LL;
  if ( (int)CDesktopPositioner::_GetWorkAreaFromRect((CDesktopPositioner *)a1, &rcSrc1, &rcSrc2) >= 0
    || (int)CDesktopPositioner::_GetWorkAreaFromRect((CDesktopPositioner *)a1, 0LL, &rcSrc2) >= 0 )
  {
    *(_QWORD *)&rcDst.left = 0LL;
    *(_QWORD *)&rcDst.right = 0LL;
    UnionRect(&rcDst, &rcSrc1, &rcSrc2);
    v18 = EqualRect(&rcDst, &rcSrc2);
    rc = 0LL;
    if ( v18 )
    {
      si128 = rcSrc1;
LABEL_28:
      *a4 = si128;
      return 0LL;
    }
    if ( rcSrc1.right - rcSrc1.left <= rcSrc2.right - rcSrc2.left
      && rcSrc1.bottom - rcSrc1.top <= rcSrc2.bottom - rcSrc2.top )
    {
      v19 = rcSrc2.left - rcSrc1.left;
      if ( rcSrc2.left - rcSrc1.left < 0 )
        v19 = 0;
      v20 = 0;
      if ( rcSrc2.right - rcSrc1.right < 0 )
        v20 = rcSrc2.right - rcSrc1.right;
      v21 = v20 + v19;
      v22 = rcSrc2.top - rcSrc1.top;
      if ( rcSrc2.top - rcSrc1.top < 0 )
        v22 = 0;
      if ( rcSrc2.bottom - rcSrc1.bottom < 0 )
        v10 = rcSrc2.bottom - rcSrc1.bottom;
      rc = rcSrc1;
      OffsetRect(&rc, v21, v10 + v22);
      si128 = (RECT)_mm_load_si128((const __m128i *)&rc);
      goto LABEL_28;
    }
    v14 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x383,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)0x80070057LL);
    return v14;
  }
  *a4 = rcSrc1;
  return 0LL;
}
