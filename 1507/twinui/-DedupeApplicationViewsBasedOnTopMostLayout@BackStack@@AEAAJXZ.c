/*
 * XREFs of ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x180498A80
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18049903C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18049969C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x180578894 (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 */

__int64 __fastcall BackStack::DedupeApplicationViewsBasedOnTopMostLayout(BackStack *this)
{
  __int64 v1; // r15
  struct IApplicationView **v2; // rbx
  struct IApplicationView *v3; // rdi
  char v4; // r14
  int v5; // r13d
  __int64 v6; // r12
  __int64 v7; // rsi
  int ApplicationViewsFromLayout; // eax
  unsigned int v9; // esi
  __int64 v11; // rdx
  unsigned int v12[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+40h]
  BackStack *v15; // [rsp+80h] [rbp+48h]
  char v16; // [rsp+88h] [rbp+50h]
  int v17; // [rsp+90h] [rbp+58h] BYREF
  struct IApplicationView *v18; // [rsp+98h] [rbp+60h] BYREF

  v15 = this;
  v1 = *((_QWORD *)this + 1);
  v2 = 0LL;
  v3 = 0LL;
  *(_QWORD *)v12 = 0LL;
  v4 = 0;
  v18 = 0LL;
  v5 = 0;
  v16 = 0;
  v17 = 0;
  if ( !v1 )
  {
LABEL_14:
    v9 = 0;
    goto LABEL_15;
  }
  v6 = 24 * v1 - 24;
  while ( 1 )
  {
    v7 = *(_QWORD *)this;
    v13 = v7;
    if ( *(_DWORD *)(v6 + v7 + 8) == 1 )
      break;
LABEL_13:
    v6 -= 24LL;
    if ( !--v1 )
      goto LABEL_14;
  }
  if ( !v4 )
  {
    v4 = 1;
    v16 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                   *(TabletModePositionerHelpers **)(v6 + v7),
                                   (struct IAppLayout *)&v17,
                                   v12,
                                   &v18,
                                   *(struct IApplicationView ***)v12);
    v9 = ApplicationViewsFromLayout;
    if ( ApplicationViewsFromLayout < 0 )
    {
      v11 = 330LL;
      goto LABEL_18;
    }
    v2 = *(struct IApplicationView ***)v12;
    v3 = v18;
    v5 = v17;
    goto LABEL_12;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView **))(**(_QWORD **)(v6 + v7) + 168LL))(
          *(_QWORD *)(v6 + v7),
          v2)
    && (v5 != 2
     || !(*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**(_QWORD **)(v6 + v13) + 168LL))(
           *(_QWORD *)(v6 + v13),
           v3))
    || (ApplicationViewsFromLayout = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                                       v15,
                                       v1 - 1),
        v9 = ApplicationViewsFromLayout,
        ApplicationViewsFromLayout >= 0) )
  {
    v4 = v16;
LABEL_12:
    this = v15;
    goto LABEL_13;
  }
  v11 = 339LL;
LABEL_18:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)ApplicationViewsFromLayout);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  return v9;
}
