/*
 * XREFs of ?PresentMultiPlaneOverlay2@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay2
 * Callees:
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::PresentMultiPlaneOverlay2(
        DXGCONTEXT *this,
        const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 *a2,
        struct COREDEVICEACCESS *a3,
        struct DXGCONTEXT **a4)
{
  DXGCONTEXT *v4; // rsi
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // ecx
  UINT PresentPlaneCount; // edi
  D3DDDI_FLIPINTERVAL_TYPE FlipInterval; // edi
  UINT v10; // esi
  D3DKMT_MULTIPLANE_OVERLAY2 *pPresentPlanes; // r15
  __int64 v12; // r13
  __int64 v13; // r14
  __int64 v14; // r12
  UINT *v15; // rbx
  UINT v16; // [rsp+50h] [rbp-B0h]
  D3DDDI_FLIPINTERVAL_TYPE v17; // [rsp+54h] [rbp-ACh]
  _BYTE v21[80]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v22[176]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = this;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1189;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      1189LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_QWORD *)(*((_QWORD *)v4 + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL) + 16LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1190;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDisplayAdapter() == GetRenderAdapter()",
      1190LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*(ADAPTER_RENDER **)(*((_QWORD *)v4 + 2) + 16LL)) )
  {
    WdLogSingleEntry2(3LL, -1073741811LL, (__int64)v4);
    WdLogGlobalForLineNumber = 1200;
    return 3221225485LL;
  }
  if ( *(_QWORD *)(*((_QWORD *)v4 + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL) + 16LL) )
  {
    return 3221225485LL;
  }
  memset(v21, 0, sizeof(v21));
  Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a2->Flags.Value;
  PresentPlaneCount = a2->PresentPlaneCount;
  *(_DWORD *)&v21[16] = a2->VidPnSourceId;
  *(_DWORD *)&v21[20] = a2->PresentCount;
  *(_DWORD *)&v21[48] = a2->Duration;
  *(_DWORD *)&v21[4] = a2->BroadcastContextCount + 1;
  v16 = PresentPlaneCount;
  *(_DWORD *)&v21[28] = PresentPlaneCount;
  *(_DWORD *)&v21[52] = 0;
  *(_DWORD *)&v21[24] = *(_BYTE *)&Value & 0x20 | (2 * (*(_BYTE *)&Value & 8)) | ((*(_BYTE *)&Value & 0x10 | (*(unsigned int *)&Value >> 20) & 0x80) >> 1);
  memset(v22, 0, 0x40uLL);
  if ( PresentPlaneCount )
  {
    FlipInterval = a2->FlipInterval;
    v10 = 0;
    pPresentPlanes = a2->pPresentPlanes;
    v17 = FlipInterval;
    do
    {
      v12 = v10;
      v13 = 10LL * v10;
      memset(&v22[v13 + 8], 0, 0x50uLL);
      v14 = v10;
      LODWORD(v22[v13 + 8]) = pPresentPlanes[v14].LayerIndex;
      if ( pPresentPlanes[v14].hAllocation )
      {
        LODWORD(v22[10 * v10 + 10]) = 1;
        v22[10 * v10 + 11] = &pPresentPlanes[v14].hAllocation;
      }
      LODWORD(v22[10 * v10 + 9]) = FlipInterval;
      HIDWORD(v22[10 * v10 + 9]) = -1;
      HIDWORD(v22[10 * v10 + 8]) = pPresentPlanes[v14].Enabled | HIDWORD(v22[10 * v10 + 8]) & 0xFFFFFFFE;
      v15 = (UINT *)&v22[11 * v10 + 88];
      v22[10 * v10 + 14] = v15;
      memset(v15, 0, 0x58uLL);
      ++v10;
      *v15 = pPresentPlanes[v14].PlaneAttributes.Flags;
      *(RECT *)((char *)&v22[11 * v12 + 88] + 4) = pPresentPlanes[v14].PlaneAttributes.SrcRect;
      *(RECT *)((char *)&v22[11 * v12 + 90] + 4) = pPresentPlanes[v14].PlaneAttributes.DstRect;
      *(RECT *)((char *)&v22[11 * v12 + 92] + 4) = pPresentPlanes[v14].PlaneAttributes.ClipRect;
      HIDWORD(v22[11 * v12 + 94]) = pPresentPlanes[v14].PlaneAttributes.Rotation;
      LODWORD(v22[11 * v12 + 95]) = pPresentPlanes[v14].PlaneAttributes.Blend;
      HIDWORD(v22[11 * v12 + 97]) = pPresentPlanes[v14].PlaneAttributes.StretchQuality;
      LODWORD(v22[11 * v12 + 97]) = pPresentPlanes[v14].PlaneAttributes.ColorSpace;
      FlipInterval = v17;
      v22[v12] = &v22[v13 + 8];
    }
    while ( v10 < v16 );
    v4 = this;
  }
  *(_QWORD *)&v21[32] = v22;
  return DXGCONTEXT::PresentMultiPlaneOverlay3(v4, (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v21, a3, a4);
}
