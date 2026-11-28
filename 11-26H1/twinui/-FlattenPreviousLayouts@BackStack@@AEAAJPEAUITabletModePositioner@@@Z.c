/*
 * XREFs of ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x180317064
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x1803176E0 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1800FBC40 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803145E8 (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803168FC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x1803174DC (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z @ 0x1803177E0 (-MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplication.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180317E30 (-_MakeRoomAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSim.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackStack::FlattenPreviousLayouts(BackStack *this, struct ITabletModePositioner *a2)
{
  __int64 v4; // rcx
  __int64 i; // rsi
  unsigned __int64 v6; // r14
  const struct StackEntry *v7; // rdx
  TabletModePositionerHelpers *v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  struct IApplicationView **v11; // r9
  int ApplicationViewsInActivationOrder; // eax
  __int64 v13; // rcx
  int LayoutHelper; // eax
  __int64 v15; // rdx
  StackEntry *v16; // rcx
  struct IApplicationView *v17; // rbx
  __int64 v18; // rcx
  int RoomAt; // eax
  __int64 v20; // rdx
  StackEntry *v21; // rcx
  int v23[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-48h]
  __int64 v25; // [rsp+40h] [rbp-40h]
  int v26[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h]
  __int64 v28; // [rsp+58h] [rbp-28h]
  TabletModePositionerHelpers *v29[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationView *v31; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+40h] BYREF

  v4 = *((_QWORD *)this + 1);
  for ( i = 24 * v4 - 24; ; i -= 24LL )
  {
    if ( !v4 )
      return 0LL;
    v6 = v4 - 1;
    v7 = (const struct StackEntry *)(i + *(_QWORD *)this);
    --v4;
    if ( *((_DWORD *)v7 + 2) == 1 )
      break;
  }
  StackEntry::StackEntry((StackEntry *)v29, v7);
  v8 = v29[0];
  if ( (*(unsigned int (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v29[0] + 80LL))(v29[0], 5LL) != 2 )
    goto LABEL_24;
  v9 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
         this,
         v6);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v32 = 0LL;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
    ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                          v8,
                                          (struct IAppLayout *)&v32,
                                          &v31,
                                          v11);
    v10 = ApplicationViewsInActivationOrder;
    if ( ApplicationViewsInActivationOrder < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x128,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)ApplicationViewsInActivationOrder);
LABEL_30:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
      goto LABEL_31;
    }
    *(_QWORD *)v23 = 0LL;
    v24 = 1LL;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v23);
    LayoutHelper = BackStack::MakeAppFullScreenAndGetLayoutHelper(v13, a2, v32);
    v10 = LayoutHelper;
    if ( LayoutHelper < 0 )
    {
      v15 = 304LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)LayoutHelper);
      goto LABEL_29;
    }
    LayoutHelper = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_MakeRoomAt(
                     this,
                     v6);
    v10 = LayoutHelper;
    if ( LayoutHelper < 0 )
    {
      v15 = 305LL;
      goto LABEL_28;
    }
    v16 = (StackEntry *)(i + *(_QWORD *)this);
    if ( v16 )
      StackEntry::StackEntry(v16, (const struct StackEntry *)v23);
    v17 = v31;
    if ( v31 )
    {
      *(_QWORD *)v26 = 0LL;
      v27 = 1LL;
      v28 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v26);
      RoomAt = BackStack::MakeAppFullScreenAndGetLayoutHelper(v18, a2, v17);
      v10 = RoomAt;
      if ( RoomAt < 0 )
      {
        v20 = 315LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)RoomAt);
        StackEntry::~StackEntry((StackEntry *)v26);
LABEL_29:
        StackEntry::~StackEntry((StackEntry *)v23);
        goto LABEL_30;
      }
      RoomAt = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_MakeRoomAt(
                 this,
                 v6);
      v10 = RoomAt;
      if ( RoomAt < 0 )
      {
        v20 = 316LL;
        goto LABEL_18;
      }
      v21 = (StackEntry *)(i + *(_QWORD *)this);
      if ( v21 )
        StackEntry::StackEntry(v21, (const struct StackEntry *)v26);
      StackEntry::~StackEntry((StackEntry *)v26);
    }
    StackEntry::~StackEntry((StackEntry *)v23);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
LABEL_24:
    StackEntry::~StackEntry((StackEntry *)v29);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x124,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v9);
LABEL_31:
  StackEntry::~StackEntry((StackEntry *)v29);
  return v10;
}
