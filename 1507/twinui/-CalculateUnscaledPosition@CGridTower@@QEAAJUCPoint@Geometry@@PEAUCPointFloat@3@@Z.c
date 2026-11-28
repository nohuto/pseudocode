/*
 * XREFs of ?CalculateUnscaledPosition@CGridTower@@QEAAJUCPoint@Geometry@@PEAUCPointFloat@3@@Z @ 0x1802EAC74
 * Callers:
 *     ?_UnscalePointBasedOnScaledUnderTower@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAUCPoint@Geometry@@@Z @ 0x1802FC1B8 (-_UnscalePointBasedOnScaledUnderTower@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAUCPoin.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridTower::CalculateUnscaledPosition(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 208) + 536LL))(
           *(_QWORD *)(a1 + 208),
           *(_QWORD *)(a1 + 248),
           *(unsigned int *)(a1 + 256),
           a2,
           a3);
}
