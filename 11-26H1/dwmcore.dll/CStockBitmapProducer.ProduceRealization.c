/*
 * XREFs of ?ProduceRealization@CStockBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Clear@CDrawingContext@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__CStockBitmapProducer::ProduceRealization_::_10_::_lambda_1___::_final_action__CStockBitmapProducer::ProduceRealization_::_10_::_lambda_1___
 */

__int64 __fastcall CStockBitmapProducer::ProduceRealization(
        CStockBitmapProducer *this,
        struct ID3D11Texture2DVtbl *a2,
        struct CCachedImageProducer::CCachedRealization **a3)
{
  __int64 v6; // rax
  HRESULT (__stdcall *GetPrivateData)(ID3D11Texture2D *, const GUID *const, UINT *, void *); // rdi
  struct RenderTargetInfo *v8; // rbx
  struct ID3D11Texture2DVtbl *v9; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  struct IRenderTargetBitmap *v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  int v15; // edi
  int v16; // eax
  struct CCachedImageProducer::CCachedRealization *v17; // rax
  struct IRenderTargetBitmap *v19; // [rsp+40h] [rbp-40h] BYREF
  struct ID3D11Texture2D v20; // [rsp+48h] [rbp-38h] BYREF
  char v21; // [rsp+50h] [rbp-30h]
  const char *v22; // [rsp+58h] [rbp-28h] BYREF
  int v23; // [rsp+60h] [rbp-20h]
  _BYTE v24[4]; // [rsp+68h] [rbp-18h] BYREF
  int v25; // [rsp+6Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  (*(void (__fastcall **)(char *, _BYTE *))(*((_QWORD *)a2->GetDevice + 1) + 24LL))((char *)a2->GetDevice + 8, v24);
  v25 = 1;
  v6 = (*((__int64 (__fastcall **)(ULONG (__stdcall **)(ID3D11Texture2D *)))a2->Release + 2))(&a2->Release);
  GetPrivateData = a2->GetPrivateData;
  v8 = (struct RenderTargetInfo *)v6;
  v19 = 0LL;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v19);
  v9 = (struct ID3D11Texture2DVtbl *)*((_QWORD *)this + 3);
  v22 = "DWM stock bitmap";
  v20.lpVtbl = v9;
  v23 = 16;
  v10 = CD3DDevice::CreateRenderTargetBitmap(
          (__int64)GetPrivateData,
          (const struct CResourceTag *)&v22,
          &v20,
          (struct PixelFormatInfo *)v24,
          v8,
          0,
          &v19);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      113LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\stockbitmap.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_11;
  }
  v12 = v19;
  v13 = (*(__int64 (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v19 + 144LL))(v19);
  v14 = CDrawingContext::PushRenderTarget(
          (CDrawingContext *)a2,
          (struct IDeviceTarget *)((v13 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v13 >> 64)));
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      116LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\stockbitmap.cpp",
      (const char *)(unsigned int)v14);
LABEL_5:
    v11 = v15;
    goto LABEL_11;
  }
  v20.lpVtbl = a2;
  v21 = 1;
  v16 = CDrawingContext::Clear((CDrawingContext *)a2, (const struct _D3DCOLORVALUE *)((char *)this + 72));
  v15 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      125LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\stockbitmap.cpp",
      (const char *)(unsigned int)v16);
    gsl::final_action__CStockBitmapProducer::ProduceRealization_::_10_::_lambda_1___::_final_action__CStockBitmapProducer::ProduceRealization_::_10_::_lambda_1___((__int64)&v20);
    goto LABEL_5;
  }
  gsl::final_action__CStockBitmapProducer::ProduceRealization_::_10_::_lambda_1___::_final_action__CStockBitmapProducer::ProduceRealization_::_10_::_lambda_1___((__int64)&v20);
  v17 = (struct CCachedImageProducer::CCachedRealization *)operator new(8uLL);
  if ( v17 )
  {
    v19 = 0LL;
    *(_QWORD *)v17 = v12;
  }
  v20.lpVtbl = 0LL;
  *a3 = v17;
  std::unique_ptr<CCachedImageProducer::CCachedRealization>::~unique_ptr<CCachedImageProducer::CCachedRealization>((__int64 **)&v20);
  v11 = 0;
LABEL_11:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
  return v11;
}
