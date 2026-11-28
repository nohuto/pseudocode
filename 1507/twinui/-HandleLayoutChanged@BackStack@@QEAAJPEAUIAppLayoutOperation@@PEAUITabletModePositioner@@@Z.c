/*
 * XREFs of ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18049903C
 * Callers:
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180496C80 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x1801BF4B4 (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18049875C (-AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x180498A80 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x180498D3C (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 */

__int64 __fastcall BackStack::HandleLayoutChanged(
        BackStack *this,
        struct IAppLayoutOperation *a2,
        struct ITabletModePositioner *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  volatile int *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CAppLayout *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v12, (volatile int *)a2);
  v6 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, CAppLayout **))(*(_QWORD *)a2 + 48LL))(a2, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(CAppLayout *))(*(_QWORD *)v12 + 40LL))(v12) )
    {
      v6 = BackStack::FlattenPreviousLayouts(this, a3);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 42LL;
        goto LABEL_12;
      }
      v6 = BackStack::AddLayoutChangeStackEntry(this, a2);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 45LL;
        goto LABEL_12;
      }
      v6 = BackStack::DedupeApplicationViewsBasedOnTopMostLayout(this);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 48LL;
        goto LABEL_12;
      }
      v6 = BackStack::OnBackStackUpdated(this);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 51LL;
        goto LABEL_12;
      }
    }
    v7 = 0;
    goto LABEL_14;
  }
  v8 = 38LL;
LABEL_12:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v6);
LABEL_14:
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v12, v9);
  return v7;
}
