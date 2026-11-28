/*
 * XREFs of ?Create@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUtagRECT@@4PEAPEAVElementProvider@4@@Z @ 0x180305844
 * Callers:
 *     ?CreateRawElementProviderSimple@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEBG_KAEBUtagRECT@@3PEAPEAUIRawElementProviderSimple@@@Z @ 0x180305924 (-CreateRawElementProviderSimple@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEBG_KAEBUtagR.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CVirtualGridTileElementProvider@@QEAA@XZ @ 0x180305580 (--0CVirtualGridTileElementProvider@@QEAA@XZ.c)
 *     ?Init@CVirtualGridTileElementProvider@@QEAAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUtagRECT@@4@Z @ 0x180305E70 (-Init@CVirtualGridTileElementProvider@@QEAAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUt.c)
 */

__int64 __fastcall CVirtualGridTileElementProvider::Create(
        struct CSubView *a1,
        struct DirectUI::InvokeHelper *a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4,
        const struct tagRECT *a5,
        const struct tagRECT *a6,
        struct DirectUI::ElementProvider **a7)
{
  CVirtualGridTileElementProvider *v11; // rax
  CVirtualGridTileElementProvider *v12; // rdi
  CVirtualGridTileElementProvider *v13; // rbx
  int v14; // esi

  *a7 = 0LL;
  v11 = (CVirtualGridTileElementProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x180);
  v12 = v11;
  if ( v11 )
    CVirtualGridTileElementProvider::CVirtualGridTileElementProvider(v11);
  v13 = v12;
  if ( v12 )
  {
    v14 = CVirtualGridTileElementProvider::Init(v12, a1, a2, a3, a4, a5, a6);
    if ( v14 >= 0 )
    {
      v13 = 0LL;
      *a7 = v12;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v13 + 2) + 16LL))((__int64)v13 + 16);
  return (unsigned int)v14;
}
