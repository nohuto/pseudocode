/*
 * XREFs of ?DetermineScalingCapabilities@ADAPTER_DISPLAY@@QEAAXI@Z
 * Callers:
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?GetMultiPlaneOverlayCaps@ADAPTER_DISPLAY@@QEAAJIPEAI00PEAU_D3DKMT_MULTIPLANE_OVERLAY_CAPS@@PEAM2@Z
 *     ?GetPostCompositionCaps@ADAPTER_DISPLAY@@QEAAJIPEAM0@Z
 */

void __fastcall ADAPTER_DISPLAY::DetermineScalingCapabilities(ADAPTER_DISPLAY *this, unsigned int a2)
{
  __int64 v2; // rdi
  bool v4; // bl
  unsigned int v5; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v6[3]; // [rsp+44h] [rbp-Ch] BYREF
  unsigned int v7; // [rsp+80h] [rbp+30h] BYREF
  float v8; // [rsp+88h] [rbp+38h] BYREF
  struct _D3DKMT_MULTIPLANE_OVERLAY_CAPS v9; // [rsp+90h] [rbp+40h] BYREF
  float v10; // [rsp+98h] [rbp+48h] BYREF

  v2 = a2;
  v6[0] = 0;
  v7 = 0;
  v5 = 0;
  v4 = 0;
  v9.0 = 0;
  v10 = 0.0;
  v8 = 0.0;
  if ( ((int)ADAPTER_DISPLAY::GetMultiPlaneOverlayCaps(this, a2, v6, &v7, &v5, &v9, &v8, &v10) < 0
     || v7 == 1
     || (*(_BYTE *)&v9.0 & 0x10) == 0
     || v8 == 1.0)
    && (int)ADAPTER_DISPLAY::GetPostCompositionCaps(this, v2, &v8, &v10) >= 0 )
  {
    v4 = v8 > 1.0;
  }
  *(_BYTE *)(4024 * v2 + *((_QWORD *)this + 16) + 1161) = v4;
}
