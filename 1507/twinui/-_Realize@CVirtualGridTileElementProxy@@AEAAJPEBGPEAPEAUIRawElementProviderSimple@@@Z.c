/*
 * XREFs of ?_Realize@CVirtualGridTileElementProxy@@AEAAJPEBGPEAPEAUIRawElementProviderSimple@@@Z @ 0x18030621C
 * Callers:
 *     ?DoMethod@CVirtualGridTileElementProxy@@UEAAJHPEAD@Z @ 0x180305AA0 (-DoMethod@CVirtualGridTileElementProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z @ 0x1802DCA88 (-GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z.c)
 *     ??$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z @ 0x180301E50 (--$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CVirtualGridTileElementProxy::_Realize(
        CVirtualGridTileElementProxy *this,
        const unsigned __int16 *a2,
        struct IRawElementProviderSimple **a3)
{
  CSubView *v6; // rax
  int v7; // edi
  struct IGridDuiServices *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v6 = (CSubView *)element_cast<CSubView>(*((_QWORD *)this + 1));
  CSubView::GetDuiServices(v6, &v9);
  v7 = -2147467259;
  if ( v9 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IGridDuiServices *, const unsigned __int16 *, __int64 *))(*(_QWORD *)v9 + 72LL))(
           v9,
           a2,
           &v10);
    if ( v7 >= 0 )
      v7 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v10, (__int64)a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v7;
}
