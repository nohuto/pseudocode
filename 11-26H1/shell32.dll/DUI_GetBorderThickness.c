/*
 * XREFs of ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callers:
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z
 *     ?DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 */

void __fastcall DUI_GetBorderThickness(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  *a3 = *(_OWORD *)DirectUI::Element::GetBorderThickness(a1, (__int64)&v3);
  CValuePtr::~CValuePtr((CValuePtr *)&v3);
}
