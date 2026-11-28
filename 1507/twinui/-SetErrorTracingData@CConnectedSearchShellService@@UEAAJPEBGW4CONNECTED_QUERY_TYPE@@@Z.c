/*
 * XREFs of ?SetErrorTracingData@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x180212500
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Template_qz @ 0x18021461C (Template_qz.c)
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z @ 0x180227D6C (-SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetErrorTracingData(__int64 a1, const wchar_t *a2, int a3)
{
  __int64 *v6; // rdx
  const wchar_t *v7; // rsi
  const wchar_t *v8; // rdx
  int v9; // ebx
  CImpressionData *v10; // rcx
  CImpressionData *v12; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 200, (__int64)&v13);
  v6 = (__int64 *)(a1 + 216);
  if ( a3 != 1 )
    v6 = (__int64 *)(a1 + 208);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v12, v6);
  v7 = L"empty";
  v8 = L"empty";
  if ( a2 )
    v8 = a2;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a1 + 328,
         (__int64)v8,
         0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v13);
  if ( v9 >= 0 )
  {
    v10 = v12;
    if ( v12 )
      v9 = CImpressionData::SetErrorTracingData(v12, *(const unsigned __int16 **)(a1 + 328));
    else
      v9 = -2147023728;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    if ( a2 )
      v7 = a2;
    Template_qz(v10, &ConnectedSearch_SetTracingData, (unsigned int)v9, v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v9;
}
