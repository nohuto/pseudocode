/*
 * XREFs of ?GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetGeoLocationHeader(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  int LocationAwarenessSetting; // edi
  double v5; // xmm0_8
  wchar_t *v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp-10h]
  RTL_SRWLOCK *v10; // [rsp+60h] [rbp+10h] BYREF

  *a2 = 0LL;
  LODWORD(v10) = 0;
  LocationAwarenessSetting = CConnectedSearchShellService::GetLocationAwarenessSetting(
                               (CConnectedSearchShellService *)&this[2],
                               (int *)&v10,
                               0LL);
  if ( LocationAwarenessSetting >= 0 && (_DWORD)v10 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, this + 54);
    v5 = *(double *)&this[57].Ptr;
    if ( v5 > 0.0 )
    {
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      LocationAwarenessSetting = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                   &v7,
                                   L"lat=%f,long=%f,rad=%f",
                                   this[56].Ptr,
                                   this[55].Ptr,
                                   v5 / 1000.0);
      if ( LocationAwarenessSetting >= 0 )
      {
        *a2 = v7;
        v7 = 0LL;
        v9 = 0LL;
        v8 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  }
  return (unsigned int)LocationAwarenessSetting;
}
