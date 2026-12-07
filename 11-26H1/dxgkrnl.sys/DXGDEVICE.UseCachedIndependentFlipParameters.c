/*
 * XREFs of ?UseCachedIndependentFlipParameters@DXGDEVICE@@QEAAEPEAVDISPLAY_SOURCE@@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?GetLatestPlaneConfigInternal@DISPLAY_SOURCE@@QEAAPEAU_DISPLAY_PLANE_CONFIG@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DXGDEVICE::UseCachedIndependentFlipParameters(
        DXGDEVICE *this,
        struct DISPLAY_SOURCE *a2,
        struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *a3)
{
  LUID *p_CompSurfaceLuid; // r8
  __int64 v6; // r10
  int v7; // r13d
  unsigned int v9; // edi
  struct _DISPLAY_PLANE_CONFIG *LatestPlaneConfigInternal; // rax
  int v11; // r8d
  int v12; // ecx
  int v13; // r12d
  int v14; // r14d
  int v15; // r9d
  int v16; // r11d
  int v17; // r10d
  int v18; // edi
  int v19; // r15d
  int v20; // esi
  int v21; // edx
  int v22; // eax
  int v23; // edx
  bool v24; // zf
  int v25; // r8d
  int v26; // ecx
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes; // rax
  int v28; // [rsp+80h] [rbp-49h] BYREF
  unsigned int v29; // [rsp+84h] [rbp-45h] BYREF
  int v30; // [rsp+88h] [rbp-41h]
  int v31; // [rsp+8Ch] [rbp-3Dh]
  int v32; // [rsp+90h] [rbp-39h]
  int v33; // [rsp+94h] [rbp-35h]
  int v34; // [rsp+98h] [rbp-31h]
  int v35; // [rsp+9Ch] [rbp-2Dh] BYREF
  int v36; // [rsp+A0h] [rbp-29h] BYREF
  int v37; // [rsp+A4h] [rbp-25h] BYREF
  int v38; // [rsp+A8h] [rbp-21h] BYREF
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // [rsp+ACh] [rbp-1Dh] BYREF
  int v40; // [rsp+B0h] [rbp-19h]
  __int64 v41; // [rsp+B8h] [rbp-11h] BYREF
  _OWORD v42[2]; // [rsp+C0h] [rbp-9h] BYREF
  int v43; // [rsp+E0h] [rbp+17h]

  p_CompSurfaceLuid = &a3->CompSurfaceLuid;
  if ( !(p_CompSurfaceLuid->LowPart | a3->CompSurfaceLuid.HighPart) )
  {
    return 0;
  }
  v6 = *((_QWORD *)this + 2);
  v7 = 0;
  v43 = 0;
  VidPnSourceId = a3->VidPnSourceId;
  v28 = 0;
  v38 = 0;
  v37 = 0;
  v36 = 0;
  v35 = 0;
  v29 = 0;
  v41 = 0LL;
  memset(v42, 0, sizeof(v42));
  (*(void (__fastcall **)(_QWORD, D3DDDI_VIDEO_PRESENT_SOURCE_ID *, LUID *, __int64, _OWORD *, int *, int *, unsigned int *, __int64 *, int *, int *, int *, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v6 + 736) + 8LL) + 432LL))(
    *(_QWORD *)(v6 + 744),
    &VidPnSourceId,
    p_CompSurfaceLuid,
    -1LL,
    v42,
    &v28,
    &v38,
    &v29,
    &v41,
    &v37,
    &v36,
    &v35,
    0LL,
    0LL);
  if ( !v28 )
  {
    return 0;
  }
  v9 = v29;
  if ( v29 != a3->LayerIndex )
  {
    return 0;
  }
  if ( *(struct _KTHREAD **)(*((_QWORD *)a2 + 1) + 648LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9976;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DisplayCore->IsDisplayStateMutexOwner()",
      9976LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LatestPlaneConfigInternal = DISPLAY_SOURCE::GetLatestPlaneConfigInternal(a2, v9);
  if ( LatestPlaneConfigInternal && (v11 = *((_DWORD *)LatestPlaneConfigInternal + 2), (v11 & 1) != 0) )
  {
    v12 = (*((_DWORD *)LatestPlaneConfigInternal + 2) & 0x10) != 0;
    if ( (v11 & 0x20) != 0 )
    {
      v12 = ((*((_DWORD *)LatestPlaneConfigInternal + 2) & 0x10) != 0) + 2;
    }
    v13 = *((_DWORD *)LatestPlaneConfigInternal + 4);
    v14 = *((_DWORD *)LatestPlaneConfigInternal + 6);
    v15 = *((_DWORD *)LatestPlaneConfigInternal + 7);
    v16 = *((_DWORD *)LatestPlaneConfigInternal + 8);
    v17 = *((_DWORD *)LatestPlaneConfigInternal + 9);
    v18 = *((_DWORD *)LatestPlaneConfigInternal + 10);
    v19 = *((_DWORD *)LatestPlaneConfigInternal + 11);
    v7 = *((_DWORD *)LatestPlaneConfigInternal + 13);
    v20 = *((_DWORD *)LatestPlaneConfigInternal + 15);
    v34 = *((_DWORD *)LatestPlaneConfigInternal + 3);
    v40 = *((_DWORD *)LatestPlaneConfigInternal + 5);
    v30 = *((_DWORD *)LatestPlaneConfigInternal + 12);
    v31 = *((_DWORD *)LatestPlaneConfigInternal + 14);
    v21 = *((_DWORD *)LatestPlaneConfigInternal + 16);
    v22 = *((_DWORD *)LatestPlaneConfigInternal + 17);
    v33 = v21;
    v23 = v12 | 4;
    if ( (v11 & 0x40) == 0 )
    {
      v23 = v12;
    }
    v24 = (v11 & 4) == 0;
    v25 = v40;
    v26 = !v24;
  }
  else
  {
    v22 = 0;
    v34 = 0;
    v23 = 0;
    v30 = 0;
    v13 = 0;
    v31 = 0;
    v25 = 0;
    v33 = 0;
    v20 = 1;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v26 = 0;
  }
  v32 = v22;
  pPlaneAttributes = a3->pPlaneAttributes;
  if ( v23 != pPlaneAttributes->Flags
    || v15 != pPlaneAttributes->DstRect.left
    || v17 != pPlaneAttributes->DstRect.right
    || v16 != pPlaneAttributes->DstRect.top
    || v18 != pPlaneAttributes->DstRect.bottom
    || v20 != pPlaneAttributes->Rotation
    || v26 != pPlaneAttributes->Blend
    || v19 != pPlaneAttributes->ClipRect.left
    || v7 != pPlaneAttributes->ClipRect.right
    || v30 != pPlaneAttributes->ClipRect.top
    || v31 != pPlaneAttributes->ClipRect.bottom
    || v32 != pPlaneAttributes->SDRWhiteLevel )
  {
    return 0;
  }
  if ( v33 == pPlaneAttributes->ColorSpace
    && v34 == pPlaneAttributes->SrcRect.left
    && v25 == pPlaneAttributes->SrcRect.right
    && v13 == pPlaneAttributes->SrcRect.top )
  {
    return v14 != pPlaneAttributes->SrcRect.bottom;
  }
  return 1;
}
