/*
 * XREFs of ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 * Callees:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::GetConnectionDetails(
        CConnectedSearchTransport::CConnectedEndpoint *this,
        void **a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  int v8; // edi
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a4 = 0LL;
  *a3 = 0;
  v8 = CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized(this);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, (RTL_SRWLOCK *)this + 4);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (RTL_SRWLOCK *)this + 10,
           a4);
    if ( v8 >= 0 )
    {
      *a2 = (void *)*((_QWORD *)this + 5);
      *a3 = *((_DWORD *)this + 12);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  }
  return (unsigned int)v8;
}
