/*
 * XREFs of DxgkConvertDisplayConfigToDevMode
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertDisplayConfigToDmmRotation@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W4DISPLAYCONFIG_ROTATION@@W41@@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PopulatePublicGdiDisplayModeInfo@VIDPN_MGR@@SAJ_K000W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@QEAU_devicemodeW@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkConvertDisplayConfigCScalingToDdiScaling
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkConvertDisplayConfigToDevMode(__int64 a1, struct _devicemodeW *a2, __int64 a3)
{
  UINT *v5; // rax
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v6; // r15d
  UINT v7; // eax
  DWORD v8; // r14d
  int v9; // ecx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v10; // edx
  int v11; // esi
  enum DISPLAYCONFIG_ROTATION v12; // ecx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v13; // eax
  unsigned __int8 v14; // dl
  __int64 v15; // r11
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v16; // r10d
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+50h] [rbp-28h] BYREF
  __int64 v23; // [rsp+58h] [rbp-20h]
  char v24; // [rsp+60h] [rbp-18h]
  struct _D3DDDI_RATIONAL v25; // [rsp+B0h] [rbp+38h] BYREF

  v22 = -1;
  v23 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2178;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2178);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2178);
  if ( (*(_QWORD *)a1 & 0x100001030387LL) == 0x100001030387LL )
  {
    v5 = (UINT *)(a1 + 200);
    v6 = *(_DWORD *)(a1 + 76);
    if ( *(_DWORD *)(a1 + 196) == -2 && *v5 == -2 )
    {
      v8 = 64;
    }
    else
    {
      v7 = *v5;
      v25.Numerator = *(_DWORD *)(a1 + 196);
      v25.Denominator = v7;
      v8 = DmmMapVSyncFromRationalToInteger(&v25, v6, 0LL);
    }
    v9 = *(_DWORD *)(a1 + 112);
    v25.Numerator = 0;
    v11 = DxgkConvertDisplayConfigCScalingToDdiScaling(v9, (struct _LUID *)(a1 + 16), (int *)&v25);
    if ( v11 >= 0 )
    {
      v12 = *(_DWORD *)(a1 + 104);
      LOBYTE(v10) = ((v12 - 2) & 0xFFFFFFFD) != 0;
      v13 = (unsigned int)ConvertDisplayConfigToDmmRotation(v12, v10);
      v11 = VIDPN_MGR::PopulatePublicGdiDisplayModeInfo(
              0x20u,
              *(_DWORD *)(a1 + v15),
              *(_DWORD *)(a1 + 4LL * v14 + 124),
              v8,
              v6,
              v13,
              v16,
              a2);
      if ( v11 >= 0 )
      {
        a2->dmFields |= 0x20u;
        a2->dmPosition.x = *(_DWORD *)(a1 + 116);
        a2->dmPosition.y = *(_DWORD *)(a1 + 120);
      }
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v22);
      }
    }
    return (unsigned int)v11;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1776;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"An invalid path was passed to DxgkConvertDisplayConfigToDevMode, missing required flags.",
      1776LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v22);
    }
    return 3221225485LL;
  }
}
