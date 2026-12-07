/*
 * XREFs of ?GetSecondaryD2DBitmap@CTextureCollection@@QEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 * Callers:
 *     ?GetD2DBitmap@CSwapChainRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetD2DBitmap@CTranscodeBitmap@@QEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureSecondaryTexture@CTextureCollection@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTexture@@@Z
 *     ?GetUpdatedDeviceTexture@CCachedTexture@@IEAAJPEAPEAVIDeviceTexture@@@Z
 *     ?reset@?$com_ptr_t@VIDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTextureCollection::GetSecondaryD2DBitmap(
        __int64 **this,
        struct _LUID *a2,
        struct ID2D1Bitmap1 **a3,
        char a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  int UpdatedDeviceTexture; // eax
  __int64 v9; // r8
  __int64 v10; // rdx
  CCachedTexture *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IDeviceTexture *v14; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v12[0] = 0LL;
  v6 = CTextureCollection::EnsureSecondaryTexture(this, a2, v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    wil::com_ptr_t<IDeviceTexture,wil::err_returncode_policy>::reset(&v14);
    UpdatedDeviceTexture = CCachedTexture::GetUpdatedDeviceTexture((struct IDeviceTexture **)v12[0], &v14);
    v7 = UpdatedDeviceTexture;
    if ( UpdatedDeviceTexture >= 0 )
    {
      LOBYTE(v9) = a4;
      UpdatedDeviceTexture = (*(__int64 (__fastcall **)(struct IDeviceTexture *, struct ID2D1Bitmap1 **, __int64))(*(_QWORD *)v14 + 104LL))(
                               v14,
                               a3,
                               v9);
      v7 = UpdatedDeviceTexture;
      if ( UpdatedDeviceTexture >= 0 )
      {
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v14);
        v7 = 0;
        goto LABEL_9;
      }
      v10 = 224LL;
    }
    else
    {
      v10 = 220LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\texturecollection.cpp",
      (const char *)(unsigned int)UpdatedDeviceTexture);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      217LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\texturecollection.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_9:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v12);
  return v7;
}
