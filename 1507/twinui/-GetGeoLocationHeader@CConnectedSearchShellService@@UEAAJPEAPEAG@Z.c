/*
 * XREFs of ?GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020CC10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020D0E0 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetGeoLocationHeader(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  int LocationAwarenessSetting; // edi
  double v5; // xmm0_8
  unsigned __int16 *v6; // rax
  wchar_t *v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  RTL_SRWLOCK *v11; // [rsp+60h] [rbp+10h] BYREF

  *a2 = 0LL;
  LODWORD(v11) = 0;
  LocationAwarenessSetting = CConnectedSearchShellService::GetLocationAwarenessSetting(
                               (CConnectedSearchShellService *)((char *)this + 16),
                               (int *)&v11,
                               0LL);
  if ( LocationAwarenessSetting >= 0 && (_DWORD)v11 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 408, (__int64)&v11);
    v5 = *((double *)this + 54);
    if ( v5 > 0.0 )
    {
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      LocationAwarenessSetting = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                   &v8,
                                   L"lat=%f,long=%f,rad=%f",
                                   *((_QWORD *)this + 53),
                                   *((_QWORD *)this + 52),
                                   v5 / 1000.0);
      if ( LocationAwarenessSetting >= 0 )
      {
        v6 = v8;
        v8 = 0LL;
        v10 = 0LL;
        v9 = 0LL;
        *a2 = v6;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v11);
  }
  return (unsigned int)LocationAwarenessSetting;
}
