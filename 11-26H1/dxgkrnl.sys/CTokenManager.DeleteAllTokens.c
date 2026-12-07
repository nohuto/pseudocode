/*
 * XREFs of ?DeleteAllTokens@CTokenManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?DeleteAllCompositionTokens@CTokenManager@@IEAAXXZ
 *     ?DeleteAllFlipManagerTokens@CTokenManager@@IEAAXXZ
 *     ?DeleteAllLegacyTokenBuffers@CTokenManager@@IEAAXXZ
 *     ?DeleteAllTokenQueues@CTokenManager@@IEAAXXZ
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 */

void __fastcall CTokenManager::DeleteAllTokens(CTokenManager *this)
{
  CTokenManager::AcquireTokenManagerLock(this);
  CTokenManager::DeleteAllLegacyTokenBuffers(this);
  CTokenManager::DeleteAllTokenQueues(this);
  CTokenManager::DeleteAllCompositionTokens(this);
  CTokenManager::DeleteAllFlipManagerTokens(this);
  *((_QWORD *)this + 3) = 0LL;
  CTokenManager::ReleaseTokenManagerLock(this);
}
