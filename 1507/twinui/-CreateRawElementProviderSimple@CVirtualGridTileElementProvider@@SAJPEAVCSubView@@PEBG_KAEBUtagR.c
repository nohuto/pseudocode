/*
 * XREFs of ?CreateRawElementProviderSimple@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEBG_KAEBUtagRECT@@3PEAPEAUIRawElementProviderSimple@@@Z @ 0x180305924
 * Callers:
 *     ?GetTileElementProvider@@YAJPEAVCSubView@@AEBUGET_TILE_INFO@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180302608 (-GetTileElementProvider@@YAJPEAVCSubView@@AEBUGET_TILE_INFO@@PEAPEAUIRawElementProviderSimple@@@.c)
 *     ?_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180304ED4 (-_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8EA8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUtagRECT@@4PEAPEAVElementProvider@4@@Z @ 0x180305844 (-Create@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUt.c)
 */

__int64 __fastcall CVirtualGridTileElementProvider::CreateRawElementProviderSimple(
        struct CSubView *a1,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        const struct tagRECT *a4,
        const struct tagRECT *a5,
        struct IRawElementProviderSimple **a6)
{
  struct IRawElementProviderSimple **v6; // rsi
  struct IRawElementProviderSimple *v8; // rbx
  int v12; // edi
  struct IRawElementProviderSimple **v13; // rax
  struct DirectUI::InvokeHelper *v15; // [rsp+40h] [rbp-28h] BYREF

  v6 = a6;
  v8 = 0LL;
  *a6 = 0LL;
  v12 = DirectUI::InvokeManager::GetInvokeHelper(&v15);
  if ( v12 >= 0 )
  {
    a6 = 0LL;
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&a6);
    v12 = CVirtualGridTileElementProvider::Create(a1, v15, a2, a3, a4, a5, (struct DirectUI::ElementProvider **)&a6);
    if ( v12 >= 0 )
    {
      v13 = a6;
      a6 = 0LL;
      if ( v13 )
        v8 = (struct IRawElementProviderSimple *)(v13 + 2);
      *v6 = v8;
    }
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&a6);
  }
  return (unsigned int)v12;
}
