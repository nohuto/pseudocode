/*
 * XREFs of ?GetElementProviderImpl@CSubView@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x1802DCAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CGridRootProvider@@QEAA@XZ @ 0x1802DC1C8 (--0CGridRootProvider@@QEAA@XZ.c)
 *     ?Init@CGridRootProvider@@UEAAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@@Z @ 0x180302660 (-Init@CGridRootProvider@@UEAAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@@Z.c)
 */

__int64 __fastcall CSubView::GetElementProviderImpl(
        CSubView *this,
        struct DirectUI::InvokeHelper *a2,
        struct DirectUI::ElementProvider **a3)
{
  CGridRootProvider *v6; // rax
  CGridRootProvider *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CGridRootProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x120);
  v7 = v6;
  if ( v6 )
  {
    CGridRootProvider::CGridRootProvider(v6);
    v8 = CGridRootProvider::Init(v7, this, a2);
    if ( v8 < 0 )
      DirectUI::ElementProvider::Release((CGridRootProvider *)((char *)v7 + 16));
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
