/*
 * XREFs of ?Initialize@CTileNotification@@QEAAJPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@_KKPEAE@Z @ 0x18033FEEC
 * Callers:
 *     ?s_CreateNotificationArray@CTileNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0003@@PEAPEAPEAUITileNotification@@PEAI@Z @ 0x18033FFDC (-s_CreateNotificationArray@CTileNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_00.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 */

__int64 __fastcall CTileNotification::Initialize(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        unsigned int dwBytes,
        void *Src)
{
  int StreamOnHGlobal; // edi
  HGLOBAL v8; // rax
  void *v9; // rsi
  void *v10; // rax

  if ( (a3 & 0x10) != 0 )
  {
    *(_QWORD *)(a1 + 64) = a4;
    *(_BYTE *)(a1 + 72) = 1;
  }
  *(_DWORD *)(a1 + 32) = a3 & 0xF;
  StreamOnHGlobal = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      a1 + 40,
                      a2,
                      0xFFFFFFFFFFFFFFFFuLL);
  if ( StreamOnHGlobal >= 0 )
  {
    if ( Src )
    {
      v8 = GlobalAlloc(0x42u, dwBytes);
      v9 = v8;
      if ( !v8 )
        return (unsigned int)ResultFromKnownLastError();
      v10 = GlobalLock(v8);
      if ( v10 )
      {
        memcpy_0(v10, Src, dwBytes);
        GlobalUnlock(v9);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 24));
        StreamOnHGlobal = CreateStreamOnHGlobal(v9, 1, (LPSTREAM *)(a1 + 24));
        if ( StreamOnHGlobal >= 0 )
          return (unsigned int)StreamOnHGlobal;
      }
      else
      {
        StreamOnHGlobal = ResultFromKnownLastError();
      }
      GlobalFree(v9);
      return (unsigned int)StreamOnHGlobal;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 24));
  }
  return (unsigned int)StreamOnHGlobal;
}
