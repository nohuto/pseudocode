/*
 * XREFs of ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z
 * Callees:
 *     ??0StackEntry@@QEAA@AEBU0@@Z
 *     ??1StackEntry@@QEAA@XZ
 *     ?_MakeRoomAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v14; // r9
  int LayoutHelper; // eax
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  StackEntry *v18; // rcx
  struct IApplicationView *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r9
  int RoomAt; // eax
  unsigned __int64 v23; // r8
  __int64 v24; // rdx
  StackEntry *v25; // rcx
  int v27[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v28; // [rsp+38h] [rbp-48h]
  __int64 v29; // [rsp+40h] [rbp-40h]
  int v30[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v31; // [rsp+50h] [rbp-30h]
  __int64 v32; // [rsp+58h] [rbp-28h]
  TabletModePositionerHelpers *v33[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationView *v35; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+40h] BYREF

  v4 = *((_QWORD *)this + 1);
  for ( i = 24 * v4 - 24; ; i -= 24LL )
  {
    if ( !v4 )
    {
      return 0LL;
    }
    v6 = v4 - 1;
    v7 = (const struct StackEntry *)(i + *(_QWORD *)this);
    --v4;
    if ( *((_DWORD *)v7 + 2) == 1 )
    {
      break;
    }
  }
  StackEntry::StackEntry((StackEntry *)v33, v7);
  v8 = v33[0];
  if ( (*(unsigned int (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v33[0] + 80LL))(v33[0], 5LL) != 2 )
  {
    goto LABEL_24;
  }
  v9 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
         this,
         v6);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v36 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                          v8,
                                          (struct IAppLayout *)&v36,
                                          &v35,
                                          v11);
    v10 = ApplicationViewsInActivationOrder;
    if ( ApplicationViewsInActivationOrder < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        296LL,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)ApplicationViewsInActivationOrder);
LABEL_30:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      goto LABEL_31;
    }
    *(_QWORD *)v27 = 0LL;
    v28 = 1LL;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v27);
    LayoutHelper = BackStack::MakeAppFullScreenAndGetLayoutHelper(v13, (__int64)a2, v36, v14, v27);
    v10 = LayoutHelper;
    if ( LayoutHelper < 0 )
    {
      v17 = 304LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)LayoutHelper);
      goto LABEL_29;
    }
    LayoutHelper = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_MakeRoomAt(
                     this,
                     v6,
                     v16);
    v10 = LayoutHelper;
    if ( LayoutHelper < 0 )
    {
      v17 = 305LL;
      goto LABEL_28;
    }
    v18 = (StackEntry *)(i + *(_QWORD *)this);
    if ( v18 )
    {
      StackEntry::StackEntry(v18, (const struct StackEntry *)v27);
    }
    v19 = v35;
    if ( v35 )
    {
      *(_QWORD *)v30 = 0LL;
      v31 = 1LL;
      v32 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v30);
      RoomAt = BackStack::MakeAppFullScreenAndGetLayoutHelper(v20, (__int64)a2, (__int64)v19, v21, v30);
      v10 = RoomAt;
      if ( RoomAt < 0 )
      {
        v24 = 315LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)RoomAt);
        StackEntry::~StackEntry((StackEntry *)v30);
LABEL_29:
        StackEntry::~StackEntry((StackEntry *)v27);
        goto LABEL_30;
      }
      RoomAt = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_MakeRoomAt(
                 this,
                 v6,
                 v23);
      v10 = RoomAt;
      if ( RoomAt < 0 )
      {
        v24 = 316LL;
        goto LABEL_18;
      }
      v25 = (StackEntry *)(i + *(_QWORD *)this);
      if ( v25 )
      {
        StackEntry::StackEntry(v25, (const struct StackEntry *)v30);
      }
      StackEntry::~StackEntry((StackEntry *)v30);
    }
    StackEntry::~StackEntry((StackEntry *)v27);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
LABEL_24:
    StackEntry::~StackEntry((StackEntry *)v33);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    292LL,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v9);
LABEL_31:
  StackEntry::~StackEntry((StackEntry *)v33);
  return v10;
}
