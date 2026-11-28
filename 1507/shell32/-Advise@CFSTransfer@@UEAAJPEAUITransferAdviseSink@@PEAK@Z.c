/*
 * XREFs of ?Advise@CFSTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x180411960
 * Callers:
 *     ?Advise@CFSTransfer@@W7EAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x180170D20 (-Advise@CFSTransfer@@W7EAAJPEAUITransferAdviseSink@@PEAK@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSTransfer::Advise(struct IUnknown **this, IUnknown *a2, unsigned int *a3)
{
  IUnknown **v4; // rcx
  __int64 result; // rax

  *a3 = 0;
  v4 = this + 8;
  result = 2147549183LL;
  if ( !*v4 )
  {
    IUnknown_Set(v4, a2);
    *a3 = 180071595;
    if ( !this[9]
      && ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IUnknown **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_b1fc31b7_97ea_4231_aa70_2df960a8fad6,
           this + 9) < 0 )
    {
      ATL::AtlComPtrAssign(this + 9, 0LL);
    }
    return 0LL;
  }
  return result;
}
