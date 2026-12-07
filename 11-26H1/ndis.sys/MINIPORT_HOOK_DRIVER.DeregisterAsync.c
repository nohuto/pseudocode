/*
 * XREFs of ?DeregisterAsync@MINIPORT_HOOK_DRIVER@@AEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Deregister@MINIPORT_HOOK_DRIVER@@QEAAPEAXXZ
 */

void __fastcall MINIPORT_HOOK_DRIVER::DeregisterAsync(_EX_RUNDOWN_REF *this)
{
  void *v1; // rax

  v1 = (void *)MINIPORT_HOOK_DRIVER::Deregister(this);
  NmrClientDetachProviderComplete(v1);
}
