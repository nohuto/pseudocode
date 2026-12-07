/*
 * XREFs of ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z
 */

__int64 __fastcall CConnectedSearchShellService::ProcessPreferDomainHeader(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((RTL_SRWLOCK *)this - 17);
  if ( (int)result >= 0 )
  {
    return CConnectedSearchTransport::SetPreferDomain(*((RTL_SRWLOCK **)this + 16), a2);
  }
  return result;
}
