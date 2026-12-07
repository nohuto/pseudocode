/*
 * XREFs of ?CallCheckMultiPlaneOverlaySupport2DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXPEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?DdiCheckMultiPlaneOverlaySupport2@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT2@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall CallCheckMultiPlaneOverlaySupport2DDI(
        __int64 a1,
        unsigned __int64 a2,
        struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *a3,
        struct ADAPTER_DISPLAY *a4,
        int *a5,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a6)
{
  __int64 v7; // rbx
  void **v8; // r12
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v9; // r13
  __int64 v10; // rdi
  DXGK_MULTIPLANE_OVERLAY_PLANE_WITH_SOURCE *Pool2; // r9
  __int64 CurrentProcess; // rax
  int v13; // ebx
  PVOID v14; // rcx
  bool v15; // zf
  unsigned int i; // r10d
  __int64 v17; // r11
  int v18; // edx
  _DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT2 v20; // [rsp+20h] [rbp-E0h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h]
  _BYTE v22[336]; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+198h] [rbp+98h]

  v7 = (unsigned int)a1;
  v8 = (void **)a3;
  P = 0LL;
  v9 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)a2;
  *a5 = 0;
  a6->Value = 0;
  v23 = 0;
  if ( (unsigned int)a1 <= 3 )
  {
    Pool2 = (DXGK_MULTIPLANE_OVERLAY_PLANE_WITH_SOURCE *)v22;
    P = v22;
    if ( (_DWORD)a1 )
    {
      memset(v22, 0, 112LL * (unsigned int)a1);
      Pool2 = (DXGK_MULTIPLANE_OVERLAY_PLANE_WITH_SOURCE *)P;
    }
  }
  else
  {
    a2 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)a1;
    v10 = (unsigned int)a1;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)a1 < 0x70 )
    {
LABEL_8:
      CurrentProcess = PsGetCurrentProcess(a1, a2);
      v13 = -1073741801;
      WdLogSingleEntry3(3LL, v10, -1073741801LL, CurrentProcess);
      v14 = P;
      v15 = P == v22;
      WdLogGlobalForLineNumber = 10153;
      goto LABEL_18;
    }
    Pool2 = (DXGK_MULTIPLANE_OVERLAY_PLANE_WITH_SOURCE *)ExAllocatePool2(
                                                           POOL_FLAG_PAGED,
                                                           112LL * (unsigned int)a1,
                                                           'KgxD');
    P = Pool2;
  }
  v23 = v7;
  if ( !Pool2 )
  {
    v10 = v7;
    goto LABEL_8;
  }
  for ( i = 0; i < (unsigned int)v7; ++i )
  {
    v17 = i;
    a3 = v9[i];
    Pool2[v17].hAllocation = v8[i];
    Pool2[v17].VidPnSourceId = a3->VidPnSourceId;
    Pool2[v17].LayerIndex = a3->LayerIndex;
    Pool2[v17].PlaneAttributes.SrcRect = a3->pPlaneAttributes->SrcRect;
    Pool2[v17].PlaneAttributes.DstRect = a3->pPlaneAttributes->DstRect;
    Pool2[v17].PlaneAttributes.ClipRect = a3->pPlaneAttributes->ClipRect;
    Pool2[v17].PlaneAttributes.Rotation = a3->pPlaneAttributes->Rotation;
    Pool2[v17].PlaneAttributes.ColorSpaceType = a3->pPlaneAttributes->ColorSpace;
    v18 = Pool2[v17].PlaneAttributes.Flags.Value ^ (a3->pPlaneAttributes->Flags ^ Pool2[v17].PlaneAttributes.Flags.Value) & 1;
    Pool2[v17].PlaneAttributes.Flags.Value = v18;
    Pool2[v17].PlaneAttributes.Flags.Value = ((a3->pPlaneAttributes->Flags & 2) != 0 ? 2 : 0) | v18 & 0xFFFFFFFD;
    Pool2[v17].PlaneAttributes.Blend.Value ^= (a3->pPlaneAttributes->Blend ^ Pool2[v17].PlaneAttributes.Blend.Value) & 1;
    if ( a3->pPlaneAttributes->StretchQuality == DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_BILINEAR )
    {
      Pool2[v17].PlaneAttributes.StretchQuality = DXGK_MULTIPLANE_OVERLAY_STRETCH_QUALITY_BILINEAR;
    }
    else if ( a3->pPlaneAttributes->StretchQuality == DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH )
    {
      Pool2[v17].PlaneAttributes.StretchQuality = DXGK_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH;
    }
  }
  *(&v20.PlaneCount + 1) = 0;
  *(_QWORD *)&v20.Supported = 0LL;
  v20.PlaneCount = v7;
  v20.pPlanes = Pool2;
  v13 = ADAPTER_DISPLAY::DdiCheckMultiPlaneOverlaySupport2(a4, &v20, (__int64)a3);
  if ( v13 >= 0 )
  {
    *a5 = v20.Supported;
    a6->0 = (struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO::$43CBAF6548F05A2D98998924C7DC2020::$7E5D53739D5A0755634D9029F4E2827E)v20.ReturnInfo.0;
  }
  v14 = P;
  v15 = P == v22;
LABEL_18:
  if ( !v15 && v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  return (unsigned int)v13;
}
