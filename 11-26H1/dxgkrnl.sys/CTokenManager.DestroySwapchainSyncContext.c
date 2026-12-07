/*
 * XREFs of ?DestroySwapchainSyncContext@CTokenManager@@UEAAXAEBU_LUID@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroySwapchainSyncContext@CAdapterCollection@@QEAAXAEBU_LUID@@PEAXPEA_N@Z
 */

void __fastcall CTokenManager::DestroySwapchainSyncContext(CTokenManager *this, const struct _LUID *a2, void *a3)
{
  bool v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  CAdapterCollection::DestroySwapchainSyncContext((CTokenManager *)((char *)this + 104), a2, a3, &v4);
  if ( v4 )
  {
    *((_BYTE *)this + 84) = 1;
  }
}
