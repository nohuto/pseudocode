/*
 * XREFs of ?_GetTileContentOffset@CTileRearrangeEngine@@AEBA?AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z @ 0x1802F8E60
 * Callers:
 *     ?_ApplyMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802F7AFC (-_ApplyMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     GetScaledVisualOffset @ 0x1801126D4 (GetScaledVisualOffset.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

_DWORD *__fastcall CTileRearrangeEngine::_GetTileContentOffset(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned int ScaleFactorForPart; // eax
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF

  v11 = a1;
  v4 = element_interface_cast<IGridElement>(a3);
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 88LL))(v4, &v12);
  v5 = *(_QWORD *)v4;
  LODWORD(v11) = 0;
  v6 = (*(__int64 (__fastcall **)(__int64))(v5 + 128))(v4);
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v7, 1);
  GetScaledVisualOffset((CLauncherSettings *)v12, ScaleFactorForPart, v6, &v11);
  v9 = v11;
  *a2 = v11;
  a2[1] = v9;
  return a2;
}
