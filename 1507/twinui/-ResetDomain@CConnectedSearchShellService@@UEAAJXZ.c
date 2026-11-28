/*
 * XREFs of ?ResetDomain@CConnectedSearchShellService@@UEAAJXZ @ 0x180211F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180213860 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x18021E04C (-ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::ResetDomain(CConnectedSearchTransport **this)
{
  int v2; // ebx

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 14));
  if ( v2 >= 0 )
    CConnectedSearchTransport::ResetPreferDomain(this[13]);
  return (unsigned int)v2;
}
