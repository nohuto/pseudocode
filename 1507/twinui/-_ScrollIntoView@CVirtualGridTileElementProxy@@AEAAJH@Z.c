/*
 * XREFs of ?_ScrollIntoView@CVirtualGridTileElementProxy@@AEAAJH@Z @ 0x1803062BC
 * Callers:
 *     ?DoMethod@CVirtualGridTileElementProxy@@UEAAJHPEAD@Z @ 0x180305AA0 (-DoMethod@CVirtualGridTileElementProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z @ 0x1802DCA88 (-GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z.c)
 *     ??$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z @ 0x180301E50 (--$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CVirtualGridTileElementProxy::_ScrollIntoView(CVirtualGridTileElementProxy *this, unsigned int a2)
{
  CSubView *v4; // rax
  unsigned int v5; // ebx
  struct IGridDuiServices *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v4 = (CSubView *)element_cast<CSubView>(*((_QWORD *)this + 1));
  CSubView::GetDuiServices(v4, &v7);
  if ( v7 )
    v5 = (*(__int64 (__fastcall **)(struct IGridDuiServices *, _QWORD))(*(_QWORD *)v7 + 80LL))(v7, a2);
  else
    v5 = -2147467259;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v5;
}
