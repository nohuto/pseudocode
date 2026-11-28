/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@W4BITMAP_VERSION@@@Z @ 0x18051552C
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W4BITMAP_VERSION@@PEAPEAUIStream@@@Z @ 0x1805157CC (-GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x1805156E4 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 */

__int64 __fastcall AddFrameToWICBitmap(struct IWICImagingFactory *a1, __int64 *a2, struct IWICBitmapSource *a3)
{
  __int64 v3; // rax
  int v7; // ebx
  enum WICBitmapDitherType v8; // r9d
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+3Ch] [rbp-44h] BYREF
  BOOL v13[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v15; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-20h] BYREF

  v3 = *a2;
  v10 = 0LL;
  v14 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(v3 + 80))(a2, &v10, &v14);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(*a2 + 32))(a2, v16);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v14);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))a3->lpVtbl->GetSize)(
               a3,
               &v12,
               &v11);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, v12, v11);
          if ( v7 >= 0 )
          {
            *(_QWORD *)v13 = 0LL;
            v15 = GUID_WICPixelFormat32bppBGRA;
            v7 = ConvertWICBitmapPixelFormat(a1, a3, &v15, v8, (struct IWICBitmapSource **)v13);
            if ( v7 >= 0 )
            {
              v15.Data1 = 0;
              *(_DWORD *)&v15.Data2 = 0;
              *(_DWORD *)v15.Data4 = v12;
              *(_DWORD *)&v15.Data4[4] = v11;
              v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _GUID *))(*(_QWORD *)v10 + 88LL))(
                     v10,
                     *(_QWORD *)v13,
                     &v15);
              if ( v7 >= 0 )
                v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 96LL))(v10);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
          }
        }
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v7;
}
