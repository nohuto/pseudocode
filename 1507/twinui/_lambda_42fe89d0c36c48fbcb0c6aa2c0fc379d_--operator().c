/*
 * XREFs of _lambda_42fe89d0c36c48fbcb0c6aa2c0fc379d_::operator() @ 0x18005A4B8
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180035EF0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_54c14e625ddc455cefe10bd86545ea77_@@@@UEAAJJ@Z @ 0x180036300 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_54c14e625ddc455cefe10bd86545ea77_@@@@UEAAJJ@Z.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800376C0 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x180496B0C (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x180498710 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x180498938 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18049969C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180499718 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x180578BBC (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 */

__int64 __fastcall lambda_42fe89d0c36c48fbcb0c6aa2c0fc379d_::operator()(__int64 *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rsi
  IUnknown *v6; // rbx
  int v7; // ebx
  __int64 v9; // r14
  struct ITabletModePositioner **v10; // r8
  int TabletModePositioner; // eax
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  __int64 *v20; // [rsp+20h] [rbp-30h]
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  int v22; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IUnknown ppvOut; // [rsp+80h] [rbp+30h] BYREF
  __int64 v25; // [rsp+88h] [rbp+38h] BYREF

  *(_DWORD *)(*a1 + 576) = *((_DWORD *)a1 + 2);
  v2 = *a1;
  v3 = a1[2];
  if ( *(_QWORD *)(*a1 + 584) != v3 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(a1[2]);
    v4 = *(_QWORD *)(v2 + 584);
    *(_QWORD *)(v2 + 584) = v3;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *a1 + 120;
  v6 = *(IUnknown **)(*a1 + 480);
  if ( *(_DWORD *)(*a1 + 576) != 2 )
    goto LABEL_7;
  if ( *(_BYTE *)(*a1 + 152) )
  {
    v9 = *(_QWORD *)(*a1 + 128);
    if ( v9 )
    {
      StackEntry::StackEntry((StackEntry *)&v21, (const struct StackEntry *)(*(_QWORD *)v5 + 24 * (v9 - 1)));
      if ( v22 != 1 )
      {
        StackEntry::~StackEntry((StackEntry *)&v21);
        goto LABEL_16;
      }
      ppvOut.__vftable = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
      TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(v6, &ppvOut, v10);
      v12 = TabletModePositioner;
      if ( TabletModePositioner >= 0 )
      {
        v25 = 0LL;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v25);
        v20 = &v25;
        v15 = BackStack::SwitchToCustomLayoutHelper(v14, ppvOut.__vftable, v21, 6LL);
        v12 = v15;
        if ( v15 < 0 )
        {
          v13 = 412LL;
        }
        else
        {
          v15 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int64))ppvOut.QueryInterface + 9))(ppvOut.__vftable, v25);
          v12 = v15;
          if ( v15 >= 0 )
          {
            v15 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                    v5,
                    v9 - 1);
            v12 = v15;
            if ( v15 >= 0 )
            {
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v25);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
              StackEntry::~StackEntry((StackEntry *)&v21);
              v12 = 0;
LABEL_32:
              if ( v12 >= 0 )
                goto LABEL_7;
              goto LABEL_16;
            }
            v13 = 416LL;
          }
          else
          {
            v13 = 413LL;
          }
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v15,
          (int)&v25);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v25);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x199,
          (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)TabletModePositioner,
          (int)v20);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
      StackEntry::~StackEntry((StackEntry *)&v21);
      goto LABEL_32;
    }
  }
LABEL_16:
  if ( *(_QWORD *)(v5 + 8) )
  {
    v16 = BackStack::AddTargetEntry(v5);
    v7 = v16;
    if ( v16 < 0 )
    {
      v17 = (unsigned int)v16;
      v18 = 24LL;
      goto LABEL_37;
    }
  }
LABEL_7:
  *(_BYTE *)(v5 + 32) = 0;
  do
  {
    if ( !*(_QWORD *)(v5 + 8) || *(_DWORD *)(*(_QWORD *)v5 + 8LL) )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v19 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            v5,
            0LL);
    v7 = v19;
  }
  while ( v19 >= 0 );
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x163,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v19,
    (int)v20);
LABEL_10:
  if ( v7 >= 0 )
  {
    v7 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x170,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v7,
    (int)v20);
  v17 = (unsigned int)v7;
  v18 = 30LL;
LABEL_37:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)v17,
    (int)v20);
LABEL_12:
  if ( v7 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x188,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)v7,
      (int)v20);
  return (unsigned int)v7;
}
