/*
 * XREFs of ??$?8V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 * Callers:
 *     ?EnsureBitmapDest@CLegacyRemotingSwapChain@@IEAAJXZ
 *     ?EnsureDxDisplayModeChangedEvent@CRenderTargetManager@@AEAAJXZ
 *     ?Reset@CKstBase@@QEAAJPEBG@Z
 *     ?TriggerMmcss@CKst@@QEAAJXZ
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall wil::operator==<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        _QWORD *a1)
{
  char result; // al

  result = 0;
  if ( !*a1 || *a1 == -1LL )
  {
    return 1;
  }
  return result;
}
