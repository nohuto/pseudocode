/*
 * XREFs of ?PresentMultiPlaneOverlay@DXGCONTEXT@@QEAAJPEBUD3DKMT_PRESENT_MULTIPLANE_OVERLAY@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay
 * Callees:
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::PresentMultiPlaneOverlay(
        DXGCONTEXT *this,
        const struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *a2,
        struct COREDEVICEACCESS *a3,
        struct DXGCONTEXT **a4)
{
  DXGCONTEXT *v4; // rdi
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // ecx
  UINT PresentPlaneCount; // esi
  UINT v9; // r12d
  D3DKMT_MULTIPLANE_OVERLAY *pPresentPlanes; // r15
  UINT v11; // edi
  __int64 v12; // r13
  __int64 v13; // rsi
  __int64 v14; // r14
  UINT *v15; // rbx
  __int64 v16; // rcx
  UINT YCbCrFlags; // eax
  D3DDDI_FLIPINTERVAL_TYPE FlipInterval; // [rsp+58h] [rbp-A8h]
  _BYTE v22[80]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v23[176]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = this;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 715;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      715LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_QWORD *)(*((_QWORD *)v4 + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL) + 16LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 716;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDisplayAdapter() == GetRenderAdapter()",
      716LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*(ADAPTER_RENDER **)(*((_QWORD *)v4 + 2) + 16LL)) )
  {
    WdLogSingleEntry2(3LL, -1073741811LL, (__int64)v4);
    WdLogGlobalForLineNumber = 726;
    return 3221225485LL;
  }
  if ( *(_QWORD *)(*((_QWORD *)v4 + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL) + 16LL) )
  {
    return 3221225485LL;
  }
  memset(v22, 0, sizeof(v22));
  Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a2->Flags.Value;
  PresentPlaneCount = a2->PresentPlaneCount;
  *(_DWORD *)&v22[16] = a2->VidPnSourceId;
  *(_DWORD *)&v22[20] = a2->PresentCount;
  *(_DWORD *)&v22[48] = a2->Duration;
  *(_DWORD *)&v22[4] = a2->BroadcastContextCount + 1;
  *(_DWORD *)&v22[28] = PresentPlaneCount;
  *(_DWORD *)&v22[52] = 0;
  *(_DWORD *)&v22[24] = *(_BYTE *)&Value & 0x20 | (2 * (*(_BYTE *)&Value & 8)) | ((*(_BYTE *)&Value & 0x10 | (*(unsigned int *)&Value >> 20) & 0x80) >> 1);
  memset(v23, 0, 0x40uLL);
  if ( PresentPlaneCount )
  {
    v9 = 0;
    pPresentPlanes = a2->pPresentPlanes;
    v11 = PresentPlaneCount;
    FlipInterval = a2->FlipInterval;
    do
    {
      v12 = v9;
      v13 = 10LL * v9;
      memset(&v23[v13 + 8], 0, 0x50uLL);
      v14 = v9;
      LODWORD(v23[v13 + 8]) = pPresentPlanes[v14].LayerIndex;
      if ( pPresentPlanes[v14].hAllocation )
      {
        LODWORD(v23[10 * v9 + 10]) = 1;
        v23[10 * v9 + 11] = &pPresentPlanes[v14].hAllocation;
      }
      LODWORD(v23[10 * v9 + 9]) = FlipInterval;
      HIDWORD(v23[10 * v9 + 9]) = -1;
      HIDWORD(v23[10 * v9 + 8]) = pPresentPlanes[v14].Enabled | HIDWORD(v23[10 * v9 + 8]) & 0xFFFFFFFE;
      v15 = (UINT *)&v23[11 * v9 + 88];
      v23[10 * v9 + 14] = v15;
      memset(v15, 0, 0x58uLL);
      v16 = 11LL * v9;
      *v15 = pPresentPlanes[v14].PlaneAttributes.Flags;
      *(RECT *)((char *)&v23[v16 + 88] + 4) = pPresentPlanes[v14].PlaneAttributes.SrcRect;
      *(RECT *)((char *)&v23[v16 + 90] + 4) = pPresentPlanes[v14].PlaneAttributes.DstRect;
      *(RECT *)((char *)&v23[v16 + 92] + 4) = pPresentPlanes[v14].PlaneAttributes.ClipRect;
      HIDWORD(v23[v16 + 94]) = pPresentPlanes[v14].PlaneAttributes.Rotation;
      LODWORD(v23[v16 + 95]) = pPresentPlanes[v14].PlaneAttributes.Blend;
      HIDWORD(v23[v16 + 97]) = pPresentPlanes[v14].PlaneAttributes.StretchQuality;
      YCbCrFlags = pPresentPlanes[v14].PlaneAttributes.YCbCrFlags;
      if ( YCbCrFlags )
      {
        if ( (YCbCrFlags & 1) != 0 )
        {
          LODWORD(v23[11 * v9 + 97]) = (YCbCrFlags & 2) != 0 ? 8 : 6;
        }
      }
      else
      {
        LODWORD(v23[11 * v9 + 97]) = 0;
      }
      ++v9;
      v23[v12] = &v23[v13 + 8];
    }
    while ( v9 < v11 );
    v4 = this;
  }
  *(_QWORD *)&v22[32] = v23;
  return DXGCONTEXT::PresentMultiPlaneOverlay3(v4, (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v22, a3, a4);
}
