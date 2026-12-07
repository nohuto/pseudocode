/*
 * XREFs of ?ApplyLayoutOnTargetChangedToLauncher@BackStack@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?HandleTargetChanged@BackStack@@QEAAJPEAUIUnknown@@W4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??0StackEntry@@QEAA@AEBU0@@Z
 *     ??1StackEntry@@QEAA@XZ
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BackStack::ApplyLayoutOnTargetChangedToLauncher(BackStack *this, struct IUnknown *a2)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  struct ITabletModePositioner **v6; // r8
  int TabletModePositioner; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IUnknown ppvOut; // [rsp+70h] [rbp+20h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF

  if ( *((_BYTE *)this + 32) )
  {
    v4 = *((_QWORD *)this + 1);
    if ( v4 )
    {
      StackEntry::StackEntry((StackEntry *)&v12, (const struct StackEntry *)(*(_QWORD *)this + 24 * (v4 - 1)));
      if ( v13 == 1 )
      {
        ppvOut.lpVtbl = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(a2, &ppvOut, v6);
        v5 = TabletModePositioner;
        if ( TabletModePositioner >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
          v9 = BackStack::SwitchToCustomLayoutHelper(v8, (__int64)ppvOut.lpVtbl, v12, 6, &v16);
          v5 = v9;
          if ( v9 >= 0 )
          {
            v9 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64))ppvOut.lpVtbl->QueryInterface + 11))(
                   ppvOut.lpVtbl,
                   v16);
            v5 = v9;
            if ( v9 >= 0 )
            {
              v9 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                     this,
                     v4 - 1);
              v5 = v9;
              if ( v9 >= 0 )
              {
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
                v5 = 0;
                goto LABEL_16;
              }
              v10 = 451LL;
            }
            else
            {
              v10 = 448LL;
            }
          }
          else
          {
            v10 = 447LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v10,
            (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)v9);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            444LL,
            (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)TabletModePositioner);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
      else
      {
        v5 = -2147023728;
      }
LABEL_16:
      StackEntry::~StackEntry((StackEntry *)&v12);
      return v5;
    }
  }
  return 2147943568LL;
}
