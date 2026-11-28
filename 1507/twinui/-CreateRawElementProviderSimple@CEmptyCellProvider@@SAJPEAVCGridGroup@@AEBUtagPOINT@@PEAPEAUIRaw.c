/*
 * XREFs of ?CreateRawElementProviderSimple@CEmptyCellProvider@@SAJPEAVCGridGroup@@AEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18030483C
 * Callers:
 *     ?_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180304ED4 (-_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8EA8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@CEmptyCellProvider@@SAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@PEAPEAVElementProvider@4@@Z @ 0x18030479C (-Create@CEmptyCellProvider@@SAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@PEAPEAVE.c)
 */

__int64 __fastcall CEmptyCellProvider::CreateRawElementProviderSimple(
        struct CGridGroup *a1,
        const struct tagPOINT *a2,
        struct IRawElementProviderSimple **a3)
{
  struct IRawElementProviderSimple *v4; // rbx
  int v7; // edi
  struct DirectUI::ElementProvider *v8; // rax
  struct DirectUI::ElementProvider *v10; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::InvokeHelper *v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  *a3 = 0LL;
  v7 = DirectUI::InvokeManager::GetInvokeHelper(&v11);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v10);
    v7 = CEmptyCellProvider::Create(a1, v11, a2, &v10);
    if ( v7 >= 0 )
    {
      v8 = v10;
      v10 = 0LL;
      if ( v8 )
        v4 = (struct IRawElementProviderSimple *)((char *)v8 + 16);
      *a3 = v4;
    }
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v7;
}
