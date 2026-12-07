/*
 * XREFs of ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callers:
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 */

void __fastcall DUI_GetContentRect(DirectUI::Element *a1, __int64 a2, tagRECT *a3)
{
  int *Extent; // rax
  __int64 v6; // rdx
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Extent = (int *)DirectUI::Element::GetExtent((__int64)a1, (__int64)&v7);
  SetRect(a3, 0, 0, *Extent, Extent[1]);
  DUI_ReduceElementBounds(a1, v6, a3);
  CValuePtr::~CValuePtr((CValuePtr *)&v7);
}
