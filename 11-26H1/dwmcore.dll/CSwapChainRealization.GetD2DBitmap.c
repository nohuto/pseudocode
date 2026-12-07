/*
 * XREFs of ?GetD2DBitmap@CSwapChainRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCComputeScribbleFramebuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWM_ParaVCrossAdapter@@@details@wil@@QEAA_NXZ
 *     ?EnsureTexture@CSwapChainRealization@@IEAAJXZ
 *     ?EnsureTextureCollection@CSwapChainRealization@@IEAAJXZ
 *     ?GetCompatibleTextureFormat@CD3DDevice@@QEBA?AW4DXGI_FORMAT@@W42@@Z
 *     ?GetD2DBitmap@CTranscodeBitmap@@QEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetSecondaryD2DBitmap@CTextureCollection@@QEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SupportsCrossAdatper@CD3DDevice@@QEBA_NXZ
 *     ?Transcode@CSwapChainRealization@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCTranscodeBitmap@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSwapChainRealization::GetD2DBitmap(
        CSwapChainRealization *this,
        struct _LUID *a2,
        struct ID2D1Bitmap1 **a3,
        char a4)
{
  __int64 ***v4; // r13
  int v9; // ebx
  __int64 v10; // rdx
  DWORD LowPart; // ebx
  _DWORD *v12; // rax
  CComposition *v13; // rcx
  _DWORD *v14; // rax
  bool v15; // dl
  unsigned __int8 (*v16)(void); // rax
  __int64 v17; // r8
  int Device; // eax
  __int64 v19; // rdx
  enum DXGI_FORMAT v20; // ebx
  int D2DBitmap; // eax
  __int64 v22; // rdx
  struct IBitmapResource *StockBlackBitmap; // rdi
  __int64 (__fastcall *v24)(struct IBitmapResource *, __int64 *); // rbx
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rdx
  CD3DDevice *v29; // [rsp+30h] [rbp-30h] BYREF
  __int64 v30; // [rsp+38h] [rbp-28h] BYREF
  struct CTranscodeBitmap *v31[2]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v4 = (__int64 ***)((char *)this - 8);
  *a3 = 0LL;
  v9 = CSwapChainRealization::EnsureTexture((CSwapChainRealization *)((char *)this - 8));
  if ( v9 < 0 )
  {
    v10 = 270LL;
    goto LABEL_3;
  }
  LowPart = a2[1].LowPart;
  v12 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, CD3DDevice **))(*(_QWORD *)(*((_QWORD *)this + 32) + 120LL) + 96LL))(
                    *((_QWORD *)this + 32) + 120LL,
                    &v29);
  if ( *v12 != -1 && *v12 != LowPart && LowPart != -3
    || (*((_BYTE *)this + 208) & 2) != 0 && *((_BYTE *)g_pComposition + 6498) )
  {
LABEL_43:
    v30 = 0LL;
    StockBlackBitmap = CComposition::GetStockBlackBitmap(v13);
    v24 = *(__int64 (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)StockBlackBitmap + 64LL);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v30);
    v25 = v24(StockBlackBitmap, &v30);
    v9 = v25;
    if ( v25 >= 0 )
    {
      LOBYTE(v26) = a4;
      v25 = (*(__int64 (__fastcall **)(__int64, struct _LUID *, struct ID2D1Bitmap1 **, __int64))(*(_QWORD *)v30 + 120LL))(
              v30,
              a2,
              a3,
              v26);
      v9 = v25;
      if ( v25 >= 0 )
      {
        v9 = 0;
        goto LABEL_49;
      }
      v27 = 349LL;
    }
    else
    {
      v27 = 344LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\swapchainrealization.cpp",
      (const char *)(unsigned int)v25);
LABEL_49:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v30);
    return (unsigned int)v9;
  }
  v14 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, struct CTranscodeBitmap **))(**((_QWORD **)this + 32) + 64LL))(
                    *((_QWORD *)this + 32),
                    v31);
  v15 = a2->LowPart == *v14 && a2->HighPart == v14[1];
  v16 = *(unsigned __int8 (**)(void))(**((_QWORD **)this + 32) + 56LL);
  if ( !v15 )
  {
    if ( v16() )
    {
      goto LABEL_43;
    }
    v9 = CSwapChainRealization::EnsureTextureCollection((CSwapChainRealization *)v4);
    if ( v9 < 0 )
    {
      v10 = 288LL;
      goto LABEL_3;
    }
    v29 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v29);
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *a2, &v29);
    v9 = Device;
    if ( Device < 0 )
    {
      v19 = 293LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\swapchainrealization.cpp",
        (const char *)(unsigned int)Device);
      goto LABEL_42;
    }
    v20 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, struct CTranscodeBitmap **))(*(_QWORD *)(*((_QWORD *)this + 32)
                                                                                                + 128LL)
                                                                                    + 24LL))(
                       *((_QWORD *)this + 32) + 128LL,
                       v31);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWM_ParaVCrossAdapter>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWM_ParaVCrossAdapter>::GetImpl'::`2'::impl) )
    {
      if ( CD3DDevice::SupportsCrossAdatper(v29)
        && (unsigned int)CD3DDevice::GetCompatibleTextureFormat(v29, v20) == v20 )
      {
        Device = CTextureCollection::GetSecondaryD2DBitmap(*((__int64 ***)this + 34), a2, a3, a4);
        v9 = Device;
        if ( Device < 0 )
        {
          v19 = 304LL;
          goto LABEL_41;
        }
LABEL_42:
        wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v29);
        return (unsigned int)v9;
      }
      v31[0] = 0LL;
      D2DBitmap = CSwapChainRealization::Transcode((CSwapChainRealization *)v4, a2, v31);
      v9 = D2DBitmap;
      if ( D2DBitmap >= 0 )
      {
        D2DBitmap = CTranscodeBitmap::GetD2DBitmap(v31[0], a2, a3, a4);
        v9 = D2DBitmap;
        if ( D2DBitmap >= 0 )
        {
          goto LABEL_31;
        }
        v22 = 314LL;
      }
      else
      {
        v22 = 309LL;
      }
    }
    else
    {
      if ( (unsigned int)CD3DDevice::GetCompatibleTextureFormat(v29, v20) == v20 )
      {
        Device = CTextureCollection::GetSecondaryD2DBitmap(v4[35], a2, a3, a4);
        v9 = Device;
        if ( Device < 0 )
        {
          v19 = 324LL;
          goto LABEL_41;
        }
        goto LABEL_42;
      }
      v31[0] = 0LL;
      D2DBitmap = CSwapChainRealization::Transcode((CSwapChainRealization *)v4, a2, v31);
      v9 = D2DBitmap;
      if ( D2DBitmap >= 0 )
      {
        D2DBitmap = CTranscodeBitmap::GetD2DBitmap(v31[0], a2, a3, a4);
        v9 = D2DBitmap;
        if ( D2DBitmap >= 0 )
        {
          goto LABEL_31;
        }
        v22 = 334LL;
      }
      else
      {
        v22 = 329LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\swapchainrealization.cpp",
      (const char *)(unsigned int)D2DBitmap);
LABEL_31:
    wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::~com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>((volatile signed __int32 **)v31);
    goto LABEL_42;
  }
  if ( v16() && !LOBYTE(a2[2].HighPart) )
  {
    goto LABEL_43;
  }
  LOBYTE(v17) = a4;
  v9 = (*(__int64 (__fastcall **)(__int64, struct ID2D1Bitmap1 **, __int64))(*(_QWORD *)(*((_QWORD *)this + 32) + 120LL)
                                                                           + 104LL))(
         *((_QWORD *)this + 32) + 120LL,
         a3,
         v17);
  if ( v9 >= 0 )
  {
    return (unsigned int)v9;
  }
  v10 = 281LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\swapchainrealization.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
