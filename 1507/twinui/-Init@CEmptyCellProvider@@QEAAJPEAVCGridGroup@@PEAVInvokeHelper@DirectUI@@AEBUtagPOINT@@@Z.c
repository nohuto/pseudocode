/*
 * XREFs of ?Init@CEmptyCellProvider@@QEAAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@@Z @ 0x180304B84
 * Callers:
 *     ?Create@CEmptyCellProvider@@SAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@PEAPEAVElementProvider@4@@Z @ 0x18030479C (-Create@CEmptyCellProvider@@SAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@PEAPEAVE.c)
 * Callees:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

__int64 __fastcall CEmptyCellProvider::Init(
        CEmptyCellProvider *this,
        struct CGridGroup *a2,
        struct DirectUI::InvokeHelper *a3,
        const struct tagPOINT *a4)
{
  int v8; // r10d

  v8 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)a2, (__int64)this + 288);
  if ( v8 >= 0 )
  {
    v8 = DirectUI::ElementProvider::Init(this, a2, a3);
    if ( v8 >= 0 )
      *((struct tagPOINT *)this + 37) = *a4;
  }
  return (unsigned int)v8;
}
