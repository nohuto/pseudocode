/*
 * XREFs of ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x180498D3C
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18049903C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x180496B0C (--1StackEntry@@QEAA@XZ.c)
 *     ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x180498658 (--$_InsertAt@AEBUStackEntry@@@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStac.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x180498710 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z @ 0x180499140 (-MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplication.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18049969C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x180578A80 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 */

__int64 __fastcall BackStack::FlattenPreviousLayouts(BackStack *this, struct ITabletModePositioner *a2)
{
  unsigned __int64 v2; // rdi
  __int64 v5; // r8
  _DWORD *i; // rcx
  TabletModePositionerHelpers *v7; // r15
  int v8; // eax
  unsigned int v9; // ebx
  struct IApplicationView **v10; // r9
  int ApplicationViewsInActivationOrder; // eax
  volatile int *v12; // rdx
  __int64 v13; // rcx
  int LayoutHelper; // eax
  __int64 v15; // rdx
  volatile int *v16; // rdx
  struct IApplicationView *v17; // rbx
  __int64 v18; // rcx
  int inserted; // eax
  __int64 v20; // rdx
  int v22[2]; // [rsp+30h] [rbp-50h] BYREF
  int v23; // [rsp+38h] [rbp-48h]
  int v24; // [rsp+3Ch] [rbp-44h]
  __int64 v25; // [rsp+40h] [rbp-40h]
  int v26[2]; // [rsp+48h] [rbp-38h] BYREF
  int v27; // [rsp+50h] [rbp-30h]
  int v28; // [rsp+54h] [rbp-2Ch]
  __int64 v29; // [rsp+58h] [rbp-28h]
  TabletModePositionerHelpers *v30[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationView *v32; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    v5 = *(_QWORD *)this;
    for ( i = (_DWORD *)(*(_QWORD *)this + 8 * (v2 + 2 * (v2 - 1))); ; i -= 6 )
    {
      --v2;
      if ( *i == 1 )
        break;
      if ( !v2 )
        return 0LL;
    }
    StackEntry::StackEntry((StackEntry *)v30, (const struct StackEntry *)(v5 + 24 * v2));
    v7 = v30[0];
    if ( (*(unsigned int (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v30[0] + 80LL))(
           v30[0],
           5LL) == 2 )
    {
      v8 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
             this,
             v2);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x101,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v8);
LABEL_24:
        StackEntry::~StackEntry((StackEntry *)v30);
        return v9;
      }
      v33 = 0LL;
      v32 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                            v7,
                                            (struct IAppLayout *)&v33,
                                            &v32,
                                            v10);
      v9 = ApplicationViewsInActivationOrder;
      if ( ApplicationViewsInActivationOrder < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x105,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)ApplicationViewsInActivationOrder);
LABEL_23:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        goto LABEL_24;
      }
      *(_QWORD *)v26 = 0LL;
      v28 = 0;
      v29 = 0LL;
      v27 = 1;
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)v26, v12);
      LayoutHelper = BackStack::MakeAppFullScreenAndGetLayoutHelper(v13, a2, v33);
      v9 = LayoutHelper;
      if ( LayoutHelper < 0 )
      {
        v15 = 269LL;
LABEL_15:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)LayoutHelper);
LABEL_22:
        StackEntry::~StackEntry((StackEntry *)v26);
        goto LABEL_23;
      }
      LayoutHelper = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                       this,
                       (const struct StackEntry *)v26,
                       v2);
      v9 = LayoutHelper;
      if ( LayoutHelper < 0 )
      {
        v15 = 270LL;
        goto LABEL_15;
      }
      v17 = v32;
      if ( v32 )
      {
        *(_QWORD *)v22 = 0LL;
        v24 = 0;
        v25 = 0LL;
        v23 = 1;
        Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)v22, v16);
        inserted = BackStack::MakeAppFullScreenAndGetLayoutHelper(v18, a2, v17);
        v9 = inserted;
        if ( inserted < 0 )
        {
          v20 = 280LL;
LABEL_21:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v20,
            (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)inserted);
          StackEntry::~StackEntry((StackEntry *)v22);
          goto LABEL_22;
        }
        inserted = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                     this,
                     (const struct StackEntry *)v22,
                     v2);
        v9 = inserted;
        if ( inserted < 0 )
        {
          v20 = 281LL;
          goto LABEL_21;
        }
        StackEntry::~StackEntry((StackEntry *)v22);
      }
      StackEntry::~StackEntry((StackEntry *)v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    }
    StackEntry::~StackEntry((StackEntry *)v30);
  }
  return 0LL;
}
