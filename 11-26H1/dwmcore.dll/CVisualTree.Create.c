/*
 * XREFs of ?Create@CVisualTree@@KAXPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ?Channel_VisualCaptureBits@CGlobalComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_VISUALCAPTUREBITS@@@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?ProcessCaptureBits@CLegacyVisualCaptureRenderTarget@@QEAAJPEAVCChannelContext@@PEBUtagMILCMD_LEGACYVISUALCAPTURERENDERTARGET_CAPTUREBITS@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ??0CVisualTree@@IEAA@PEAVCComposition@@PEAVCVisual@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2CVisualTree@@KAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisualTree::Create(struct CComposition *a1, struct CVisual *a2, struct CVisualTree **a3)
{
  CVisualTree *v6; // rax
  struct CVisualTree *v7; // rbx
  struct CVisualTree *v8; // [rsp+40h] [rbp+18h] BYREF

  v6 = (CVisualTree *)CVisualTree::operator new();
  if ( v6 )
  {
    v6 = CVisualTree::CVisualTree(v6, a1, a2);
  }
  wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
    &v8,
    (__int64)v6);
  v7 = v8;
  (*(void (__fastcall **)(struct CVisualTree *))(*(_QWORD *)v8 + 56LL))(v8);
  v8 = 0LL;
  *a3 = v7;
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v8);
}
