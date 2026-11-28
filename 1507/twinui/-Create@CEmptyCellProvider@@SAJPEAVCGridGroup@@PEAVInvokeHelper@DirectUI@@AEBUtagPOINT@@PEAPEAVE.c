/*
 * XREFs of ?Create@CEmptyCellProvider@@SAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@PEAPEAVElementProvider@4@@Z @ 0x18030479C
 * Callers:
 *     ?CreateRawElementProviderSimple@CEmptyCellProvider@@SAJPEAVCGridGroup@@AEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18030483C (-CreateRawElementProviderSimple@CEmptyCellProvider@@SAJPEAVCGridGroup@@AEBUtagPOINT@@PEAPEAUIRaw.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CEmptyCellProvider@@QEAA@XZ @ 0x180303DC4 (--0CEmptyCellProvider@@QEAA@XZ.c)
 *     ?Init@CEmptyCellProvider@@QEAAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@@Z @ 0x180304B84 (-Init@CEmptyCellProvider@@QEAAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall CEmptyCellProvider::Create(
        struct CGridGroup *a1,
        struct DirectUI::InvokeHelper *a2,
        const struct tagPOINT *a3,
        struct DirectUI::ElementProvider **a4)
{
  CEmptyCellProvider *v8; // rax
  CEmptyCellProvider *v9; // rdi
  CEmptyCellProvider *v10; // rbx
  int v11; // esi

  *a4 = 0LL;
  v8 = (CEmptyCellProvider *)DirectUI::AccHAllocAndZero((DirectUI *)0x130);
  v9 = v8;
  if ( v8 )
    CEmptyCellProvider::CEmptyCellProvider(v8);
  v10 = v9;
  if ( v9 )
  {
    v11 = CEmptyCellProvider::Init(v9, a1, a2, a3);
    if ( v11 >= 0 )
    {
      v10 = 0LL;
      *a4 = v9;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v10 )
    DirectUI::ElementProvider::Release((CEmptyCellProvider *)((char *)v10 + 16));
  return (unsigned int)v11;
}
