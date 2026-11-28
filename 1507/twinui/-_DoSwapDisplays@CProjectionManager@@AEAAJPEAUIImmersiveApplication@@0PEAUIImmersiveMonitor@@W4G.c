/*
 * XREFs of ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x180448A20
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180447800 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1804448C0 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180444CB0 (--1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x1804465C4 (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicatio.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x180449294 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180449858 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180449C08 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 */

__int64 __fastcall CProjectionManager::_DoSwapDisplays(
        CProjectionManager *a1,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        char a5,
        char a6)
{
  struct ProjectionManagerTelemetry *v10; // rax
  int CachedScreenMode; // ebx
  const struct _TlgProvider_t *v12; // rcx
  const struct _TlgProvider_t *v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // ebx
  int Monitor; // eax
  __int64 v18; // rdx
  int v19; // eax
  wil::TraceLoggingProvider *v20; // rax
  ProjectionManagerTelemetry *v21; // rax
  wil::TraceLoggingProvider *v22; // rax
  ProjectionManagerTelemetry *v23; // rax
  wil::TraceLoggingProvider *v24; // rax
  ProjectionManagerTelemetry *v25; // rax
  wil::TraceLoggingProvider *v26; // rax
  ProjectionManagerTelemetry *v27; // rax
  wil::TraceLoggingProvider *v28; // rax
  ProjectionManagerTelemetry *v29; // rax
  struct IImmersiveMonitor *v31; // [rsp+30h] [rbp-D0h] BYREF
  struct IImmersiveMonitor *v32; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v33[40]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+180h] [rbp+80h] BYREF
  struct IImmersiveMonitor **v35; // [rsp+1A0h] [rbp+A0h]
  int v36; // [rsp+1A8h] [rbp+A8h]
  int v37; // [rsp+1ACh] [rbp+ACh]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v10 = ProjectionManagerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v33,
    *((_QWORD *)v10 + 1),
    (__int64)"_DoSwapDisplaysActivity");
  v33[0] = (volatile signed __int32 *)&ProjectionManagerTelemetry::_DoSwapDisplaysActivity::`vftable';
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)v33,
    a2,
    a3,
    a4,
    a5,
    a6);
  CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)v33[6] + 5);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(v12, 0x200000000000uLL) )
  {
    v37 = 0;
    v35 = &v31;
    LODWORD(v31) = CachedScreenMode;
    v36 = 4;
    TlgWrite(v13, &unk_1806275AE, (LPCGUID)(v14 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( CachedScreenMode != 3 )
  {
    v28 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v28) )
    {
      v29 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(v29, L"CProjectionManager::_DoSwapDisplays - single monitor; do nothing");
    }
    goto LABEL_59;
  }
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v15 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
          a2,
          &v32);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v31 = 0LL;
    if ( a3 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      Monitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a3 + 232LL))(
                  a3,
                  &v31);
      v16 = Monitor;
      if ( Monitor < 0 )
      {
        v18 = 1106LL;
LABEL_49:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)Monitor);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        goto LABEL_50;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)&v31, (__int64)a4);
    }
    v19 = SHIsSameObject(v31, v32);
    if ( (a5 & 2) == 0 )
    {
      if ( v19 )
      {
        v20 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v20) )
        {
          v21 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v21,
            L"CProjectionManager::_DoSwapDisplays - move anchor to next available display and maximize target where anchor was.");
        }
        if ( a3 )
        {
          Monitor = CProjectionManager::_MoveToNextMonitor(a1, a3, v31, 0);
          v16 = Monitor;
          if ( Monitor < 0 )
          {
            v18 = 1124LL;
            goto LABEL_49;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, v31, 1);
        v16 = Monitor;
        if ( Monitor < 0 )
        {
          v18 = 1126LL;
          goto LABEL_49;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - move"
                                                                               " anchor to the target's display and maxim"
                                                                               "ize target where anchor was");
        if ( a3 )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, v32, 0);
          v16 = Monitor;
          if ( Monitor < 0 )
          {
            v18 = 1133LL;
            goto LABEL_49;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, v31, 1);
        v16 = Monitor;
        if ( Monitor < 0 )
        {
          v18 = 1135LL;
          goto LABEL_49;
        }
      }
      (*(void (__fastcall **)(_QWORD *, struct IImmersiveApplication *))(**((_QWORD **)a1 + 31) + 24LL))(
        *((_QWORD **)a1 + 31),
        a2);
      goto LABEL_56;
    }
    if ( (a6 & 2) != 0 )
    {
      if ( v19 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - targ"
                                                                               "et and anchor both visible on same monitor; don't swap");
LABEL_56:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
LABEL_59:
        wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v33, 0);
        v16 = 0;
        goto LABEL_60;
      }
      v24 = ProjectionManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v24) )
      {
        v25 = ProjectionManagerTelemetry::Instance();
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v25,
          L"CProjectionManager::_DoSwapDisplays - target and anchor are both visible on different monitors; swapping two");
      }
      if ( a3 )
      {
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, v32, 0);
        v16 = Monitor;
        if ( Monitor < 0 )
        {
          v18 = 1181LL;
          goto LABEL_49;
        }
      }
      Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, v31, 1);
      v16 = Monitor;
      if ( Monitor < 0 )
      {
        v18 = 1183LL;
        goto LABEL_49;
      }
      if ( (a5 & 4) == 0 || !a3 )
        goto LABEL_56;
      v26 = ProjectionManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v26) )
      {
        v27 = ProjectionManagerTelemetry::Instance();
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v27,
          L"CProjectionManager::_DoSwapDisplays - target was foreground; now give foreground to anchor after swapping");
      }
    }
    else if ( v19 )
    {
      v22 = ProjectionManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v22) )
      {
        v23 = ProjectionManagerTelemetry::Instance();
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v23,
          L"CProjectionManager::_DoSwapDisplays - move target to next available display and maximize anchor where target was");
      }
      Monitor = CProjectionManager::_MoveToNextMonitor(a1, a2, v32, 1);
      v16 = Monitor;
      if ( Monitor < 0 )
      {
        v18 = 1149LL;
        goto LABEL_49;
      }
      if ( !a3 )
        goto LABEL_56;
      Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, v32, 0);
      v16 = Monitor;
      if ( Monitor < 0 )
      {
        v18 = 1152LL;
        goto LABEL_49;
      }
    }
    else
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - move t"
                                                                             "arget to the anchor's display and maximize "
                                                                             "anchor where target was");
      Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, v31, 1);
      v16 = Monitor;
      if ( Monitor < 0 )
      {
        v18 = 1158LL;
        goto LABEL_49;
      }
      if ( !a3 )
        goto LABEL_56;
      Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, v32, 0);
      v16 = Monitor;
      if ( Monitor < 0 )
      {
        v18 = 1161LL;
        goto LABEL_49;
      }
    }
    (*(void (__fastcall **)(_QWORD *, struct IImmersiveApplication *))(**((_QWORD **)a1 + 31) + 24LL))(
      *((_QWORD **)a1 + 31),
      a3);
    goto LABEL_56;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x44E,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v15);
LABEL_50:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
LABEL_60:
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::~_DoSwapDisplaysActivity(v33);
  return v16;
}
