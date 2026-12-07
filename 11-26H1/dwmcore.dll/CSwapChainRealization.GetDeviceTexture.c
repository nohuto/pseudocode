/*
 * XREFs of ?GetDeviceTexture@CSwapChainRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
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
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetDeviceTexture@CTranscodeBitmap@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetSecondaryDeviceTexture@CTextureCollection@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SupportsCrossAdatper@CD3DDevice@@QEBA_NXZ
 *     ?Transcode@CSwapChainRealization@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCTranscodeBitmap@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSwapChainRealization::GetDeviceTexture(
        CSwapChainRealization *this,
        struct _LUID *a2,
        struct IDeviceTexture **a3)
{
  __int64 ***v3; // r15
  int v7; // ebx
  __int64 v8; // rdx
  DWORD LowPart; // ebx
  _DWORD *v10; // rax
  CComposition *v11; // rcx
  _DWORD *v12; // rax
  bool v13; // dl
  unsigned __int8 (*v14)(void); // rax
  struct IDeviceTexture *v15; // rcx
  int Device; // eax
  __int64 v18; // rdx
  enum DXGI_FORMAT v19; // ebx
  int DeviceTexture; // eax
  __int64 v21; // rdx
  struct IBitmapResource *StockBlackBitmap; // rdi
  __int64 (__fastcall *v23)(struct IBitmapResource *, __int64 *); // rbx
  int v24; // eax
  int v25; // eax
  CD3DDevice *v26; // [rsp+20h] [rbp-30h] BYREF
  __int64 v27; // [rsp+28h] [rbp-28h] BYREF
  struct CTranscodeBitmap *v28[2]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v3 = (__int64 ***)((char *)this - 8);
  *a3 = 0LL;
  v7 = CSwapChainRealization::EnsureTexture((CSwapChainRealization *)((char *)this - 8));
  if ( v7 >= 0 )
  {
    LowPart = a2[1].LowPart;
    v10 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, CD3DDevice **))(*(_QWORD *)(*((_QWORD *)this + 32) + 120LL)
                                                                      + 96LL))(
                      *((_QWORD *)this + 32) + 120LL,
                      &v26);
    if ( *v10 != -1 && *v10 != LowPart && LowPart != -3
      || (*((_BYTE *)this + 208) & 2) != 0 && *((_BYTE *)g_pComposition + 6498) )
    {
      goto LABEL_42;
    }
    v12 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, struct CTranscodeBitmap **))(**((_QWORD **)this + 32) + 64LL))(
                      *((_QWORD *)this + 32),
                      v28);
    v13 = a2->LowPart == *v12 && a2->HighPart == v12[1];
    v14 = *(unsigned __int8 (**)(void))(**((_QWORD **)this + 32) + 56LL);
    if ( v13 )
    {
      if ( !v14() || LOBYTE(a2[2].HighPart) )
      {
        v15 = (struct IDeviceTexture *)((*((_QWORD *)this + 32) + 120LL) & -(__int64)(*((_QWORD *)this + 32) != 0LL));
        *a3 = v15;
        (*(void (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v15 + 8LL))(v15);
        return 0LL;
      }
      goto LABEL_42;
    }
    if ( v14() )
    {
LABEL_42:
      v27 = 0LL;
      StockBlackBitmap = CComposition::GetStockBlackBitmap(v11);
      v23 = *(__int64 (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)StockBlackBitmap + 64LL);
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v27);
      v24 = v23(StockBlackBitmap, &v27);
      v7 = v24;
      if ( v24 >= 0 )
      {
        v28[0] = 0LL;
        v25 = (*(__int64 (__fastcall **)(__int64, struct _LUID *, struct IDeviceTexture **))(*(_QWORD *)v27 + 104LL))(
                v27,
                a2,
                a3);
        v7 = v25;
        if ( v25 >= 0 )
        {
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v28);
          v7 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            257LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\swapchainrealization.cpp",
            (const char *)(unsigned int)v25);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v28);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          254LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\swapchainrealization.cpp",
          (const char *)(unsigned int)v24);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v27);
      return (unsigned int)v7;
    }
    v7 = CSwapChainRealization::EnsureTextureCollection((CSwapChainRealization *)v3);
    if ( v7 < 0 )
    {
      v8 = 202LL;
      goto LABEL_3;
    }
    v26 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v26);
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *a2, &v26);
    v7 = Device;
    if ( Device < 0 )
    {
      v18 = 207LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\swapchainrealization.cpp",
        (const char *)(unsigned int)Device);
      goto LABEL_41;
    }
    v19 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, struct CTranscodeBitmap **))(*(_QWORD *)(*((_QWORD *)this + 32)
                                                                                                + 128LL)
                                                                                    + 24LL))(
                       *((_QWORD *)this + 32) + 128LL,
                       v28);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWM_ParaVCrossAdapter>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWM_ParaVCrossAdapter>::GetImpl'::`2'::impl) )
    {
      if ( CD3DDevice::SupportsCrossAdatper(v26)
        && (unsigned int)CD3DDevice::GetCompatibleTextureFormat(v26, v19) == v19 )
      {
        Device = CTextureCollection::GetSecondaryDeviceTexture(*((__int64 ***)this + 34), a2, a3);
        v7 = Device;
        if ( Device < 0 )
        {
          v18 = 217LL;
          goto LABEL_40;
        }
LABEL_41:
        wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v26);
        return (unsigned int)v7;
      }
      v28[0] = 0LL;
      DeviceTexture = CSwapChainRealization::Transcode((CSwapChainRealization *)v3, a2, v28);
      v7 = DeviceTexture;
      if ( DeviceTexture >= 0 )
      {
        DeviceTexture = CTranscodeBitmap::GetDeviceTexture(v28[0], a2, a3);
        v7 = DeviceTexture;
        if ( DeviceTexture >= 0 )
        {
          goto LABEL_30;
        }
        v21 = 226LL;
      }
      else
      {
        v21 = 222LL;
      }
    }
    else
    {
      if ( (unsigned int)CD3DDevice::GetCompatibleTextureFormat(v26, v19) == v19 )
      {
        Device = CTextureCollection::GetSecondaryDeviceTexture(v3[35], a2, a3);
        v7 = Device;
        if ( Device < 0 )
        {
          v18 = 235LL;
          goto LABEL_40;
        }
        goto LABEL_41;
      }
      v28[0] = 0LL;
      DeviceTexture = CSwapChainRealization::Transcode((CSwapChainRealization *)v3, a2, v28);
      v7 = DeviceTexture;
      if ( DeviceTexture >= 0 )
      {
        DeviceTexture = CTranscodeBitmap::GetDeviceTexture(v28[0], a2, a3);
        v7 = DeviceTexture;
        if ( DeviceTexture >= 0 )
        {
          goto LABEL_30;
        }
        v21 = 244LL;
      }
      else
      {
        v21 = 240LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\swapchainrealization.cpp",
      (const char *)(unsigned int)DeviceTexture);
LABEL_30:
    wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::~com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>((volatile signed __int32 **)v28);
    goto LABEL_41;
  }
  v8 = 184LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\swapchainrealization.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
