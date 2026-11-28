/*
 * XREFs of ?_StartMTVThread@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x1800CC430
 * Callers:
 *     ?PerformDelayedInitialization@CMultitaskingViewServiceProvider@@UEAAJXZ @ 0x1800CCCB0 (-PerformDelayedInitialization@CMultitaskingViewServiceProvider@@UEAAJXZ.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetGestureState@MultitaskingViewGestureHandler@@UEAAJPEAPEAUIMultitaskingViewGestureState@@@Z @ 0x1800C5CB0 (-GetGestureState@MultitaskingViewGestureHandler@@UEAAJPEAPEAUIMultitaskingViewGestureState@@@Z.c)
 *     ??_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z @ 0x1800DA43C (--_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z.c)
 *     ??$As@UIMultitaskingViewVisibilityServiceInternal@@@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DA5A4 (--$As@UIMultitaskingViewVisibilityServiceInternal@@@-$ComPtr@UIMultitaskingViewVisibilityService.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB3C0 (-InternalRelease@-$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB904 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E00F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIMultitaskingViewServiceProvider@@U?$InterfaceList@UIMultitaskingViewTaskScheduler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIMultitaskingViewServiceProvider@@U?$InterfaceList@UIMultitaskingViewTaskScheduler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800E3EFC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@UI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::_StartMTVThread(CMultitaskingViewServiceProvider *this)
{
  __int64 *v2; // rax
  __int64 *v3; // r14
  CMultitaskingViewServiceProvider::INIT_THREAD_DATA *v4; // rbx
  int v5; // eax
  unsigned int LastErrorPreRelease; // edi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  MultitaskingViewGestureHandler *v14; // rdi
  __int64 (__fastcall *v15)(MultitaskingViewGestureHandler *, struct IMultitaskingViewGestureState **); // r15
  int GestureState; // eax
  int v17; // eax
  int v18; // eax
  HANDLE EventW; // rdi
  const char *v20; // r9
  unsigned int v21; // edx
  unsigned int v22; // edx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  void *v35; // [rsp+20h] [rbp-40h] BYREF
  void *v36; // [rsp+28h] [rbp-38h] BYREF
  void *v37; // [rsp+30h] [rbp-30h] BYREF
  void *v38; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  __int64 v40; // [rsp+48h] [rbp-18h] BYREF
  __int64 v41[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  struct IMultitaskingViewGestureState *v43; // [rsp+A8h] [rbp+48h] BYREF
  void *v44; // [rsp+B0h] [rbp+50h] BYREF
  void *v45; // [rsp+B8h] [rbp+58h] BYREF

  v2 = (__int64 *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
    v2[7] = 0LL;
    v2[8] = 0LL;
    v2[9] = 0LL;
    v2[10] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (CMultitaskingViewServiceProvider::INIT_THREAD_DATA *)v3;
  if ( v3 )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
    Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewServiceProvider,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
      this,
      &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
      &v40);
    v5 = CMarshaledInterface::Marshal(v3, (__int64)&GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215, v40, 2);
    LastErrorPreRelease = v5;
    if ( v5 < 0 )
    {
      v24 = 234LL;
    }
    else
    {
      v5 = CMarshaledInterface::Marshal(
             v3 + 1,
             (__int64)&GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             *((_QWORD *)this + 23),
             2);
      LastErrorPreRelease = v5;
      if ( v5 >= 0 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        v7 = IUnknown_QueryService(
               *((IUnknown **)this + 1),
               &GUID_e0fe7384_5482_4659_ab2c_4ff038948779,
               &GUID_e0fe7384_5482_4659_ab2c_4ff038948779,
               &ppvOut);
        LastErrorPreRelease = v7;
        if ( v7 < 0 )
        {
          v25 = 239LL;
        }
        else
        {
          v7 = CMarshaledInterface::Marshal(
                 v3 + 3,
                 (__int64)&GUID_e0fe7384_5482_4659_ab2c_4ff038948779,
                 (__int64)ppvOut,
                 2);
          LastErrorPreRelease = v7;
          if ( v7 >= 0 )
          {
            v38 = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
            v8 = IUnknown_QueryService(
                   *((IUnknown **)this + 1),
                   &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                   &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                   &v38);
            LastErrorPreRelease = v8;
            if ( v8 < 0 )
            {
              v26 = 243LL;
            }
            else
            {
              v8 = CMarshaledInterface::Marshal(
                     v3 + 2,
                     (__int64)&GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                     (__int64)v38,
                     2);
              LastErrorPreRelease = v8;
              if ( v8 >= 0 )
              {
                v37 = 0LL;
                Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease(&v37);
                v9 = IUnknown_QueryService(
                       *((IUnknown **)this + 1),
                       (const GUID *const)&SID_VirtualDesktopManager,
                       &GUID_af8da486_95bb_4460_b3b7_6e7a6b2962b5,
                       &v37);
                LastErrorPreRelease = v9;
                if ( v9 < 0 )
                {
                  v27 = 247LL;
                }
                else
                {
                  v9 = CMarshaledInterface::Marshal(
                         v3 + 4,
                         (__int64)&GUID_af8da486_95bb_4460_b3b7_6e7a6b2962b5,
                         (__int64)v37,
                         2);
                  LastErrorPreRelease = v9;
                  if ( v9 >= 0 )
                  {
                    v36 = 0LL;
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v36);
                    v10 = IUnknown_QueryService(
                            *((IUnknown **)this + 1),
                            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                            &v36);
                    LastErrorPreRelease = v10;
                    if ( v10 < 0 )
                    {
                      v28 = 251LL;
                    }
                    else
                    {
                      v10 = CMarshaledInterface::Marshal(
                              v3 + 5,
                              (__int64)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                              (__int64)v36,
                              2);
                      LastErrorPreRelease = v10;
                      if ( v10 >= 0 )
                      {
                        v35 = 0LL;
                        Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(&v35);
                        v11 = IUnknown_QueryService(
                                *((IUnknown **)this + 1),
                                (const GUID *const)&SID_VirtualDesktopNotificationService,
                                &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
                                &v35);
                        LastErrorPreRelease = v11;
                        if ( v11 < 0 )
                        {
                          v29 = 255LL;
                        }
                        else
                        {
                          v11 = CMarshaledInterface::Marshal(
                                  v3 + 6,
                                  (__int64)&GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
                                  (__int64)v35,
                                  2);
                          LastErrorPreRelease = v11;
                          if ( v11 >= 0 )
                          {
                            v45 = 0LL;
                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
                            v12 = IUnknown_QueryService(
                                    *((IUnknown **)this + 1),
                                    (const GUID *const)&SID_AppCrusher,
                                    &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
                                    &v45);
                            LastErrorPreRelease = v12;
                            if ( v12 < 0 )
                            {
                              v30 = 259LL;
                            }
                            else
                            {
                              v12 = CMarshaledInterface::Marshal(
                                      v3 + 7,
                                      (__int64)&GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
                                      (__int64)v45,
                                      2);
                              LastErrorPreRelease = v12;
                              if ( v12 >= 0 )
                              {
                                v41[0] = 0LL;
                                Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::As<IMultitaskingViewVisibilityServiceInternal>(
                                  (char *)this + 176,
                                  v41);
                                v13 = CMarshaledInterface::Marshal(
                                        v3 + 8,
                                        (__int64)&GUID_88fdfa26_b92e_4138_aec4_368a54458503,
                                        v41[0],
                                        2);
                                LastErrorPreRelease = v13;
                                if ( v13 < 0 )
                                {
                                  wil::details::in1diag3::Return_HrPreRelease(
                                    retaddr,
                                    (void *)0x108,
                                    (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                    (const char *)(unsigned int)v13);
                                  goto LABEL_30;
                                }
                                v14 = (MultitaskingViewGestureHandler *)*((_QWORD *)this + 19);
                                v43 = 0LL;
                                Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::InternalRelease(&v43);
                                v15 = *(__int64 (__fastcall **)(MultitaskingViewGestureHandler *, struct IMultitaskingViewGestureState **))(*(_QWORD *)v14 + 40LL);
                                if ( v15 == MultitaskingViewGestureHandler::GetGestureState )
                                  GestureState = MultitaskingViewGestureHandler::GetGestureState(v14, &v43);
                                else
                                  GestureState = v15(v14, &v43);
                                LastErrorPreRelease = GestureState;
                                if ( GestureState < 0 )
                                {
                                  v31 = (unsigned int)GestureState;
                                  v32 = 267LL;
                                }
                                else
                                {
                                  v17 = CMarshaledInterface::Marshal(
                                          v3 + 9,
                                          (__int64)&GUID_ddc50c84_64c9_4fa3_9109_d8e7645b7ebc,
                                          (__int64)v43,
                                          2);
                                  LastErrorPreRelease = v17;
                                  if ( v17 >= 0 )
                                  {
                                    v44 = 0LL;
                                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
                                    v18 = IUnknown_QueryService(
                                            *((IUnknown **)this + 1),
                                            (const GUID *const)&SID_ImmersiveSettingsCache,
                                            &GUID_50ac2425_64ce_4a42_9839_1c072e1a7dd3,
                                            &v44);
                                    LastErrorPreRelease = v18;
                                    if ( v18 < 0 )
                                    {
                                      v33 = 271LL;
                                    }
                                    else
                                    {
                                      v18 = CMarshaledInterface::Marshal(
                                              v3 + 10,
                                              (__int64)&GUID_50ac2425_64ce_4a42_9839_1c072e1a7dd3,
                                              (__int64)v44,
                                              2);
                                      LastErrorPreRelease = v18;
                                      if ( v18 >= 0 )
                                      {
                                        EventW = CreateEventW(0LL, 1, 0, 0LL);
                                        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 24);
                                        *((_QWORD *)this + 24) = EventW;
                                        if ( EventW )
                                        {
                                          v3[11] = (__int64)EventW;
                                          v4 = 0LL;
                                          if ( SHCreateThread(
                                                 CMultitaskingViewServiceProvider::s_RunMTVThread,
                                                 v3,
                                                 8u,
                                                 CGridTileElement::AddRef) )
                                          {
                                            LastErrorPreRelease = 0;
LABEL_28:
                                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
LABEL_29:
                                            Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::InternalRelease(&v43);
LABEL_30:
                                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v41);
LABEL_31:
                                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
LABEL_32:
                                            Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(&v35);
LABEL_33:
                                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v36);
LABEL_34:
                                            Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease(&v37);
LABEL_35:
                                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
LABEL_36:
                                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
LABEL_37:
                                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
                                            goto LABEL_38;
                                          }
                                          CMultitaskingViewServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(
                                            (CMultitaskingViewServiceProvider::INIT_THREAD_DATA *)v3,
                                            v21);
                                          v34 = 286LL;
                                        }
                                        else
                                        {
                                          v34 = 277LL;
                                        }
                                        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                                                retaddr,
                                                                (void *)v34,
                                                                (unsigned int)"shell\\twinui\\multitaskingview\\lib\\mult"
                                                                              "itaskingviewserviceprovider.cpp",
                                                                v20);
                                        goto LABEL_28;
                                      }
                                      v33 = 272LL;
                                    }
                                    wil::details::in1diag3::Return_HrPreRelease(
                                      retaddr,
                                      (void *)v33,
                                      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                      (const char *)(unsigned int)v18);
                                    goto LABEL_28;
                                  }
                                  v31 = (unsigned int)v17;
                                  v32 = 268LL;
                                }
                                wil::details::in1diag3::Return_HrPreRelease(
                                  retaddr,
                                  (void *)v32,
                                  (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                  (const char *)v31);
                                goto LABEL_29;
                              }
                              v30 = 260LL;
                            }
                            wil::details::in1diag3::Return_HrPreRelease(
                              retaddr,
                              (void *)v30,
                              (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                              (const char *)(unsigned int)v12);
                            goto LABEL_31;
                          }
                          v29 = 256LL;
                        }
                        wil::details::in1diag3::Return_HrPreRelease(
                          retaddr,
                          (void *)v29,
                          (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                          (const char *)(unsigned int)v11);
                        goto LABEL_32;
                      }
                      v28 = 252LL;
                    }
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)v28,
                      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                      (const char *)(unsigned int)v10);
                    goto LABEL_33;
                  }
                  v27 = 248LL;
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)v27,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                  (const char *)(unsigned int)v9);
                goto LABEL_34;
              }
              v26 = 244LL;
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v26,
              (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
              (const char *)(unsigned int)v8);
            goto LABEL_35;
          }
          v25 = 240LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v25,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_36;
      }
      v24 = 236LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v24,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_37;
  }
  LastErrorPreRelease = -2147024882;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xE5,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
    (const char *)0x8007000ELL);
LABEL_38:
  if ( v4 )
    CMultitaskingViewServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(v4, v22);
  return LastErrorPreRelease;
}
