/*
 * XREFs of ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x180387378
 * Callers:
 *     ?ToggleAllUpView@CAllUpViewHost@@UEAAJXZ @ 0x180386530 (-ToggleAllUpView@CAllUpViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?4UIFrameLevelAnimationCoordinator@@@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIFrameLevelAnimationCoordinator@@@12@@Z @ 0x1801BDC84 (--$-4UIFrameLevelAnimationCoordinator@@@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEA.c)
 *     ??$As@UIAnimatableMultitaskingViewFrame@@@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180382C20 (--$As@UIAnimatableMultitaskingViewFrame@@@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBA.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x180383DA0 (--1MonitorFrame@@QEAA@XZ.c)
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x180383E04 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?Get@?$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA?AV?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@XZ @ 0x180384BC4 (-Get@-$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA-AV-$ComPtr@V-$CWeakReference@VCAllUp.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180387158 (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ?AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x180390540 (-AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PE.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1804117E8 (--1-$CTSimpleArray@V-$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$Com.c)
 */

__int64 __fastcall CAllUpViewHost::_Reinvoke(CAllUpViewHost *this)
{
  unsigned int v2; // ebx
  HWND ForegroundWindow; // r12
  __int64 v4; // r14
  __int64 v5; // r15
  struct IImmersiveMonitor *v6; // rdx
  int v7; // eax
  volatile int *v8; // rdx
  __int64 *v9; // r14
  __int64 *v10; // r15
  __int64 *v11; // r14
  int v12; // eax
  struct IMultitaskingViewAnimation *v13; // rbx
  struct IWeakReference **v14; // rax
  const struct _GUID *v15; // r8
  int v16; // eax
  int v17; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  _OWORD v21[2]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  struct IMultitaskingViewAnimation *v23; // [rsp+80h] [rbp+40h] BYREF
  void *v24; // [rsp+88h] [rbp+48h] BYREF
  __int64 v25; // [rsp+90h] [rbp+50h] BYREF
  __int64 v26; // [rsp+98h] [rbp+58h] BYREF

  if ( *((_QWORD *)this + 29) )
  {
    ForegroundWindow = GetForegroundWindow();
    v4 = *((_QWORD *)this + 28);
    v5 = v4 + 32LL * *((_QWORD *)this + 29);
    while ( v4 != v5 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(v4 + 8) + 128LL))(
             *(_QWORD *)(v4 + 8),
             ForegroundWindow) )
      {
        goto LABEL_12;
      }
      v4 += 32LL;
    }
    v6 = (struct IImmersiveMonitor *)*((_QWORD *)this + 24);
    memset(v21, 0, sizeof(v21));
    if ( (int)CAllUpViewHost::_GetMonitorFrameForMonitor(this, v6, (struct MonitorFrame *)v21) < 0 )
      MonitorFrame::operator=((__int64)v21, *((_QWORD *)this + 28));
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&v21[0] + 1) + 88LL))(*((_QWORD *)&v21[0] + 1));
    v2 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x43B,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v7);
      MonitorFrame::~MonitorFrame((MonitorFrame *)v21);
      return v2;
    }
    MonitorFrame::~MonitorFrame((MonitorFrame *)v21);
LABEL_12:
    v23 = (struct IMultitaskingViewAnimation *)*((_QWORD *)this + 22);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v23);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      (__int64 *)v21,
      (__int64 *)&v23,
      &stru_1806960C8,
      0LL);
    Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v23, v8);
    CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((char *)this + 1448);
    v9 = (__int64 *)*((_QWORD *)this + 28);
    v10 = &v9[4 * *((_QWORD *)this + 29)];
    if ( v9 == v10 )
    {
LABEL_22:
      *((_DWORD *)this + 360) = 0;
      v2 = 0;
    }
    else
    {
      v11 = v9 + 3;
      while ( 1 )
      {
        v25 = 0LL;
        v24 = 0LL;
        v23 = 0LL;
        if ( *v11 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IMultitaskingViewAnimation **))*v11)(
                  *v11,
                  &GUID_8171700c_a83e_42c8_bd49_a4b8b5603d7a,
                  &v23);
          if ( v12 >= 0 )
            (*(void (__fastcall **)(struct IMultitaskingViewAnimation *))(*(_QWORD *)v23 + 40LL))(v23);
          else
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x449,
              (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
              (const char *)(unsigned int)v12);
        }
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v24);
        v13 = v23;
        v14 = (struct IWeakReference **)WeakReference::CWeakRefSource<CAllUpViewHost>::Get((_QWORD *)this + 175, &v26);
        v2 = AllUpViewInvocationAnimationCoordinator_CreateInstance(*v14, v13, v15, &v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        if ( (v2 & 0x80000000) != 0 )
          break;
        v16 = Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::As<IAnimatableMultitaskingViewFrame>(v11 - 2, &v25);
        v2 = v16;
        if ( v16 < 0 )
        {
          v19 = (unsigned int)v16;
          v20 = 1104LL;
          goto LABEL_28;
        }
        v17 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v25 + 168LL))(v25, v24);
        v2 = v17;
        if ( v17 < 0 )
        {
          v19 = (unsigned int)v17;
          v20 = 1105LL;
          goto LABEL_28;
        }
        Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=<IFrameLevelAnimationCoordinator>(v11, (__int64 *)&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        v11 += 4;
        if ( v11 - 3 == v10 )
          goto LABEL_22;
      }
      v19 = v2;
      v20 = 1103LL;
LABEL_28:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    }
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((CSwitchThumbnailFactory **)v21);
  }
  else
  {
    v2 = -2147023728;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x424,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)0x80070490LL);
  }
  return v2;
}
