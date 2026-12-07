/*
 * XREFs of ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?GetWarpDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CaptureBitsResponse::CreateRenderTargetBitmap(CaptureBitsResponse *this)
{
  int v1; // eax
  enum DXGI_COLOR_SPACE_TYPE v3; // ebx
  bool v4; // al
  signed __int32 Device; // eax
  CD3DDevice *v6; // rbx
  unsigned __int32 v7; // edi
  __int64 *v8; // r14
  signed __int32 v9; // eax
  CDeviceManager *v11; // rcx
  signed __int32 WarpDevice; // eax
  signed __int32 v13; // eax
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  enum DXGI_COLOR_SPACE_TYPE v15; // [rsp+48h] [rbp-38h]
  const char *v16; // [rsp+50h] [rbp-30h] BYREF
  int v17; // [rsp+58h] [rbp-28h]
  struct _LUID v18; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+6Ch] [rbp-14h]
  int v21; // [rsp+70h] [rbp-10h]
  char v22; // [rsp+74h] [rbp-Ch]
  __int16 v23; // [rsp+75h] [rbp-Bh]
  char v24; // [rsp+77h] [rbp-9h]
  CD3DDevice *v25; // [rsp+B0h] [rbp+30h] BYREF
  struct ID3D11Texture2D v26; // [rsp+B8h] [rbp+38h] BYREF

  v1 = *((_DWORD *)this + 367);
  v3 = *((_DWORD *)this + 371);
  v14 = *(_QWORD *)((char *)this + 1476);
  LODWORD(v26.lpVtbl) = v1;
  HIDWORD(v26.lpVtbl) = *((_DWORD *)this + 368);
  v15 = v3;
  if ( (_DWORD)v14 == 88 )
  {
    v14 = 0x300000057LL;
  }
  CDisplayManager::GetPrimaryAdapterLuid(this, &v18);
  v19 = -3;
  v20 = 0;
  v4 = IsDXGIColorSpaceHDR(v3);
  v21 = 1065353216;
  if ( !v4 )
  {
    v21 = 0;
  }
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0LL;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v25);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v18, &v25);
  v6 = v25;
  v7 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x13Au, 0LL);
  }
  else
  {
    v8 = (__int64 *)((char *)this + 64);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 8);
    v16 = "DWM Scratch Rendertarget (capturebits)";
    v17 = 38;
    v9 = CD3DDevice::CreateRenderTargetBitmap(
           (__int64)v6,
           (const struct CResourceTag *)&v16,
           &v26,
           (struct PixelFormatInfo *)&v14,
           (struct RenderTargetInfo *)&v18,
           1,
           (struct IRenderTargetBitmap **)this + 8);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x142u, 0LL);
      v25 = 0LL;
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v25);
      WarpDevice = CDeviceManager::GetWarpDevice(v11, &v25);
      v7 = WarpDevice;
      if ( WarpDevice < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, WarpDevice, 0x148u, 0LL);
      }
      else
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v8);
        v16 = "DWM Scratch Rendertarget (capturebits)";
        v17 = 38;
        v13 = CD3DDevice::CreateRenderTargetBitmap(
                (__int64)v25,
                (const struct CResourceTag *)&v16,
                &v26,
                (struct PixelFormatInfo *)&v14,
                (struct RenderTargetInfo *)&v18,
                1,
                (struct IRenderTargetBitmap **)v8);
        v7 = v13;
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x14Fu, 0LL);
        }
      }
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v25);
    }
  }
  if ( v6 )
  {
    CD3DDevice::Release(v6);
  }
  return v7;
}
