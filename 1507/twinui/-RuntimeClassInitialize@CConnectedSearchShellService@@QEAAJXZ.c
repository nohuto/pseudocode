/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchShellService@@QEAAJXZ @ 0x1800D9470
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800DA038 (--$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CConnectedSearchShellService::RuntimeClassInitialize(CConnectedSearchShellService *this)
{
  _OWORD v2[2]; // [rsp+20h] [rbp-38h] BYREF

  *((_DWORD *)this + 56) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  *((_DWORD *)this + 57) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  v2[1] = 0LL;
  v2[0] = IID_IConnectedSearchSettingsManager;
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CConnectedSearchShellService *)((char *)this + 32),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v2,
           1LL);
}
