/*
 * XREFs of ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18004B210
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18004AF24 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180041C90 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18004B3C0 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18004B564 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x18004B6F0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     SHGetTargetItem @ 0x18004B7CC (SHGetTargetItem.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@0AEBU_GUID@@PEAPEAX@Z @ 0x18004B8A4 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CreateInstance@CTypeOverlayAdorner@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18042EE64 (-CreateInstance@CTypeOverlayAdorner@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::GetThumbnailAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        int a3,
        struct IImageListImageDecorator **a4)
{
  struct IShellItem2 *v4; // rdi
  int Instance; // esi
  struct IShellItem2 v9; // rax
  HRESULT (__stdcall *GetPropertyStore)(IShellItem2 *, GETPROPERTYSTOREFLAGS, const IID *const, void **); // rbx
  CThumbnailAdornerFactory *v11; // rcx
  const struct _GUID *v12; // r8
  struct IImageListImageDecorator *v13; // rdx
  void *v14; // rcx
  int CachedImageIndexW; // eax
  const struct _GUID *v17; // rdx
  const struct _GUID *v18; // r8
  struct $D321FDA48A4D82B6F6ABB6499405B63E v19; // [rsp+20h] [rbp-E0h] BYREF
  struct IImageListImageDecorator *v20; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  struct IImageListImageDecorator *v22; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItem2 *v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[8]; // [rsp+68h] [rbp-98h] BYREF
  struct _SHSTOCKICONINFO v26; // [rsp+70h] [rbp-90h] BYREF

  *a4 = 0LL;
  v4 = a2;
  v23 = 0LL;
  Instance = 1;
  if ( (int)SHGetTargetItem(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v23) >= 0 )
    v4 = v23;
  if ( ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))v4->lpVtbl->GetAttributes)(
         v4,
         0x20000000LL,
         v25) == 1 )
  {
    v9.lpVtbl = v4->lpVtbl;
    if ( a3 )
    {
      if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, LPVOID *))v9.lpVtbl->GetInt32)(
             v4,
             &PKEY_PerceivedType,
             &pv) >= 0
        && (_DWORD)pv == 4 )
      {
        v26.cbSize = 544;
        memset_0(&v26.hIcon, 0, 0x218uLL);
        if ( (int)GetShellIconLocation(0xAEu, &v26) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW(v26.szPath, v26.iIcon, 0);
          if ( CachedImageIndexW > 0 )
          {
            v20 = 0LL;
            if ( CTypeOverlayAdorner::CreateInstance(CachedImageIndexW, v17, (void **)&v20) >= 0 )
              Instance = CThumbnailAdorner::CreateInstance(0LL, v20, v18, (void **)a4);
            ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v20);
          }
        }
      }
    }
    else
    {
      GetPropertyStore = v9.lpVtbl->GetPropertyStore;
      v24 = 0LL;
      Instance = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, __int64 *))GetPropertyStore)(
                   v4,
                   8LL,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v24);
      if ( Instance >= 0 )
      {
        pv = 0LL;
        if ( (int)IPropertyStore_GetString(v24, &PKEY_ItemType, &pv) < 0 )
        {
          Instance = 1;
        }
        else
        {
          SHGetSetSettings(&v19, 0x2000000u, 0);
          v22 = 0LL;
          CThumbnailAdornerFactory::_BuildGeneralAdorner(this, v4, (const unsigned __int16 *)pv, &v22);
          v13 = 0LL;
          v20 = 0LL;
          if ( (*((_BYTE *)&v19 + 28) & 0x20) != 0 )
          {
            CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(v11, v4, (const unsigned __int16 *)pv, &v20);
            v13 = v20;
          }
          Instance = CThumbnailAdorner::CreateInstance(v22, v13, v12, (void **)a4);
          ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v20);
          ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v22);
        }
        v14 = pv;
        pv = 0LL;
        CoTaskMemFree(v14);
      }
      ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>(&v24);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v23);
  return (unsigned int)Instance;
}
