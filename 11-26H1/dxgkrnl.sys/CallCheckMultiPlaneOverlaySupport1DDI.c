/*
 * XREFs of ?CallCheckMultiPlaneOverlaySupport1DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXPEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?DdiCheckMultiPlaneOverlaySupport@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall CallCheckMultiPlaneOverlaySupport1DDI(
        __int64 a1,
        unsigned __int64 a2,
        void **a3,
        struct ADAPTER_DISPLAY *a4,
        int *a5,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a6)
{
  __int64 v8; // rbx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v9; // r12
  DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE *Pool2; // r8
  __int64 i; // r10
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v12; // r11
  __int64 v13; // r9
  D3DDDI_COLOR_SPACE_TYPE ColorSpace; // ecx
  int v15; // edx
  int v16; // ebx
  PVOID v17; // rcx
  bool v18; // zf
  __int64 v20; // rdi
  __int64 CurrentProcess; // rax
  _DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT v22; // [rsp+20h] [rbp-E0h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h]
  _BYTE v24[312]; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+180h] [rbp+80h]

  v8 = (unsigned int)a1;
  v9 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)a2;
  P = 0LL;
  *a5 = 0;
  a6->Value = 0;
  v25 = 0;
  if ( (unsigned int)a1 > 3 )
  {
    a2 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)a1;
    v20 = (unsigned int)a1;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)a1 < 0x68 )
    {
LABEL_26:
      CurrentProcess = PsGetCurrentProcess(a1, a2);
      v16 = -1073741801;
      WdLogSingleEntry3(3LL, v20, -1073741801LL, CurrentProcess);
      v17 = P;
      v18 = P == v24;
      WdLogGlobalForLineNumber = 10230;
      goto LABEL_17;
    }
    Pool2 = (DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE *)ExAllocatePool2(
                                                             POOL_FLAG_PAGED,
                                                             104LL * (unsigned int)a1,
                                                             'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = (DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE *)v24;
    P = v24;
    if ( (_DWORD)a1 )
    {
      memset(v24, 0, 104LL * (unsigned int)a1);
      Pool2 = (DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE *)P;
    }
  }
  v25 = v8;
  if ( !Pool2 )
  {
    v20 = v8;
    goto LABEL_26;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v8; i = (unsigned int)(i + 1) )
  {
    v12 = v9[i];
    v13 = (unsigned int)i;
    Pool2[v13].hAllocation = a3[i];
    Pool2[v13].VidPnSourceId = v12->VidPnSourceId;
    Pool2[v13].PlaneAttributes.SrcRect = v12->pPlaneAttributes->SrcRect;
    Pool2[v13].PlaneAttributes.DstRect = v12->pPlaneAttributes->DstRect;
    Pool2[v13].PlaneAttributes.ClipRect = v12->pPlaneAttributes->ClipRect;
    Pool2[v13].PlaneAttributes.Rotation = v12->pPlaneAttributes->Rotation;
    ColorSpace = v12->pPlaneAttributes->ColorSpace;
    if ( ColorSpace == D3DDDI_COLOR_SPACE_YCBCR_STUDIO_G22_LEFT_P709
      || ColorSpace == D3DDDI_COLOR_SPACE_YCBCR_STUDIO_G22_LEFT_P601 )
    {
      Pool2[v13].PlaneAttributes.YCbCrFlags.Value |= 1u;
    }
    if ( v12->pPlaneAttributes->ColorSpace == D3DDDI_COLOR_SPACE_YCBCR_STUDIO_G22_LEFT_P709
      || v12->pPlaneAttributes->ColorSpace == D3DDDI_COLOR_SPACE_YCBCR_FULL_G22_LEFT_P709 )
    {
      Pool2[v13].PlaneAttributes.YCbCrFlags.Value |= 2u;
    }
    v15 = Pool2[v13].PlaneAttributes.Flags.Value ^ (v12->pPlaneAttributes->Flags ^ Pool2[v13].PlaneAttributes.Flags.Value) & 1;
    Pool2[v13].PlaneAttributes.Flags.Value = v15;
    Pool2[v13].PlaneAttributes.Flags.Value = ((v12->pPlaneAttributes->Flags & 2) != 0 ? 2 : 0) | v15 & 0xFFFFFFFD;
    Pool2[v13].PlaneAttributes.Blend.Value ^= (v12->pPlaneAttributes->Blend ^ Pool2[v13].PlaneAttributes.Blend.Value) & 1;
    if ( v12->pPlaneAttributes->StretchQuality == DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_BILINEAR )
    {
      Pool2[v13].PlaneAttributes.StretchQuality = DXGK_MULTIPLANE_OVERLAY_STRETCH_QUALITY_BILINEAR;
    }
    else if ( v12->pPlaneAttributes->StretchQuality == DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH )
    {
      Pool2[v13].PlaneAttributes.StretchQuality = DXGK_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH;
    }
  }
  *(&v22.PlaneCount + 1) = 0;
  *(_QWORD *)&v22.Supported = 0LL;
  v22.PlaneCount = v8;
  v22.pPlanes = Pool2;
  v16 = ADAPTER_DISPLAY::DdiCheckMultiPlaneOverlaySupport(a4, &v22, (__int64)Pool2);
  if ( v16 >= 0 )
  {
    *a5 = v22.Supported;
  }
  v17 = P;
  v18 = P == v24;
LABEL_17:
  if ( !v18 && v17 )
  {
    ExFreePoolWithTag(v17, 0);
  }
  return (unsigned int)v16;
}
