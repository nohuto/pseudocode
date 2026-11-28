/*
 * XREFs of ?GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W4BITMAP_VERSION@@PEAPEAUIStream@@@Z @ 0x1805157CC
 * Callers:
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x180513F18 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 * Callees:
 *     SHCreateMemoryStream @ 0x18000845C (SHCreateMemoryStream.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18012BEE8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@W4BITMAP_VERSION@@@Z @ 0x18051552C (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@W4.c)
 */

__int64 __fastcall GetStreamOfWICBitmapSourceWorker(
        __int64 a1,
        struct IWICBitmapSource *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 *v5; // r14
  int Instance; // ebx
  IStream *v9; // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-10h] BYREF
  IStream *v12; // [rsp+38h] [rbp-8h] BYREF

  v5 = a5;
  *a5 = 0LL;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(SecuritySet, a1);
  if ( *(_QWORD *)SecuritySet
    || (Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)SecuritySet),
        Instance >= 0) )
  {
    v12 = 0LL;
    Instance = SHCreateMemoryStream(0LL, 0, &v12);
    if ( Instance >= 0 )
    {
      a5 = 0LL;
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 **))(**(_QWORD **)SecuritySet + 64LL))(
                   *(_QWORD *)SecuritySet,
                   a3,
                   &GUID_VendorMicrosoft,
                   &a5);
      if ( Instance >= 0 )
      {
        v9 = v12;
        Instance = (*(__int64 (__fastcall **)(__int64 *, IStream *, __int64))(*a5 + 24))(a5, v12, 2LL);
        if ( Instance >= 0 )
        {
          Instance = AddFrameToWICBitmap(*(struct IWICImagingFactory **)SecuritySet, a5, a2);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64 *))(*a5 + 88))(a5);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))v9->lpVtbl->Seek)(
                           v9,
                           0LL,
                           0LL,
                           0LL);
              if ( Instance >= 0 )
              {
                *v5 = (__int64)v9;
                ((void (__fastcall *)(IStream *))v9->lpVtbl->AddRef)(v9);
                Instance = 0;
              }
            }
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&a5);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)Instance;
}
