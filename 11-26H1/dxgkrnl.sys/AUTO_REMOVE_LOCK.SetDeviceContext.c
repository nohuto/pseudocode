/*
 * XREFs of ?SetDeviceContext@AUTO_REMOVE_LOCK@@QEAAXPEAU_COMMON_CONTEXT@@@Z
 * Callers:
 *     ?FindAdapterAndAcquire@AUTO_REMOVE_LOCK@@QEAAJPEAU_LUID@@@Z
 * Callees:
 *     ?Release@AUTO_REMOVE_LOCK@@QEAAXXZ
 */

void __fastcall AUTO_REMOVE_LOCK::SetDeviceContext(PVOID *this, struct _COMMON_CONTEXT *a2)
{
  if ( *this )
  {
    AUTO_REMOVE_LOCK::Release(this);
  }
  *this = a2;
}
