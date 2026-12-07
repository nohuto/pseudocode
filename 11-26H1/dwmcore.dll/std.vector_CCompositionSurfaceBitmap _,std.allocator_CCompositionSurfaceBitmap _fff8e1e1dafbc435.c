/*
 * XREFs of ??1?$vector@PEAVCCompositionSurfaceBitmap@@V?$allocator@PEAVCCompositionSurfaceBitmap@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?_Tidy@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<CCompositionSurfaceBitmap *>::~vector<CCompositionSurfaceBitmap *>(__int64 a1)
{
  std::vector<CLight *>::_Tidy(a1);
}
