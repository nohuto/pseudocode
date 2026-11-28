/*
 * XREFs of ?SetPopupWindow@CDataTransferBrokerCallbacks@@UEAAJPEAUIPopupBase@@@Z @ 0x18046D260
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::SetPopupWindow(
        CDataTransferBrokerCallbacks *this,
        struct IUnknown *a2)
{
  CAgileObjectContainer **v2; // rbx
  CAgileObjectContainer *v4; // rcx

  v2 = (CAgileObjectContainer **)((char *)this + 168);
  v4 = (CAgileObjectContainer *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    *v2 = 0LL;
    CAgileObjectContainer::Release(v4);
  }
  return CAgileObjectContainer::CreateInstance<IPopupBase>(a2, v2);
}
