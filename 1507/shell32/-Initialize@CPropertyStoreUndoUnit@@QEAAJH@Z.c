/*
 * XREFs of ?Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z @ 0x18025495C
 * Callers:
 *     ?Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z @ 0x180254990 (-Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z @ 0x180254B90 (-SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800FE8BC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 */

HRESULT __fastcall CPropertyStoreUndoUnit::Initialize(CPropertyStoreUndoUnit *this, int a2)
{
  void **v2; // rbx

  v2 = (void **)((char *)this + 56);
  *((_DWORD *)this + 12) = a2;
  ATL::CComPtr<ITipAutoCompleteClient>::Release((__int64 *)this + 7);
  return PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v2);
}
