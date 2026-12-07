/*
 * XREFs of ?InsertDxgDevice@DXGK_VIRTUAL_GPU_PARAV@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ??0DXGDEVICE@@QEAA@PEAVADAPTER_RENDER@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@U_D3DKMT_CREATEDEVICEFLAGS@@PEAVDXGPROCESS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EE@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 */

void __fastcall DXGK_VIRTUAL_GPU_PARAV::InsertDxgDevice(_LIST_ENTRY *this, struct _LIST_ENTRY *a2)
{
  unsigned __int64 *v2; // rsi
  _LIST_ENTRY *Blink; // rax

  v2 = (unsigned __int64 *)&this[18];
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)&this[18]);
  Blink = this[20].Blink;
  if ( Blink->Flink != &this[20] )
  {
    __fastfail(3u);
  }
  a2->Flink = this + 20;
  a2->Blink = Blink;
  Blink->Flink = a2;
  this[20].Blink = a2;
  this[18].Blink = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
