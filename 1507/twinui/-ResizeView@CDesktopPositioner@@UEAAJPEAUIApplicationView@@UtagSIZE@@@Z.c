/*
 * XREFs of ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180494CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800797A8 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079800 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AAAC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x180495294 (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::ResizeView(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct tagSIZE a3)
{
  LONG cx; // edi
  ApplicationViewOperation *v6; // r14
  unsigned int LastErrorPreRelease; // ebx
  volatile int *v8; // rdx
  int fixed; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  const char *v12; // r9
  CCommonApplicationViewArrangePosition *v14; // [rsp+20h] [rbp-60h] BYREF
  int v15; // [rsp+28h] [rbp-58h] BYREF
  ApplicationViewOperation *v16; // [rsp+30h] [rbp-50h] BYREF
  struct tagSIZE v17; // [rsp+38h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-40h]
  RECT rcSrc; // [rsp+48h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+58h] [rbp-28h] BYREF
  __int128 v21; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v18 = -2LL;
  cx = a3.cx;
  v17 = a3;
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(&v16);
  v6 = v16;
  if ( !v16 )
  {
    LastErrorPreRelease = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_22;
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v14);
  fixed = (*(__int64 (__fastcall **)(struct IApplicationView *, GUID *, CCommonApplicationViewArrangePosition **))(*(_QWORD *)a2 + 80LL))(
            a2,
            &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
            &v14);
  LastErrorPreRelease = fixed;
  if ( fixed < 0 )
  {
    v10 = 92LL;
LABEL_18:
    v11 = (unsigned int)fixed;
    goto LABEL_19;
  }
  fixed = (*(__int64 (__fastcall **)(CCommonApplicationViewArrangePosition *, int *))(*(_QWORD *)v14 + 32LL))(v14, &v15);
  LastErrorPreRelease = fixed;
  if ( fixed < 0 )
  {
    v10 = 96LL;
    goto LABEL_18;
  }
  if ( v15 != 2 )
  {
    LastErrorPreRelease = -2147019873;
    v11 = 2147947423LL;
    v10 = 97LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v11);
    goto LABEL_21;
  }
  fixed = (*(__int64 (__fastcall **)(CCommonApplicationViewArrangePosition *, RECT *))(*(_QWORD *)v14 + 24LL))(
            v14,
            &rcSrc);
  LastErrorPreRelease = fixed;
  if ( fixed < 0 )
  {
    v10 = 100LL;
    goto LABEL_18;
  }
  if ( CopyRect(&rcDst, &rcSrc) )
  {
    rcSrc.right = cx + rcSrc.left;
    rcSrc.bottom = v17.cy + rcSrc.top;
    if ( !EqualRect(&rcDst, &rcSrc) )
    {
      fixed = CDesktopPositioner::_FixRectForWorkArea((char *)this - 80, 3LL, &rcSrc, &v21);
      LastErrorPreRelease = fixed;
      if ( fixed < 0 )
      {
        v10 = 114LL;
        goto LABEL_18;
      }
      *((_OWORD *)v6 + 4) = v21;
      *((_BYTE *)v6 + 60) = 1;
      fixed = (*(__int64 (__fastcall **)(struct IApplicationView *, ApplicationViewOperation *))(*(_QWORD *)a2 + 296LL))(
                a2,
                v6);
      LastErrorPreRelease = fixed;
      if ( fixed < 0 )
      {
        v10 = 120LL;
        goto LABEL_18;
      }
    }
    LastErrorPreRelease = 0;
    goto LABEL_21;
  }
  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                          retaddr,
                          (void *)0x69,
                          (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                          v12);
LABEL_21:
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v14);
LABEL_22:
  if ( v6 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v6,
      v8);
  }
  return LastErrorPreRelease;
}
