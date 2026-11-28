/*
 * XREFs of ?SetActiveUrl@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180183650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180185450 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetActiveUrl(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2)
{
  int ActiveSRVImpressionData; // ebx
  struct CImpressionData *v5; // rbx
  struct CImpressionData *v7; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &v7);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v5 = v7;
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)v7 + 2);
    ActiveSRVImpressionData = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)v5 + 216,
                                (__int64)a2,
                                0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)ActiveSRVImpressionData;
}
