/*
 * XREFs of ??$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Details@WRL@Microsoft@@YAJPEAPEAVCPlayToErrorToastHandler@@$$QEAPEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x18047A1DC
 * Callers:
 *     ??$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPlayToErrorToastHandler@@@WRL@Microsoft@@@012@$$QEAPEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x18047A2B4 (--$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@_ea_18047A2B4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CPlayToErrorToastHandler@@QEAA@XZ @ 0x18047AD18 (--0CPlayToErrorToastHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND__@@PEBG2@Z @ 0x18047DC94 (-RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToErrorToastHandler,CPlayToErrorToastHandler,IPlayToDeviceConnectionPriv *,HWND__ * &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        CPlayToErrorToastHandler **a1,
        IUnknown **a2,
        HWND *a3,
        const unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  void *v9; // rax
  int v10; // ebx
  CPlayToErrorToastHandler *v11; // rdi
  const unsigned __int16 *v12; // r9
  HWND v13; // r8
  IUnknown *v14; // rdx
  unsigned __int16 *v16; // [rsp+20h] [rbp-38h]
  CPlayToErrorToastHandler *v17; // [rsp+30h] [rbp-28h] BYREF
  void *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v9 = operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  if ( v9 )
  {
    v11 = CPlayToErrorToastHandler::CPlayToErrorToastHandler((CPlayToErrorToastHandler *)v9);
    v12 = *a4;
    v13 = *a3;
    v18 = 0LL;
    v16 = *a5;
    v14 = *a2;
    v17 = v11;
    v10 = CPlayToErrorToastHandler::RuntimeClassInitialize(v11, v14, v13, v12, v16);
    if ( v10 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(CPlayToErrorToastHandler *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v10;
}
