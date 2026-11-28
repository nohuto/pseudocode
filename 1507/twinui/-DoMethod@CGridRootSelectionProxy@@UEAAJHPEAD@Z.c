/*
 * XREFs of ?DoMethod@CGridRootSelectionProxy@@UEAAJHPEAD@Z @ 0x180302440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z @ 0x1802DCA88 (-GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z.c)
 *     ??$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z @ 0x180301E50 (--$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetSelection@CGridRootSelectionProxy@@AEAAJPEAUIGridDuiServices@@PEAPEAUtagSAFEARRAY@@@Z @ 0x1803029AC (-_GetSelection@CGridRootSelectionProxy@@AEAAJPEAUIGridDuiServices@@PEAPEAUtagSAFEARRAY@@@Z.c)
 */

__int64 __fastcall CGridRootSelectionProxy::DoMethod(CGridRootSelectionProxy *this, int a2, struct tagSAFEARRAY ***a3)
{
  unsigned int Selection; // edi
  CSubView *v7; // rax
  _DWORD *v8; // rsi
  struct IGridDuiServices *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  Selection = -2147467259;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v7 = (CSubView *)element_cast<CSubView>(*((_QWORD *)this + 1));
  CSubView::GetDuiServices(v7, &v10);
  if ( v10 )
  {
    if ( a2 == 49 )
    {
      Selection = CGridRootSelectionProxy::_GetSelection(this, v10, *a3);
    }
    else if ( a2 == 67 )
    {
      v8 = *a3;
      Selection = 0;
      *v8 = (*(__int64 (__fastcall **)(struct IGridDuiServices *))(*(_QWORD *)v10 + 104LL))(v10) == 2;
    }
    else
    {
      Selection = -2147024809;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return Selection;
}
