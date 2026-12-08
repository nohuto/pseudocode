/*
 * XREFs of ?LogCheckMutiplaneOverlaySupport@@YAXJHIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     McTemplateK0qqddddddddq_EtwWriteTransfer
 *     McTemplateK0qqqddddddddddddqqqqqq_EtwWriteTransfer
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 */

void __fastcall LogCheckMutiplaneOverlaySupport(
        char a1,
        D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes,
        unsigned int a3,
        struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **a4,
        void **a5,
        unsigned int a6,
        struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **a7,
        struct ADAPTER_RENDER *a8)
{
  int v10; // r15d
  float v11; // xmm2_4
  __int64 v12; // r9
  unsigned __int32 v13; // ebx
  char v14; // di
  __int64 v15; // r8
  char v16; // r10
  float i; // xmm3_4
  LONG v18; // r11d
  LONG v19; // eax
  float v20; // xmm1_4
  __int64 j; // rbx
  __int64 k; // rdi
  void *v23; // rcx
  char v24; // bl
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v25; // r15
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v26; // rcx
  int *v27; // r9
  int v28; // [rsp+28h] [rbp-110h]
  struct _DXGKARG_DESCRIBEALLOCATION v29; // [rsp+C0h] [rbp-78h] BYREF

  v10 = (int)pPlaneAttributes;
  if ( bTracingEnabled )
  {
    v11 = FLOAT_1_0;
    v12 = 0LL;
    v13 = 1;
    v14 = 1;
    v15 = 1LL;
    v16 = 1;
    for ( i = FLOAT_1_0; (unsigned int)v12 < a3; v12 = (unsigned int)(v12 + 1) )
    {
      pPlaneAttributes = a4[v12]->pPlaneAttributes;
      v18 = pPlaneAttributes->SrcRect.right - pPlaneAttributes->SrcRect.left;
      v19 = pPlaneAttributes->DstRect.right - pPlaneAttributes->DstRect.left;
      v20 = (float)v19 / (float)v18;
      if ( v20 > v11 )
      {
        v13 = pPlaneAttributes->SrcRect.right - pPlaneAttributes->SrcRect.left;
        v14 = LOBYTE(pPlaneAttributes->DstRect.right) - LOBYTE(pPlaneAttributes->DstRect.left);
        v11 = (float)v19 / (float)v18;
      }
      else if ( i > v20 )
      {
        v15 = (unsigned int)v18;
        v16 = LOBYTE(pPlaneAttributes->DstRect.right) - LOBYTE(pPlaneAttributes->DstRect.left);
        i = (float)v19 / (float)v18;
      }
    }
    if ( (_DWORD)v15 == 1 )
    {
      v16 = v14;
      v15 = v13;
    }
    if ( v10 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqqq_EtwWriteTransfer(
          1LL,
          &EventCheckMultiPlaneOverlaySuccess,
          v15,
          (*a4)->VidPnSourceId,
          a3,
          v28,
          v15,
          v16,
          0);
      }
    }
    else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqqq_EtwWriteTransfer(
        1LL,
        &EventCheckMultiPlaneOverlayFail,
        v15,
        (*a4)->VidPnSourceId,
        a3,
        v28,
        v15,
        v16,
        a1);
    }
    for ( j = 0LL; (unsigned int)j < a6; j = (unsigned int)(j + 1) )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        v27 = (int *)a7[j];
        McTemplateK0qqddddddddq_EtwWriteTransfer(
          1LL,
          (__int64)pPlaneAttributes,
          v15,
          *v27,
          v27[1],
          v27[2],
          v27[4],
          v27[3],
          v27[5],
          v27[6],
          v27[8],
          v27[7],
          v27[9],
          v27[10]);
      }
    }
    for ( k = 0LL; (unsigned int)k < a3; k = (unsigned int)(k + 1) )
    {
      v23 = a5[k];
      v24 = 0;
      v25 = a4[k];
      if ( v23 )
      {
        memset(&v29.Width, 0, 40);
        v29.hAllocation = v23;
        if ( (int)ADAPTER_RENDER::DdiDescribeAllocation(a8, &v29, v15) >= 0 )
        {
          v24 = v29.Format >= 0xFFFFFF;
        }
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        v26 = v25->pPlaneAttributes;
        McTemplateK0qqqddddddddddddqqqqqq_EtwWriteTransfer(
          (__int64)v26,
          (__int64)pPlaneAttributes,
          v15,
          v25->VidPnSourceId,
          v24,
          v26->Flags,
          v26->SrcRect.left,
          v26->SrcRect.right,
          v26->SrcRect.top,
          v26->SrcRect.bottom,
          v26->DstRect.left,
          v26->DstRect.right,
          v26->DstRect.top,
          v26->DstRect.bottom,
          v26->ClipRect.left,
          v26->ClipRect.right,
          v26->ClipRect.top,
          v26->ClipRect.bottom,
          v26->Rotation,
          v26->Blend,
          v26->ColorSpace,
          v26->StretchQuality,
          v25->LayerIndex,
          v26->SDRWhiteLevel);
      }
    }
  }
}
