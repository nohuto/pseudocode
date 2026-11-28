/*
 * XREFs of ?GetIconLocation@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x180102F80
 * Callers:
 *     ?GetIconLocation@CAppsFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18002F790 (-GetIconLocation@CAppsFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     PropVariantToIDList @ 0x180102EC0 (PropVariantToIDList.c)
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801317F4 (--4-$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?4UIWICBitmapFrameDecode@@@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIWICBitmapFrameDecode@@@12@@Z @ 0x18028183C (--$-4UIWICBitmapFrameDecode@@@-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComP.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorClassic::GetIconLocation(
        CThumbnailAndIconExtractorClassic *this,
        __int64 **a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        ITEMIDLIST *pidl,
        unsigned int *a7)
{
  unsigned int *v7; // rax
  ITEMIDLIST *v9; // r13
  __int64 *v12; // rdi
  __int64 v13; // rax
  int v14; // ebx
  __int64 *v15; // rdi
  int v16; // ebx
  HRESULT v17; // ebx
  int v18; // eax
  unsigned int v19; // r14d
  int v20; // esi
  unsigned int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // rdi
  void *v24; // rdi
  struct _tagpropertykey v26; // [rsp+40h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-21h] BYREF
  PROPVARIANT v28; // [rsp+78h] [rbp-9h] BYREF
  void *ppv; // [rsp+D8h] [rbp+57h] BYREF
  unsigned int v30; // [rsp+E0h] [rbp+5Fh]
  __int64 v31; // [rsp+E8h] [rbp+67h] BYREF

  v30 = a3;
  v7 = a7;
  v9 = pidl;
  ppv = 0LL;
  pvar.vt = 0;
  *(_DWORD *)&pidl->mkid.cb = 0;
  *v7 = 2;
  v12 = *a2;
  v26.pid = PKEY_AppUserModel_BestShortcut.pid;
  v13 = *v12;
  v26.fmtid = PKEY_AppUserModel_BestShortcut.fmtid;
  v14 = (*(__int64 (__fastcall **)(__int64 *, struct _tagpropertykey *, PROPVARIANT *))(v13 + 40))(v12, &v26, &pvar);
  if ( v14 < 0 )
    goto LABEL_28;
  if ( !pvar.vt )
    v14 = -2147023728;
  if ( v14 < 0 )
  {
LABEL_28:
    ppv = 0LL;
  }
  else
  {
    ppv = 0LL;
    v14 = -2147467262;
    if ( pvar.vt == 13 || pvar.vt == 66 )
      v14 = (**(__int64 (__fastcall ***)(LARGE_INTEGER, GUID *, void **))pvar.hVal.QuadPart)(
              pvar.hVal,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &ppv);
  }
  PropVariantClear(&pvar);
  if ( v14 < 0 )
  {
    v28.vt = 0;
    v15 = *a2;
    v26 = PKEY_AppUserModel_BestShortcut;
    v16 = (*(__int64 (__fastcall **)(__int64 *, struct _tagpropertykey *, PROPVARIANT *))(*v15 + 40))(v15, &v26, &v28);
    if ( v16 >= 0 && !v28.vt )
      v16 = -2147023728;
    if ( v16 < 0 )
      pidl = 0LL;
    else
      v16 = PropVariantToIDList(&v28.vt, &pidl);
    PropVariantClear(&v28);
    if ( v16 < 0
      || (v17 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv),
          CoTaskMemFree(pidl),
          v17 < 0) )
    {
      Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFrameDecode>(&ppv, (char *)this + 8);
    }
  }
  v31 = 0LL;
  v18 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
          ppv,
          0LL,
          &BHID_SFUIObject,
          &GUID_000214fa_0000_0000_c000_000000000046,
          &v31);
  v19 = a5;
  v20 = v18;
  if ( v18 >= 0 )
  {
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, _QWORD, unsigned int *, ITEMIDLIST **))(*(_QWORD *)v31 + 24LL))(
            v31,
            v30,
            a4,
            a5,
            &a5,
            &pidl);
    if ( v20 >= 0 )
    {
      v21 = a5;
      if ( a5 == -1 )
        v21 = 0;
      v22 = (unsigned int)pidl;
      a5 = v21;
      if ( ((unsigned __int8)pidl & 8) != 0 )
      {
        Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((char *)this + 16, &v31);
        v22 = (unsigned int)pidl;
        v21 = a5;
      }
      *(_DWORD *)&v9->mkid.cb = v21;
      *a7 = v22;
    }
  }
  v23 = v31;
  a4[v19 - 1] = 0;
  if ( v23 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)v20;
}
