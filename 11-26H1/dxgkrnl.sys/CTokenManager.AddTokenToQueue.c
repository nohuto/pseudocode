/*
 * XREFs of ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 * Callers:
 *     ?AddDisableScanoutToken@CTokenManager@@UEAAJAEAPEAVCDisableScanoutToken@@@Z
 *     ?AddTokenToQueueAndSignalTokenEvent@CTokenManager@@UEAAJPEAVCToken@@@Z
 *     ?AddUnBindToken@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 * Callees:
 *     ?AddToken@CTokenQueue@@QEAAXPEAVCToken@@@Z
 *     ?EnsureTokenQueue@CTokenManager@@IEAAJPEAVCompositionSurfaceObject@@PEAPEAUTokenQueueTableEntry@1@@Z
 */

__int64 __fastcall CTokenManager::AddTokenToQueue(CTokenManager *this, struct CompositionSurfaceObject **a2)
{
  int v3; // ebx
  struct CTokenManager::TokenQueueTableEntry *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v3 = CTokenManager::EnsureTokenQueue(this, a2[6], &v5);
  if ( v3 >= 0 )
  {
    CTokenQueue::AddToken(*((CTokenQueue **)v5 + 1), (struct CToken *)a2);
  }
  return (unsigned int)v3;
}
