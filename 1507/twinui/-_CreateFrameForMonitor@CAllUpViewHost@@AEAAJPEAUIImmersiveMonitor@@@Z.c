/*
 * XREFs of ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180386918
 * Callers:
 *     ?MonitorAdded@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180385000 (-MonitorAdded@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_CreateFrames@CAllUpViewHost@@AEAAJXZ @ 0x180386E08 (-_CreateFrames@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x180096FE4 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIFrameInteractionEvents@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameInteractionEvents@@@WRL@Microsoft@@@Details@12@@Z @ 0x18009737C (--$As@UIFrameInteractionEvents@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ??$As@UISwitchItemController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800973DC (--$As@UISwitchItemController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$Co.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x180097484 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CMultitaskingViewFrame_CreateInstance@@YAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A7648 (-CMultitaskingViewFrame_CreateInstance@@YAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewC.c)
 *     ?CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A92D0 (-CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUI.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A9484 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ACB3C (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE144 (-SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?4UIFrameLevelAnimationCoordinator@@@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIFrameLevelAnimationCoordinator@@@12@@Z @ 0x1801BDC84 (--$-4UIFrameLevelAnimationCoordinator@@@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEA.c)
 *     ??0SwitchItemElementFactoryCreateParams@@QEAA@PEAUIObservableObjectArray@@W4CloseButtonVisibility@@W4ContextMenuOptions@@@Z @ 0x1801BEF0C (--0SwitchItemElementFactoryCreateParams@@QEAA@PEAUIObservableObjectArray@@W4CloseButtonVisibilit.c)
 *     ??$_InternalSetAtIndex@AEBUMonitorFrame@@@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAX_KAEBUMonitorFrame@@@Z @ 0x180383700 (--$_InternalSetAtIndex@AEBUMonitorFrame@@@-$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ??0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z @ 0x180383C68 (--0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x180383DA0 (--1MonitorFrame@@QEAA@XZ.c)
 *     ?Get@?$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA?AV?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@XZ @ 0x180384BC4 (-Get@-$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA-AV-$ComPtr@V-$CWeakReference@VCAllUp.c)
 *     ?CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@W4CloseButtonVisibility@@AEBU_GUID@@PEAPEAX@Z @ 0x18038F86C (-CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVi.c)
 *     ?AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x180390540 (-AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PE.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UZOOM_LOGO_SCALE_REQUEST@@@@@@QEAAJ_K0@Z @ 0x1803A9E20 (-_EnsureCapacity@-$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UZOOM.c)
 */

__int64 __fastcall CAllUpViewHost::_CreateFrameForMonitor(CAllUpViewHost *this, struct IImmersiveMonitor *a2)
{
  BOOL v4; // r14d
  int v5; // esi
  const struct SwitchItemElementFactoryCreateParams *Params; // rax
  const struct _GUID *v7; // rdx
  int Instance; // ebx
  int v9; // eax
  __int64 v10; // rdi
  _QWORD *v11; // rax
  int v12; // eax
  volatile int *v13; // rdx
  struct IWeakReference **v14; // rax
  const struct _GUID *v15; // r8
  int v16; // eax
  int v17; // eax
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  const struct _GUID *v22; // rdx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  void *v31; // [rsp+50h] [rbp-49h] BYREF
  int v32[2]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v33; // [rsp+60h] [rbp-39h] BYREF
  void *v34; // [rsp+68h] [rbp-31h] BYREF
  __int64 v35; // [rsp+70h] [rbp-29h] BYREF
  SwitchItemCollection *v36; // [rsp+78h] [rbp-21h] BYREF
  int v37[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v38; // [rsp+88h] [rbp-11h] BYREF
  CMultitaskingViewFrame *v39; // [rsp+90h] [rbp-9h] BYREF
  void *v40; // [rsp+98h] [rbp-1h] BYREF
  __int64 v41; // [rsp+A0h] [rbp+7h] BYREF
  VirtualDesktopThumbnailWindowFilter *v42[2]; // [rsp+A8h] [rbp+Fh] BYREF
  _QWORD v43[2]; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v4 = (*((_BYTE *)this + 216) & 1) != 0;
  v5 = (unsigned __int8)(~*((_BYTE *)this + 1416) & 2) >> 1;
  (*(void (__fastcall **)(_QWORD, SwitchItemCollection **))(**((_QWORD **)this + 9) + 48LL))(
    *((_QWORD *)this + 9),
    &v36);
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease((CSwitchItemElementFactory **)&v34);
  Params = (const struct SwitchItemElementFactoryCreateParams *)SwitchItemElementFactoryCreateParams::SwitchItemElementFactoryCreateParams(
                                                                  (__int64)v42,
                                                                  (__int64)v36,
                                                                  v4 + 1,
                                                                  v5);
  Instance = CSwitchItemElementFactory_CreateInstance(Params, v7, &v34);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(v42);
  if ( Instance >= 0 )
  {
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 25))(
           *((_QWORD *)this + 25),
           &GUID_bec207a4_ad29_4343_ab29_795547b768d4,
           &v33);
    Instance = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x39B,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v9);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_39;
    }
    *(_QWORD *)v32 = 0LL;
    v10 = *((_QWORD *)this + 9);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)v32);
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, VirtualDesktopThumbnailWindowFilter **))(*(_QWORD *)v10 + 56LL))(
                      v10,
                      v42);
    Instance = CVirtualDesktopItemElementFactory_CreateInstance(v33, *v11, (unsigned int)(v4 + 1));
    Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(v42);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3A2,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)Instance);
LABEL_37:
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)v32);
      goto LABEL_38;
    }
    *(_QWORD *)v37 = 0LL;
    v12 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<ISwitchItemController>(
            (__int64 (__fastcall ****)(__int64, const GUID *, CAsyncSwitchItemController **))this + 25,
            (CAsyncSwitchItemController **)v37);
    Instance = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3A5,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v12);
LABEL_36:
      Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease((CAsyncSwitchItemController **)v37, v13);
      goto LABEL_37;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v31);
    v14 = (struct IWeakReference **)WeakReference::CWeakRefSource<CAllUpViewHost>::Get((_QWORD *)this + 175, v42);
    v16 = AllUpViewInvocationAnimationCoordinator_CreateInstance(*v14, 0LL, v15, &v31);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3AB,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v42);
    MonitorFrame::MonitorFrame((MonitorFrame *)&v38, a2);
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v39);
    v17 = CMultitaskingViewFrame_CreateInstance(
            *((_DWORD *)this + 354),
            (int)this + 272,
            *((_QWORD *)this + 22),
            v34,
            *(_QWORD *)v37,
            *(_QWORD *)v32,
            v31);
    Instance = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3B6,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v17);
LABEL_35:
      MonitorFrame::~MonitorFrame((MonitorFrame *)&v38);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v31);
      goto LABEL_36;
    }
    Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=<IFrameLevelAnimationCoordinator>(&v41, (__int64 *)&v31);
    v35 = 0LL;
    v18 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IFrameInteractionEvents>((_QWORD ***)this + 25, &v35);
    Instance = v18;
    if ( v18 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(CMultitaskingViewFrame *, __int64))(*(_QWORD *)v39 + 144LL))(v39, v35);
      Instance = v21;
      if ( v21 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        v23 = SwitchItemFilteredCollection_CreateInstance(*((struct IObservableObjectArray **)this + 176), v22, &v40);
        Instance = v23;
        if ( v23 >= 0 )
        {
          v24 = (*(__int64 (__fastcall **)(void *, _QWORD, struct IImmersiveMonitor *))(*(_QWORD *)v40 + 80LL))(
                  v40,
                  *((_QWORD *)this + 23),
                  a2);
          Instance = v24;
          if ( v24 >= 0 )
          {
            v25 = (*(__int64 (__fastcall **)(CMultitaskingViewFrame *, void *))(*(_QWORD *)v39 + 40LL))(v39, v40);
            Instance = v25;
            if ( v25 >= 0 )
            {
              v26 = (*(__int64 (__fastcall **)(CMultitaskingViewFrame *, SwitchItemCollection *))(*(_QWORD *)v39 + 48LL))(
                      v39,
                      v36);
              Instance = v26;
              if ( v26 >= 0 )
              {
                v43[0] = 0LL;
                v43[1] = 0LL;
                v27 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v38 + 88LL))(v38, v43);
                Instance = v27;
                if ( v27 >= 0 )
                {
                  v28 = (*(__int64 (__fastcall **)(CMultitaskingViewFrame *, _QWORD *, __int64))(*(_QWORD *)v39 + 24LL))(
                          v39,
                          v43,
                          1LL);
                  Instance = v28;
                  if ( v28 >= 0 )
                  {
                    Instance = 0;
                    v29 = *((_QWORD *)this + 29);
                    if ( v29 != *((_QWORD *)this + 31)
                      || (Instance = CTSimpleArray<ZOOM_LOGO_SCALE_REQUEST,4294967294,CTPolicyCoTaskMem<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardCompareHelper<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardMergeHelper<ZOOM_LOGO_SCALE_REQUEST>>::_EnsureCapacity(
                                       (char *)this + 224,
                                       v29 + 1),
                          Instance >= 0) )
                    {
                      CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame>>::_InternalSetAtIndex<MonitorFrame const &>(
                        (_QWORD *)this + 28,
                        (*((_QWORD *)this + 29))++,
                        &v38);
LABEL_34:
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                      goto LABEL_35;
                    }
                    v19 = (unsigned int)Instance;
                    v20 = 968LL;
                  }
                  else
                  {
                    v19 = (unsigned int)v28;
                    v20 = 967LL;
                  }
                }
                else
                {
                  v19 = (unsigned int)v27;
                  v20 = 966LL;
                }
              }
              else
              {
                v19 = (unsigned int)v26;
                v20 = 962LL;
              }
            }
            else
            {
              v19 = (unsigned int)v25;
              v20 = 960LL;
            }
          }
          else
          {
            v19 = (unsigned int)v24;
            v20 = 959LL;
          }
        }
        else
        {
          v19 = (unsigned int)v23;
          v20 = 958LL;
        }
      }
      else
      {
        v19 = (unsigned int)v21;
        v20 = 955LL;
      }
    }
    else
    {
      v19 = (unsigned int)v18;
      v20 = 954LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)v19);
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x398,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
    (const char *)(unsigned int)Instance);
LABEL_39:
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease((CSwitchItemElementFactory **)&v34);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&v36);
  return (unsigned int)Instance;
}
