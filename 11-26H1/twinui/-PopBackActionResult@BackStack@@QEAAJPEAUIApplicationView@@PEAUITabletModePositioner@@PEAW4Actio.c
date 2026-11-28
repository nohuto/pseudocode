/*
 * XREFs of ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180317990
 * Callers:
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803156FC (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1800FBC40 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803145E8 (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803168FC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180316F28 (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x1803174DC (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180317894 (-MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4Back.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180317D34 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackStack::PopBackActionResult(
        BackStack *this,
        struct IUnknown *a2,
        struct ITabletModePositioner *a3,
        enum Action *a4,
        struct IAppLayoutOperation **a5)
{
  struct IAppLayoutOperation **v5; // r14
  __int64 v10; // rbx
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  const struct StackEntry *v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  TabletModePositionerHelpers *v19; // rbx
  int v20; // eax
  BackStack *v21; // rcx
  struct IApplicationView **v22; // r9
  int AppFullScreenHelper; // eax
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 *v27; // rcx
  __int64 *v28; // rcx
  BackStack *v29; // rcx
  __int64 v30; // rax
  unsigned __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rax
  struct IApplicationView **v37; // r9
  int ApplicationViewsInActivationOrder; // eax
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // [rsp+30h] [rbp-30h] BYREF
  int v43; // [rsp+38h] [rbp-28h]
  TabletModePositionerHelpers *v44; // [rsp+48h] [rbp-18h] BYREF
  char v45; // [rsp+54h] [rbp-Ch]
  struct IUnknown *v46; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v48; // [rsp+90h] [rbp+30h] BYREF

  v5 = a5;
  *(_DWORD *)a4 = 1;
  *v5 = 0LL;
  v10 = *((_QWORD *)this + 1);
  if ( !v10 )
    return 0LL;
  v12 = *(_QWORD *)this;
  v13 = v10 - 1;
  *(_DWORD *)a4 = 0;
  v14 = (const struct StackEntry *)(v12 + 24 * v13);
  if ( !*((_DWORD *)v14 + 2) )
  {
    v15 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            this,
            v13);
    if ( (v15 & 0x80000000) == 0 )
    {
      *(_DWORD *)a4 = 2;
      return 0LL;
    }
    v16 = 135LL;
    goto LABEL_52;
  }
  if ( *((_DWORD *)v14 + 2) != 1 )
  {
    v15 = -2147418113;
    v16 = 258LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)v15);
    return v15;
  }
  StackEntry::StackEntry((StackEntry *)&v44, v14);
  v17 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
          this,
          v13);
  v15 = v17;
  if ( v17 < 0 )
  {
    v18 = 147LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_50;
  }
  v19 = v44;
  v20 = (*(__int64 (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v44 + 80LL))(v44, 1LL);
  if ( v20 != 2 )
  {
    if ( v20 != 1 )
    {
      *(_DWORD *)a4 = 1;
      goto LABEL_49;
    }
    if ( !(*(unsigned int (__fastcall **)(TabletModePositionerHelpers *))(*(_QWORD *)v19 + 48LL))(v19) )
    {
      a5 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
      ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                            v19,
                                            (struct IAppLayout *)&a5,
                                            0LL,
                                            v37);
      v15 = ApplicationViewsInActivationOrder;
      if ( ApplicationViewsInActivationOrder >= 0 )
      {
        ApplicationViewsInActivationOrder = BackStack::MakeAppFullScreenHelper(v39, (__int64)a3, (__int64)a5, v40, v5);
        v15 = ApplicationViewsInActivationOrder;
        if ( ApplicationViewsInActivationOrder >= 0 )
        {
          *(_DWORD *)a4 = 3;
          v28 = (__int64 *)&a5;
LABEL_20:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v28);
          goto LABEL_49;
        }
        v41 = 242LL;
      }
      else
      {
        v41 = 241LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v41,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)ApplicationViewsInActivationOrder);
      v27 = (__int64 *)&a5;
      goto LABEL_16;
    }
    v30 = *((_QWORD *)this + 1);
    if ( !v30 )
    {
      *(_DWORD *)a4 = 3;
      v17 = BackStack::EvictMostRecentlyActivatedAppHelper(v29, a3, v19, v5);
      v15 = v17;
      if ( v17 < 0 )
      {
        v18 = 184LL;
        goto LABEL_23;
      }
      goto LABEL_49;
    }
    v31 = v30 - 1;
    StackEntry::StackEntry((StackEntry *)&v42, (const struct StackEntry *)(*(_QWORD *)this + 24 * (v30 - 1)));
    v32 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            this,
            v31);
    v15 = v32;
    if ( v32 < 0 )
    {
      v34 = 199LL;
LABEL_31:
      v35 = (unsigned int)v32;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)v35);
      StackEntry::~StackEntry((StackEntry *)&v42);
      goto LABEL_50;
    }
    if ( v43 )
    {
      if ( v43 != 1 )
      {
        v15 = -2147418113;
        v34 = 234LL;
        v35 = 2147549183LL;
        goto LABEL_32;
      }
      v32 = BackStack::SwitchToCustomLayoutHelper(v33, a3, v42, 0LL, v5);
      v15 = v32;
      if ( v32 < 0 )
      {
        v34 = 227LL;
        goto LABEL_31;
      }
      *(_DWORD *)a4 = 3;
    }
    else
    {
      v36 = *((_QWORD *)this + 1);
      *(_DWORD *)a4 = 1;
      if ( *(_DWORD *)(*(_QWORD *)this + 24 * v36 - 16) == 1 )
        *((_BYTE *)this + 32) = 1;
    }
    StackEntry::~StackEntry((StackEntry *)&v42);
    goto LABEL_49;
  }
  if ( (v45 & 1) == 0 || !(unsigned int)SHIsSameObject(v46, a2) )
  {
    *(_DWORD *)a4 = 3;
    v17 = BackStack::EvictMostRecentlyActivatedAppHelper(v21, a3, v19, v5);
    v15 = v17;
    if ( v17 < 0 )
    {
      v18 = 167LL;
      goto LABEL_23;
    }
LABEL_49:
    v15 = 0;
    goto LABEL_50;
  }
  v48 = 0LL;
  a5 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  AppFullScreenHelper = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                          v19,
                          (struct IAppLayout *)&v48,
                          (struct IApplicationView **)&a5,
                          v22);
  v15 = AppFullScreenHelper;
  if ( AppFullScreenHelper >= 0 )
  {
    AppFullScreenHelper = BackStack::MakeAppFullScreenHelper(v24, (__int64)a3, (__int64)a5, v25, v5);
    v15 = AppFullScreenHelper;
    if ( AppFullScreenHelper < 0 )
    {
      v26 = 160LL;
      goto LABEL_15;
    }
    *(_DWORD *)a4 = 3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
    v28 = &v48;
    goto LABEL_20;
  }
  v26 = 158LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)AppFullScreenHelper);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  v27 = &v48;
LABEL_16:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v27);
LABEL_50:
  StackEntry::~StackEntry((StackEntry *)&v44);
  return v15;
}
