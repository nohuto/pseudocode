/*
 * XREFs of ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180499300
 * Callers:
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x180497828 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x180496B0C (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x180498710 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180498BF0 (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1804991F8 (-MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4Back.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18049969C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180499718 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x180578A80 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 */

__int64 __fastcall BackStack::PopBackActionResult(
        BackStack *this,
        struct IApplicationView *a2,
        struct ITabletModePositioner *a3,
        enum Action *a4,
        struct IAppLayoutOperation **a5)
{
  struct IAppLayoutOperation **v5; // r15
  __int64 v10; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  const struct StackEntry *v14; // rdx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  struct IAppLayout *v21; // r14
  int v22; // eax
  BackStack *v23; // rcx
  struct IApplicationView **v24; // r9
  int ApplicationViewsInActivationOrder; // eax
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 *v29; // rcx
  BackStack *v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rax
  int v38; // eax
  struct IApplicationView **v39; // r9
  int AppFullScreenHelper; // eax
  __int64 v41; // rcx
  __int64 v42; // r9
  __int64 v43; // rdx
  struct IAppLayout *v44; // [rsp+30h] [rbp-30h] BYREF
  char v45; // [rsp+3Ch] [rbp-24h]
  CMultitaskingViewElementBase *v46; // [rsp+40h] [rbp-20h]
  __int64 v47; // [rsp+48h] [rbp-18h] BYREF
  int v48; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v50; // [rsp+90h] [rbp+30h] BYREF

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
    v16 = v15;
    if ( v15 >= 0 )
    {
      *(_DWORD *)a4 = 2;
      return 0LL;
    }
    v17 = (unsigned int)v15;
    v18 = 100LL;
    goto LABEL_52;
  }
  if ( *((_DWORD *)v14 + 2) != 1 )
  {
    v16 = -2147418113;
    v18 = 223LL;
    v17 = 2147549183LL;
LABEL_52:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)v17);
    return v16;
  }
  StackEntry::StackEntry((StackEntry *)&v44, v14);
  v19 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
          this,
          v13);
  v16 = v19;
  if ( v19 >= 0 )
  {
    v21 = v44;
    v22 = (*(__int64 (__fastcall **)(struct IAppLayout *, __int64))(*(_QWORD *)v44 + 80LL))(v44, 1LL);
    if ( v22 == 2 )
    {
      if ( (v45 & 1) != 0 && (unsigned int)SHIsSameObject(v46, a2) )
      {
        v50 = 0LL;
        a5 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
        ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                              v21,
                                              (struct IAppLayout *)&v50,
                                              (struct IApplicationView **)&a5,
                                              v24);
        v16 = ApplicationViewsInActivationOrder;
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v28 = 123LL;
LABEL_18:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v28,
            (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)ApplicationViewsInActivationOrder);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
          v29 = &v50;
LABEL_47:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
          goto LABEL_50;
        }
        ApplicationViewsInActivationOrder = BackStack::MakeAppFullScreenHelper(v26, (__int64)a3, (__int64)a5, v27, v5);
        v16 = ApplicationViewsInActivationOrder;
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v28 = 125LL;
          goto LABEL_18;
        }
        *(_DWORD *)a4 = 3;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
      }
      else
      {
        *(_DWORD *)a4 = 3;
        v19 = BackStack::EvictMostRecentlyActivatedAppHelper(v23, a3, v21, v5);
        v16 = v19;
        if ( v19 < 0 )
        {
          v20 = 132LL;
          goto LABEL_10;
        }
      }
LABEL_49:
      v16 = 0;
      goto LABEL_50;
    }
    if ( v22 != 1 )
    {
      *(_DWORD *)a4 = 1;
      goto LABEL_49;
    }
    if ( (*(unsigned int (__fastcall **)(struct IAppLayout *))(*(_QWORD *)v21 + 48LL))(v21) )
    {
      v31 = *((_QWORD *)this + 1);
      if ( !v31 )
      {
        *(_DWORD *)a4 = 3;
        v19 = BackStack::EvictMostRecentlyActivatedAppHelper(v30, a3, v21, v5);
        v16 = v19;
        if ( v19 < 0 )
        {
          v20 = 149LL;
          goto LABEL_10;
        }
        goto LABEL_49;
      }
      v32 = v31 - 1;
      StackEntry::StackEntry((StackEntry *)&v47, (const struct StackEntry *)(*(_QWORD *)this + 24 * v32));
      v33 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
              this,
              v32);
      v16 = v33;
      if ( v33 < 0 )
      {
        v35 = (unsigned int)v33;
        v36 = 164LL;
LABEL_38:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v36,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)v35);
        goto LABEL_39;
      }
      if ( v48 )
      {
        if ( v48 != 1 )
        {
          v16 = -2147418113;
          v36 = 199LL;
          v35 = 2147549183LL;
          goto LABEL_38;
        }
        v38 = BackStack::SwitchToCustomLayoutHelper(v34, a3, v47, 0LL);
        v16 = v38;
        if ( v38 < 0 )
        {
          v35 = (unsigned int)v38;
          v36 = 192LL;
          goto LABEL_38;
        }
        *(_DWORD *)a4 = 3;
      }
      else
      {
        v37 = *((_QWORD *)this + 1);
        *(_DWORD *)a4 = 1;
        if ( *(_DWORD *)(*(_QWORD *)this + 24 * v37 - 16) == 1 )
          *((_BYTE *)this + 32) = 1;
      }
      v16 = 0;
LABEL_39:
      StackEntry::~StackEntry((StackEntry *)&v47);
      goto LABEL_50;
    }
    a5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    AppFullScreenHelper = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                            v21,
                            (struct IAppLayout *)&a5,
                            0LL,
                            v39);
    v16 = AppFullScreenHelper;
    if ( AppFullScreenHelper >= 0 )
    {
      AppFullScreenHelper = BackStack::MakeAppFullScreenHelper(v41, (__int64)a3, (__int64)a5, v42, v5);
      v16 = AppFullScreenHelper;
      if ( AppFullScreenHelper >= 0 )
      {
        *(_DWORD *)a4 = 3;
        v16 = 0;
        goto LABEL_46;
      }
      v43 = 207LL;
    }
    else
    {
      v43 = 206LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v43,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)AppFullScreenHelper);
LABEL_46:
    v29 = (__int64 *)&a5;
    goto LABEL_47;
  }
  v20 = 112LL;
LABEL_10:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v20,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v19);
LABEL_50:
  StackEntry::~StackEntry((StackEntry *)&v44);
  return v16;
}
