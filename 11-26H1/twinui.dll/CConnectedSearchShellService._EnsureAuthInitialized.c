/*
 * XREFs of ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAuthenticationManager@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureAuthInitialized(CConnectedSearchShellService *this)
{
  int v2; // ebx
  struct CConnectedSearchTransport *v4; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((RTL_SRWLOCK *)this);
  if ( v2 >= 0 && !*((_BYTE *)this + 520) )
  {
    wil::AcquireSRWLockExclusive(&v5, (RTL_SRWLOCK *)this + 64);
    if ( !*((_BYTE *)this + 520) )
    {
      v4 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 33);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 66);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CAuthenticationManager,CAuthenticationManager,CConnectedSearchTransport *,unsigned long &>(
             (CAuthenticationManager **)this + 66,
             &v4,
             (int *)this + 68);
      *((_BYTE *)this + 520) = v2 >= 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  }
  return (unsigned int)v2;
}
