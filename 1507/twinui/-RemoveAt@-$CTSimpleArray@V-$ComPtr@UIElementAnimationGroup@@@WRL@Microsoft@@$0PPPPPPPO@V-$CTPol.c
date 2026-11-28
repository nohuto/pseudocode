/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1802F4450
 * Callers:
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x18001ED74 (-HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveAp.c)
 *     ?UpdateLayout@CElementAnimationManager@@UEAAJXZ @ 0x180131670 (-UpdateLayout@CElementAnimationManager@@UEAAJXZ.c)
 *     ?NotifyAnimationComplete@CElementAnimationManager@@UEAAJKPEA_N0@Z @ 0x1802F4220 (-NotifyAnimationComplete@CElementAnimationManager@@UEAAJKPEA_N0@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1804455CC (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x180445D38 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IElementAnimationGroup>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IElementAnimationGroup>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IElementAnimationGroup>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IElementAnimationGroup>>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
  --a1[1];
  return 0LL;
}
