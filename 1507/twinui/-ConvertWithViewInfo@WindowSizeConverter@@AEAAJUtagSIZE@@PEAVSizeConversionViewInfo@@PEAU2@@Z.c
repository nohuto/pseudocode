/*
 * XREFs of ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180078BFC
 * Callers:
 *     ?ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z @ 0x18000CD90 (-ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonit.c)
 *     ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z @ 0x180079200 (-ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplic.c)
 *     ?ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z @ 0x180492A80 (-ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z @ 0x180078ED8 (-ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z.c)
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x1800790B0 (-GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@.c)
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800790F8 (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079C60 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     ?GetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SHOW_OPTIONS@@0@Z @ 0x180079DB0 (-GetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SHOW_OPTIONS@@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WindowSizeConverter::ConvertWithViewInfo(
        WindowSizeConverter *this,
        struct tagSIZE a2,
        struct SizeConversionViewInfo *a3,
        struct tagSIZE *a4)
{
  struct IImmersiveMonitor *v7; // r15
  int v8; // eax
  unsigned int v9; // esi
  int FrameForMonitor; // eax
  ApplicationViewTitlebarConfiguration *v11; // r14
  __int64 (__fastcall *v12)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_SHOW_OPTIONS *, enum TITLE_BAR_SHOW_OPTIONS *); // rbx
  int ShowOptions; // eax
  int v14; // eax
  WindowSizeConverter *v15; // rcx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(ApplicationViewTitlebarConfiguration *); // rbx
  struct IApplicationFrame *v18; // rdi
  __int64 v20; // rdx
  __int64 v21; // rdx
  struct IApplicationFrame *v22; // [rsp+30h] [rbp-59h] BYREF
  __int64 v23; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-45h] BYREF
  HWND v26; // [rsp+48h] [rbp-41h] BYREF
  struct IImmersiveMonitor *v27; // [rsp+50h] [rbp-39h]
  ApplicationViewTitlebarConfiguration *v28; // [rsp+58h] [rbp-31h]
  struct tagSIZE *v29; // [rsp+60h] [rbp-29h]
  __int64 v30; // [rsp+68h] [rbp-21h]
  struct tagRECT v31; // [rsp+70h] [rbp-19h] BYREF
  struct tagRECT v32; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v30 = -2LL;
  v29 = a4;
  v7 = (struct IImmersiveMonitor *)*((_QWORD *)a3 + 2);
  v27 = v7;
  if ( v7 )
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v7 + 8LL))(v7);
  v8 = WindowSizeConverter::EnsureEntry(this, v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1DA,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_24;
  }
  v22 = 0LL;
  FrameForMonitor = WindowSizeConverter::GetFrameForMonitor(this, v7, &v22);
  v9 = FrameForMonitor;
  if ( FrameForMonitor < 0 )
  {
    v20 = 477LL;
LABEL_30:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)FrameForMonitor);
    goto LABEL_22;
  }
  FrameForMonitor = (*(__int64 (__fastcall **)(struct IApplicationFrame *, __int64, _QWORD))(*(_QWORD *)v22 + 104LL))(
                      v22,
                      7LL,
                      *((_BYTE *)a3 + 24) & 1);
  v9 = FrameForMonitor;
  if ( FrameForMonitor < 0 )
  {
    v20 = 478LL;
    goto LABEL_30;
  }
  v11 = (ApplicationViewTitlebarConfiguration *)*((_QWORD *)a3 + 4);
  v28 = v11;
  if ( v11 )
    (*(void (__fastcall **)(ApplicationViewTitlebarConfiguration *))(*(_QWORD *)v11 + 8LL))(v11);
  v12 = *(__int64 (__fastcall **)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_SHOW_OPTIONS *, enum TITLE_BAR_SHOW_OPTIONS *))(*(_QWORD *)v11 + 48LL);
  if ( v12 == ApplicationViewTitlebarConfiguration::GetShowOptions )
    ShowOptions = ApplicationViewTitlebarConfiguration::GetShowOptions(
                    v11,
                    (enum TITLE_BAR_SHOW_OPTIONS *)&v24,
                    (enum TITLE_BAR_SHOW_OPTIONS *)&v25);
  else
    ShowOptions = v12(v11, (enum TITLE_BAR_SHOW_OPTIONS *)&v24, (enum TITLE_BAR_SHOW_OPTIONS *)&v25);
  v9 = ShowOptions;
  if ( ShowOptions >= 0 )
  {
    v23 = 0LL;
    v14 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, __int64 *))(*(_QWORD *)v22 + 136LL))(v22, &v23);
    v9 = v14;
    if ( v14 < 0 )
    {
      v21 = 487LL;
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 48LL))(v23, v24, v25);
      v9 = v14;
      if ( v14 < 0 )
      {
        v21 = 488LL;
      }
      else
      {
        v14 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v22 + 24LL))(v22, &v26);
        v9 = v14;
        if ( v14 < 0 )
        {
          v21 = 491LL;
        }
        else
        {
          v32 = (struct tagRECT)0LL;
          if ( (*((_BYTE *)a3 + 24) & 2) != 0
            || (v14 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, struct tagRECT *))(*(_QWORD *)v22 + 112LL))(
                        v22,
                        &v32),
                v9 = v14,
                v14 >= 0) )
          {
            v31 = v32;
            v14 = WindowSizeConverter::ConvertWithWindow(v15, a2, *((_DWORD *)a3 + 10), v26, &v31, v29);
            v9 = v14;
            if ( v14 >= 0 )
            {
              v9 = 0;
              goto LABEL_18;
            }
            v21 = 498LL;
          }
          else
          {
            v21 = 496LL;
          }
        }
      }
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v14);
LABEL_18:
    v16 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1E4,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    (const char *)(unsigned int)ShowOptions);
LABEL_20:
  v28 = 0LL;
  v17 = *(__int64 (__fastcall **)(ApplicationViewTitlebarConfiguration *))(*(_QWORD *)v11 + 16LL);
  if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
  else
    v17(v11);
LABEL_22:
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v18 + 16LL))(v18);
  }
LABEL_24:
  if ( v7 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v9;
}
