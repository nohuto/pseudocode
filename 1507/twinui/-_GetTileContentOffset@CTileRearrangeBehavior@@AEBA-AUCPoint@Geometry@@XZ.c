/*
 * XREFs of ?_GetTileContentOffset@CTileRearrangeBehavior@@AEBA?AUCPoint@Geometry@@XZ @ 0x180344CDC
 * Callers:
 *     ?_OffsetTileForSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXUCPoint@Geometry@@0@Z @ 0x180344E04 (-_OffsetTileForSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXUCPoint@Geometry@@0@Z.c)
 *     ?_TriggerSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXXZ @ 0x180344EA8 (-_TriggerSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     GetScaledVisualOffset @ 0x1801126D4 (GetScaledVisualOffset.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

_DWORD *__fastcall CTileRearrangeBehavior::_GetTileContentOffset(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rcx
  unsigned int ScaleFactorForPart; // eax
  int v8; // eax
  int v10; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF

  v3 = element_interface_cast<IGridElement>(*(_QWORD *)(a1 + 40));
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 88LL))(v3, &v11);
  v4 = *(_QWORD *)v3;
  v10 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64))(v4 + 128))(v3);
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v6, 1);
  GetScaledVisualOffset((CLauncherSettings *)v11, ScaleFactorForPart, v5, &v10);
  v8 = v10;
  *a2 = v10;
  a2[1] = v8;
  return a2;
}
