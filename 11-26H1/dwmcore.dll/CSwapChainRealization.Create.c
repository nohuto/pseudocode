/*
 * XREFs of ?Create@CSwapChainRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 * Callers:
 *     ?CreateNewRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_NPEAPEAVISwapChainRealization@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCSwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCSwapChainRealization@@@Z
 *     ??0CSwapChainRealization@@IEAA@W4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@@Z
 *     ??1?$com_ptr_t@VCSwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?EnsureTexture@CSwapChainRealization@@IEAAJXZ
 *     ?IsOverlayRequired@CSwapChainRealization@@UEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSwapChainRealization::Create(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        CSwapChainRealization **a6)
{
  __int64 v10; // rax
  CSwapChainRealization *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  CSwapChainRealization *v15[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = (__int64)operator new(0x140uLL);
  if ( v10 )
  {
    v10 = CSwapChainRealization::CSwapChainRealization(v10, a1, a2, a3, a4, a5);
  }
  wil::com_ptr_t<CSwapChainRealization,wil::err_returncode_policy>::com_ptr_t<CSwapChainRealization,wil::err_returncode_policy>(
    v15,
    v10);
  v11 = v15[0];
  v12 = CSwapChainRealization::EnsureTexture(v15[0]);
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( CSwapChainRealization::IsOverlayRequired(v11) || *((_DWORD *)v11 + 31) == 1 || CDeviceManager::s_bXbox )
    {
      *((_BYTE *)v11 + 314) = 0;
    }
    v13 = 0;
    v15[0] = 0LL;
    *a6 = v11;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      87LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\swapchainrealization.cpp",
      (const char *)(unsigned int)v12);
    *((_QWORD *)v11 + 29) = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      32LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\swapchainrealization.cpp",
      (const char *)v13);
  }
  wil::com_ptr_t<CSwapChainRealization,wil::err_returncode_policy>::~com_ptr_t<CSwapChainRealization,wil::err_returncode_policy>((__int64 *)v15);
  return v13;
}
