/*
 * XREFs of ?_FindItemByProperty@CGridRootItemContainerProxy@@AEAAJPEAUIRawElementProviderSimple@@HAEBUtagVARIANT@@PEAPEAU2@@Z @ 0x1803027D0
 * Callers:
 *     ?DoMethod@CGridRootItemContainerProxy@@UEAAJHPEAD@Z @ 0x1803023F0 (-DoMethod@CGridRootItemContainerProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z @ 0x1802DCA88 (-GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z.c)
 *     ??$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z @ 0x180301E50 (--$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetTileElementProvider@@YAJPEAVCSubView@@AEBUGET_TILE_INFO@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180302608 (-GetTileElementProvider@@YAJPEAVCSubView@@AEBUGET_TILE_INFO@@PEAPEAUIRawElementProviderSimple@@@.c)
 */

__int64 __fastcall CGridRootItemContainerProxy::_FindItemByProperty(
        CGridRootItemContainerProxy *this,
        struct IRawElementProviderSimple *a2,
        int a3,
        const struct tagVARIANT *a4,
        struct IRawElementProviderSimple **a5)
{
  int TileElementProvider; // edi
  CSubView *v10; // rax
  struct IGridDuiServices *v11; // rbx
  PCWSTR v12; // rax
  PCWSTR v13; // rsi
  struct CSubView *v14; // rax
  struct IGridDuiServices *v16; // [rsp+20h] [rbp-51h] BYREF
  VARIANT varIn; // [rsp+28h] [rbp-49h] BYREF
  int v18; // [rsp+40h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-29h]
  __int128 v20; // [rsp+60h] [rbp-11h]
  __int128 v21; // [rsp+70h] [rbp-1h]

  v16 = 0LL;
  TileElementProvider = -2147467259;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v10 = (CSubView *)element_cast<CSubView>(*((_QWORD *)this + 1));
  CSubView::GetDuiServices(v10, &v16);
  v11 = v16;
  if ( v16 )
  {
    pv = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    TileElementProvider = -2147024809;
    if ( a3 == 30011 )
    {
      v12 = VariantToStringWithDefault(a4, &pszStr1);
      TileElementProvider = (*(__int64 (__fastcall **)(struct IGridDuiServices *, PCWSTR, int *))(*(_QWORD *)v11 + 56LL))(
                              v11,
                              v12,
                              &v18);
    }
    else
    {
      if ( a3 )
        goto LABEL_16;
      if ( !a2 )
      {
        if ( (*(int (__fastcall **)(struct IGridDuiServices *, int *))(*(_QWORD *)v16 + 24LL))(v16, &v18) < 0 )
          v18 = 0;
        goto LABEL_15;
      }
      memset(&varIn, 0, sizeof(varIn));
      TileElementProvider = ((__int64 (__fastcall *)(struct IRawElementProviderSimple *, __int64, VARIANT *))a2->lpVtbl->GetPropertyValue)(
                              a2,
                              30011LL,
                              &varIn);
      if ( TileElementProvider < 0 )
      {
LABEL_16:
        CoTaskMemFree(pv);
        goto LABEL_17;
      }
      v13 = VariantToStringWithDefault(&varIn, 0LL);
      if ( !v13 )
        TileElementProvider = -2147467259;
      if ( TileElementProvider >= 0 )
        TileElementProvider = (*(__int64 (__fastcall **)(struct IGridDuiServices *, PCWSTR, int *))(*(_QWORD *)v11 + 48LL))(
                                v11,
                                v13,
                                &v18);
      VariantClear(&varIn);
    }
    if ( TileElementProvider >= 0 )
    {
LABEL_15:
      v14 = (struct CSubView *)element_cast<CSubView>(*((_QWORD *)this + 1));
      TileElementProvider = GetTileElementProvider(v14, (const struct GET_TILE_INFO *)&v18, a5);
      goto LABEL_16;
    }
    goto LABEL_16;
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)TileElementProvider;
}
