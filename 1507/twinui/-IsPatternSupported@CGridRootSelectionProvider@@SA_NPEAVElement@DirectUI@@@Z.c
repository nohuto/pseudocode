/*
 * XREFs of ?IsPatternSupported@CGridRootSelectionProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180302710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z @ 0x1802DCA88 (-GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z.c)
 *     ??$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z @ 0x180301E50 (--$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z.c)
 */

char __fastcall CGridRootSelectionProvider::IsPatternSupported(struct DirectUI::Element *a1)
{
  char v1; // di
  CSubView *v2; // rbx
  struct IGridDuiServices *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (CSubView *)element_cast<CSubView>((__int64)a1);
  if ( v2 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    CSubView::GetDuiServices(v2, &v4);
    if ( v4 )
      v1 = (*(__int64 (__fastcall **)(struct IGridDuiServices *))(*(_QWORD *)v4 + 120LL))(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  }
  return v1;
}
