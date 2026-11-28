/*
 * XREFs of ?_GetGroups@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x1802F57D4
 * Callers:
 *     _lambda_20be5559251878a159d56725e2c38698_::operator() @ 0x1802F46C8 (_lambda_20be5559251878a159d56725e2c38698_--operator().c)
 *     ?_EnableGroupActions@CGroupRearrangeEngine@@AEAAX_N@Z @ 0x1802F56BC (-_EnableGroupActions@CGroupRearrangeEngine@@AEAAX_N@Z.c)
 *     ?_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z @ 0x1802F5BC0 (-_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z.c)
 *     ?_UpdateDropEffectHint@CGroupRearrangeEngine@@AEAAXXZ @ 0x1802F60E8 (-_UpdateDropEffectHint@CGroupRearrangeEngine@@AEAAXXZ.c)
 *     ?_GetGroupsAffectedByRearrange@CTileRearrangeEngine@@AEAAXPEAVCGridGroup@@PEAV?$CSet@PEAVCGridGroup@@@@@Z @ 0x1802F8CD8 (-_GetGroupsAffectedByRearrange@CTileRearrangeEngine@@AEAAXPEAVCGridGroup@@PEAV-$CSet@PEAVCGridGr.c)
 *     ?_GetUiaCaption@CTileRearrangeEngine@@AEAAJI_NPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802F8FBC (-_GetUiaCaption@CTileRearrangeEngine@@AEAAJI_NPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z.c)
 *     ?_ShouldCreateNewGroup@CTileRearrangeEngine@@AEAA_N_KPEAURearrangeEvent@@@Z @ 0x1802FBACC (-_ShouldCreateNewGroup@CTileRearrangeEngine@@AEAA_N_KPEAURearrangeEvent@@@Z.c)
 *     ?_UpdateTowerZOrderForDrop@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802FC474 (-_UpdateTowerZOrderForDrop@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_GetGroups(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 24) + 56LL))(*(_QWORD *)(a1 + 24), &v2);
  return v2;
}
