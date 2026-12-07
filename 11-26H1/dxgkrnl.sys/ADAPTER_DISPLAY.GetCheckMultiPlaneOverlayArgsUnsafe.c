/*
 * XREFs of ?GetCheckMultiPlaneOverlayArgsUnsafe@ADAPTER_DISPLAY@@QEAAXIIPEAPEAVDXGALLOCATION@@PEAIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@1PEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?GetLatestPlaneConfigInternal@DISPLAY_SOURCE@@QEAAPEAU_DISPLAY_PLANE_CONFIG@@I@Z
 *     ?GetLatestPostCompositionConfigInternal@DISPLAY_SOURCE@@AEAAPEAU_POST_COMPOSITION_CONFIG@@XZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::GetCheckMultiPlaneOverlayArgsUnsafe(
        struct _KTHREAD **this,
        D3DDDI_VIDEO_PRESENT_SOURCE_ID a2,
        unsigned int a3,
        struct DXGALLOCATION **a4,
        unsigned int *a5,
        struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *a6,
        unsigned int *a7,
        struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *a8)
{
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v8; // rsi
  unsigned int v11; // r13d
  unsigned int v12; // ebp
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v13; // eax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v14; // ebx
  struct _KTHREAD *v15; // rcx
  __int64 v16; // rdi
  unsigned int v17; // r15d
  unsigned int v18; // r12d
  struct _KTHREAD *v19; // rdx
  bool v20; // zf
  __int64 v21; // r8
  int v22; // ecx
  __int64 v23; // r9
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes; // rdx
  DISPLAY_SOURCE *v25; // rcx
  __int64 v26; // rcx
  RECT v27; // xmm1
  struct _DISPLAY_PLANE_CONFIG *LatestPlaneConfigInternal; // rax
  struct _POST_COMPOSITION_CONFIG *LatestPostCompositionConfigInternal; // rax
  __int64 v30; // rdx
  RECT v31; // xmm1
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v32; // [rsp+A0h] [rbp+8h]
  unsigned int v33; // [rsp+A8h] [rbp+10h]

  v8 = a8;
  if ( this[81] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10696;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayStateMutexOwner()", 10696LL, 0LL, 0LL, 0LL, 0LL);
  }
  v33 = 0;
  v11 = 0;
  v12 = 0;
  if ( a2 == -1 )
  {
    v13 = *((_DWORD *)this + 24);
  }
  else
  {
    v13 = a2 + 1;
  }
  v14 = 0;
  v32 = v13;
  if ( a2 != -1 )
  {
    v14 = a2;
  }
  if ( v14 < v13 )
  {
    while ( 1 )
    {
      v15 = this[16];
      v16 = 4024LL * v14;
      if ( *((_BYTE *)v15 + v16 + 762) )
      {
        break;
      }
LABEL_9:
      if ( ++v14 >= v32 )
      {
        goto LABEL_10;
      }
    }
    v17 = 0;
    v18 = *(_DWORD *)((char *)v15 + v16 + 3788);
    if ( v18 <= *(_DWORD *)((char *)v15 + v16 + 3784) )
    {
      v18 = *(_DWORD *)((char *)v15 + v16 + 3784);
    }
    if ( !v18 )
    {
LABEL_27:
      v25 = (struct _KTHREAD *)((char *)this[16] + v16);
      if ( *((_BYTE *)v25 + 3744) )
      {
        if ( !*((_BYTE *)v25 + 3748) )
        {
          goto LABEL_9;
        }
        v26 = v12;
        v8[v26].VidPnSourceId = v14;
        v8[v26].PostComposition.Flags.Value = 0;
        v8[v26].PostComposition.SrcRect = *(RECT *)((char *)this[16] + v16 + 3752);
        v27 = *(RECT *)((char *)this[16] + v16 + 3768);
        v8[v26].PostComposition.Rotation = D3DDDI_ROTATION_IDENTITY;
        v8[v26].PostComposition.DstRect = v27;
      }
      else
      {
        LatestPostCompositionConfigInternal = DISPLAY_SOURCE::GetLatestPostCompositionConfigInternal(v25);
        if ( !LatestPostCompositionConfigInternal || !*(_BYTE *)LatestPostCompositionConfigInternal )
        {
          goto LABEL_9;
        }
        v30 = v12;
        v8[v30].VidPnSourceId = v14;
        v8[v30].PostComposition.Flags.Value = 0;
        v8[v30].PostComposition.SrcRect = *(RECT *)((char *)LatestPostCompositionConfigInternal + 4);
        v31 = *(RECT *)((char *)LatestPostCompositionConfigInternal + 20);
        v8[v30].PostComposition.Rotation = D3DDDI_ROTATION_IDENTITY;
        v8[v30].PostComposition.DstRect = v31;
      }
      v33 = ++v12;
      goto LABEL_9;
    }
    while ( 1 )
    {
      v19 = this[16];
      if ( *((_BYTE *)v19 + v16 + v17 + 2928) )
      {
        break;
      }
      LatestPlaneConfigInternal = DISPLAY_SOURCE::GetLatestPlaneConfigInternal(
                                    (struct _KTHREAD *)((char *)v19 + v16),
                                    v17);
      v21 = (__int64)LatestPlaneConfigInternal;
      if ( LatestPlaneConfigInternal )
      {
        v20 = (*((_DWORD *)LatestPlaneConfigInternal + 2) & 1) == 0;
        goto LABEL_16;
      }
LABEL_25:
      if ( ++v17 >= v18 )
      {
        v8 = a8;
        v12 = v33;
        goto LABEL_27;
      }
    }
    v21 = ((unsigned __int64)v19 + 80 * v17 + v16 + 2944) & -(__int64)((*(_DWORD *)((_BYTE *)v19 + 80 * v17 + v16 + 2952) & 1) != 0);
    v20 = v21 == 0;
LABEL_16:
    if ( !v20 && v11 < a3 )
    {
      a4[v11] = *(struct DXGALLOCATION **)v21;
      v22 = 0;
      v23 = v11;
      pPlaneAttributes = a6[v23].pPlaneAttributes;
      a6[v23].LayerIndex = v17;
      a6[v23].VidPnSourceId = v14;
      pPlaneAttributes->Flags = 0;
      if ( (*(_DWORD *)(v21 + 8) & 0x10) != 0 )
      {
        pPlaneAttributes->Flags = 1;
        v22 = 1;
      }
      if ( (*(_DWORD *)(v21 + 8) & 0x20) != 0 )
      {
        v22 |= 2u;
        pPlaneAttributes->Flags = v22;
      }
      if ( (*(_DWORD *)(v21 + 8) & 0x40) != 0 )
      {
        pPlaneAttributes->Flags = v22 | 4;
      }
      pPlaneAttributes->SrcRect = *(RECT *)(v21 + 12);
      pPlaneAttributes->DstRect = *(RECT *)(v21 + 28);
      pPlaneAttributes->ClipRect = *(RECT *)(v21 + 44);
      pPlaneAttributes->Rotation = *(_DWORD *)(v21 + 60);
      ++v11;
      pPlaneAttributes->Blend = (*(_DWORD *)(v21 + 8) & 4) != 0;
      pPlaneAttributes->ColorSpace = *(_DWORD *)(v21 + 64);
      pPlaneAttributes->SDRWhiteLevel = *(_DWORD *)(v21 + 68);
      a6[v23].pPlaneAttributes->DirtyRectCount = 0;
      a6[v23].pPlaneAttributes->pDirtyRects = 0LL;
      a6[v23].pPlaneAttributes->StretchQuality = DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH;
    }
    goto LABEL_25;
  }
LABEL_10:
  *a5 = v11;
  *a7 = v12;
}
