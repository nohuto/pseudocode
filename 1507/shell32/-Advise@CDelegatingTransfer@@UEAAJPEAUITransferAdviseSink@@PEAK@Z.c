/*
 * XREFs of ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x180263810
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x18026367C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x180263A9C (-CheckAndReportError@@YAJJ@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::Advise(
        CDelegatingTransfer *this,
        struct ITransferAdviseSink *a2,
        unsigned int *a3)
{
  __int64 *v3; // rcx
  unsigned int v5; // ebx

  *a3 = 0;
  v3 = (__int64 *)((char *)this + 56);
  v5 = -2147418113;
  if ( *v3 )
  {
    CheckAndReportError(-2147418113);
  }
  else
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(v3, (__int64)a2);
    *a3 = 489438027;
  }
  return v5;
}
