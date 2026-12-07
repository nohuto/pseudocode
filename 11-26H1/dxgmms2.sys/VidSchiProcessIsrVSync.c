/*
 * XREFs of VidSchiProcessIsrVSync
 * Callers:
 *     VidSchDdiNotifyInterruptWorker
 * Callees:
 *     ?VidSchiProcessIsrVSyncMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_DXGKARGCB_NOTIFY_INTERRUPT_DATA@@PEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqx_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiProcessIsrVSync(
        _SLIST_HEADER *a1,
        struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *a2,
        int a3,
        LARGE_INTEGER a4)
{
  LARGE_INTEGER v4; // rbx
  bool v7; // r13
  unsigned int v8; // ebp
  __int64 SubmissionFenceId; // rcx
  UINT v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r12d
  __int64 v15; // rsi
  LARGE_INTEGER *v16; // rdi
  LARGE_INTEGER *v17; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v19; // rdx
  LARGE_INTEGER *v20; // r8
  LARGE_INTEGER v21; // rcx
  char v22; // al
  ULONGLONG Region; // rcx
  int v24; // eax
  __int64 v25; // rcx
  PSLIST_ENTRY v26; // rax
  int v27; // r11d
  _SLIST_ENTRY *v28; // r10
  DXGK_INTERRUPT_TYPE InterruptType; // ecx
  unsigned int v30; // eax
  DXGK_INTERRUPT_TYPE v31; // ecx
  __int64 Alignment_low; // rcx
  __int64 EngineOrdinal; // rdx
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // rax
  LARGE_INTEGER PhysicalAddress; // rax
  const EVENT_DESCRIPTOR *v37; // rdx
  __int64 v38; // rdx
  DXGK_MULTIPLANE_OVERLAY_VSYNC_INFO *pMultiPlaneOverlayVsyncInfo; // r9
  __int64 v40; // r10
  __int64 v41; // rcx
  __int64 v42; // rcx
  ULONG v43; // eax
  UINT v44; // ecx
  ULONGLONG Alignment; // rax
  unsigned int v46; // r10d
  char v47; // dl
  DXGK_MULTIPLANE_OVERLAY_VSYNC_INFO *v48; // r8
  __int64 v49; // rax
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // r11
  int *v53; // rbp
  int v54; // edx
  unsigned int Rotation; // eax
  unsigned int v56; // edx
  int v57; // eax
  int v58; // ecx
  int v59; // eax
  int v60; // ecx
  int v61; // eax
  int v62; // ecx
  int v63; // eax
  int v64; // ecx
  DXGK_MULTIPLANE_OVERLAY_STEREO_FLIP_MODE StereoFlipMode; // eax
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rcx
  __int64 v69; // r11
  int v70; // edx
  unsigned int v71; // eax
  unsigned int v72; // edx
  int v73; // eax
  int v74; // ecx
  int v75; // eax
  int v76; // ecx
  int v77; // eax
  int v78; // ecx
  int v79; // eax
  __int64 v80; // r9
  __int64 v81; // rcx
  __int64 v82; // r11
  int v83; // edx
  unsigned int v84; // eax
  unsigned int v85; // edx
  int v86; // eax
  int v87; // ecx
  int v88; // eax
  int v89; // ecx
  int v90; // eax
  int v91; // ecx
  int v92; // eax
  __int64 v93; // [rsp+20h] [rbp-C8h]
  __int64 v94; // [rsp+28h] [rbp-C0h]
  __int64 v95; // [rsp+28h] [rbp-C0h]
  __int64 v96; // [rsp+30h] [rbp-B8h]
  char v97; // [rsp+50h] [rbp-98h]
  UINT v98; // [rsp+54h] [rbp-94h]
  _SLIST_ENTRY *v100; // [rsp+60h] [rbp-88h]
  __int64 QuadPart; // [rsp+68h] [rbp-80h]
  __int64 v103; // [rsp+78h] [rbp-70h]
  __int128 v104; // [rsp+80h] [rbp-68h] BYREF
  __int64 v105; // [rsp+90h] [rbp-58h]
  int v106; // [rsp+98h] [rbp-50h]

  v4 = a4;
  QuadPart = 0LL;
  v7 = 0;
  if ( a2->InterruptType == DXGK_INTERRUPT_CRTC_VSYNC_WITH_MULTIPLANE_OVERLAY2
    || a2->InterruptType == (DXGK_INTERRUPT_GPU_ENGINE_TIMEOUT|DXGK_INTERRUPT_DMA_PREEMPTED) )
  {
    v7 = (a2->Flags.Value & 2) != 0;
  }
  v8 = 0;
  SubmissionFenceId = a2->DmaCompleted.SubmissionFenceId;
  v10 = a2->DmaCompleted.SubmissionFenceId;
  v98 = v10;
  v11 = *(_QWORD *)(a1[1].Alignment + 3232);
  v12 = *(unsigned int *)(v11 + 96);
  while ( 1 )
  {
    if ( v8 >= (unsigned int)v12 )
    {
      v13 = -1;
      goto LABEL_9;
    }
    SubmissionFenceId = 4024LL * v8;
    if ( *(_DWORD *)(SubmissionFenceId + *(_QWORD *)(v11 + 128) + 1072) == v10 )
    {
      break;
    }
    ++v8;
  }
  v13 = v8;
  if ( v8 != -1 && v8 < LODWORD(a1[3].Alignment) )
  {
    _mm_lfence();
    v15 = *(&a1[215].Region + v8);
    v103 = v15;
    if ( v7 )
    {
      goto LABEL_27;
    }
    v16 = (LARGE_INTEGER *)(v15 + 44304);
    v17 = 0LL;
    if ( _InterlockedExchange((volatile __int32 *)(v15 + 44420), 0) )
    {
      goto LABEL_31;
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    LODWORD(v19) = 1;
    v20 = (LARGE_INTEGER *)(v15 + 44304);
    v21 = PerformanceCounter;
LABEL_18:
    ++*(_DWORD *)(v15 + 44416);
    *(_QWORD *)(v15 + 44312) += (unsigned int)v19;
    if ( *(_DWORD *)(v15 + 44416) < *(_DWORD *)(v15 + 83092) )
    {
      v22 = 1;
    }
    else
    {
      *(_DWORD *)(v15 + 44328) += v19;
      v22 = 0;
      *(_DWORD *)(v15 + 44416) = 0;
      *(LARGE_INTEGER *)(v15 + 44320) = v21;
    }
    *(_BYTE *)(v15 + 44344) = v22;
    *v20 = v21;
    if ( *(_BYTE *)(v15 + 8) && !*((_BYTE *)&a1[10].HeaderX64 + 4) )
    {
      Region = a1->Region;
      v105 = 0LL;
      v106 = 0;
      v104 = 0LL;
      v24 = ((__int64 (__fastcall *)(ULONGLONG, _QWORD, _QWORD, __int128 *))DxgCoreInterface[64])(
              Region,
              0LL,
              0LL,
              &v104);
      v25 = 0LL;
      if ( v24 >= 0 )
      {
        v25 = *((_QWORD *)&v104 + 1);
      }
      *(_QWORD *)(v15 + 44336) = v25;
    }
    while ( 1 )
    {
LABEL_27:
      v26 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v15 + 44848));
      v27 = 0;
      v100 = v26;
      v13 = v8;
      v28 = v26;
      if ( !v26 )
      {
        goto LABEL_9;
      }
      InterruptType = a2->InterruptType;
      v16 = (LARGE_INTEGER *)&v26[-1];
      *((_BYTE *)&v26[6].Next + 12) &= ~1u;
      LODWORD(v26->Next) = InterruptType;
      HIDWORD(v26[6].Next) = a3;
      LODWORD(v26[6].Next) = v98;
      v30 = *(_DWORD *)(&v26[6].Next + 1) & 0xFFFFFC00;
      v16[6].QuadPart = (LONGLONG)a1;
      v16[15].LowPart = v30;
      v16[13].HighPart = v8;
      v31 = a2->InterruptType;
      if ( a2->InterruptType != DXGK_INTERRUPT_CRTC_VSYNC_WITH_MULTIPLANE_OVERLAY2 )
      {
        break;
      }
      Alignment_low = LODWORD(a1[10].Alignment);
      EngineOrdinal = a2->DmaCompleted.EngineOrdinal;
      if ( (unsigned int)EngineOrdinal <= (unsigned int)Alignment_low )
      {
        *(_QWORD *)(v15 + 44336) = a2->MiracastEncodeChunkCompleted.pPrivateDriverData;
        BYTE4(v16[15].QuadPart) = BYTE4(v16[15].QuadPart) & 0xFE | ((a2->Flags.Value & 2) != 0);
        memset(&v16[16], 0, 0xA0uLL);
        v38 = 0LL;
        while ( (unsigned int)v38 < a2->DmaCompleted.EngineOrdinal )
        {
          pMultiPlaneOverlayVsyncInfo = a2->CrtcVsyncWithMultiPlaneOverlay.pMultiPlaneOverlayVsyncInfo;
          v40 = LODWORD(a1[10].Alignment);
          v41 = *(&pMultiPlaneOverlayVsyncInfo->LayerIndex + 6 * v38);
          if ( (unsigned int)v41 >= (unsigned int)v40 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            v49 = WdLogSingleEntry5(0LL, 281LL, 14LL, (__int64)a1, v41, v40);
            WdLogGlobalForLineNumber = 916;
LABEL_64:
            v67 = 96 * v49;
            if ( *(&v48->Enabled + 24 * v49) != v27 )
            {
              v16[15].LowPart = v16[15].LowPart & 0xFFFFFC00 ^ ((unsigned __int16)v16[15].LowPart | (unsigned __int16)(1 << *(ULONG *)((char *)&v48->LayerIndex + v67))) & 0x3FF;
              v68 = 5LL * v4.LowPart;
              v16[v68 + 16] = *(LARGE_INTEGER *)((char *)&v48->PhysicalAddress + v67);
              LOWORD(v16[v68 + 17].LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.SrcRect.left + v67);
              WORD2(v16[v68 + 17].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.SrcRect.top + v67);
              HIWORD(v16[v68 + 17].u.LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.SrcRect.right + v67);
              HIWORD(v16[v68 + 17].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.SrcRect.bottom + v67);
              LOWORD(v16[v68 + 18].LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.left + v67);
              WORD2(v16[v68 + 18].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.top + v67);
              HIWORD(v16[v68 + 18].u.LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.right + v67);
              HIWORD(v16[v68 + 18].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.bottom + v67);
              LOWORD(v16[v68 + 19].LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.left + v67);
              WORD2(v16[v68 + 19].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.top + v67);
              HIWORD(v16[v68 + 19].u.LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.right + v67);
              HIWORD(v16[v68 + 19].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.bottom + v67);
              v69 = 40LL * v4.LowPart + 160;
              v53 = (int *)((char *)v16 + v69);
              LODWORD(v68) = *(ULONG *)((char *)&v16->LowPart + v69) ^ (*(UINT *)((char *)&v48->PlaneAttributes.Flags.Value
                                                                                + v67) ^ *(ULONG *)((char *)&v16->LowPart
                                                                                                  + v69)) & 1;
              *v53 = v68;
              v70 = v68 ^ (*(UINT *)((char *)&v48->PlaneAttributes.Flags.Value + v67) ^ v68) & 2;
              *v53 = v70;
              v71 = *(LONG *)((char *)&v48->PlaneAttributes.ClipRect.left + v67);
              if ( v71 > 1 )
              {
                v72 = ((unsigned __int8)v70 ^ (unsigned __int8)(8 * v71 - 8)) & 0x18 ^ v70;
              }
              else
              {
                v72 = v70 & 0xFFFFFFE7;
              }
              *(ULONG *)((char *)&v16->LowPart + v69) = v72;
              v73 = v72 ^ ((unsigned __int8)v72 ^ (unsigned __int8)(4
                                                                  * *(LONG *)((char *)&v48->PlaneAttributes.ClipRect.top
                                                                            + v67))) & 4;
              *v53 = v73;
              v74 = v73 ^ ((unsigned __int8)v73 ^ (unsigned __int8)(32
                                                                  * *(UINT *)((char *)&v48->PlaneAttributes.Blend.Value
                                                                            + v67))) & 0x60;
              *v53 = v74;
              v75 = v74 ^ ((unsigned __int8)v74 ^ (unsigned __int8)((unsigned __int8)*(DXGK_MULTIPLANE_OVERLAY_VIDEO_FRAME_FORMAT *)((char *)&v48->PlaneAttributes.VideoFrameFormat + v67) << 7)) & 0x80;
              *v53 = v75;
              v76 = v75 ^ ((unsigned __int16)v75 ^ (unsigned __int16)((unsigned __int16)*(DXGK_MULTIPLANE_OVERLAY_VIDEO_FRAME_FORMAT *)((char *)&v48->PlaneAttributes.VideoFrameFormat + v67) << 7)) & 0x100;
              *v53 = v76;
              v77 = v76 ^ ((unsigned __int16)v76 ^ (unsigned __int16)((unsigned __int16)*(DXGK_MULTIPLANE_OVERLAY_VIDEO_FRAME_FORMAT *)((char *)&v48->PlaneAttributes.VideoFrameFormat + v67) << 7)) & 0x200;
              *v53 = v77;
              v78 = v77 ^ ((unsigned __int16)v77 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)((char *)&v48->PlaneAttributes.YCbCrFlags.0
                                                                                                  + v67) << 10)) & 0x1C00;
              *v53 = v78;
              v79 = v78 ^ ((unsigned __int16)v78 ^ (unsigned __int16)((unsigned __int16)*(DXGK_MULTIPLANE_OVERLAY_STEREO_FORMAT *)((char *)&v48->PlaneAttributes.StereoFormat + v67) << 13)) & 0x2000;
              *v53 = v79;
              v64 = v79 ^ ((unsigned __int16)v79 ^ (*(BOOL *)((char *)&v48->PlaneAttributes.StereoLeftViewFrame0 + v67) << 14)) & 0x4000;
              *v53 = v64;
              StereoFlipMode = *(BOOL *)((char *)&v48->PlaneAttributes.StereoBaseViewFrame0 + v67);
              goto LABEL_58;
            }
            while ( ++v46 < a2->DmaCompleted.EngineOrdinal )
            {
LABEL_52:
              v48 = a2->CrtcVsyncWithMultiPlaneOverlay.pMultiPlaneOverlayVsyncInfo;
              v49 = v46;
              if ( v47 )
              {
                goto LABEL_64;
              }
              if ( (_BYTE)v15 )
              {
                v80 = 112LL * v46;
                if ( *(BOOL *)((char *)&v48->Enabled + v80) != v27 )
                {
                  v16[15].LowPart = v16[15].LowPart & 0xFFFFFC00 ^ ((unsigned __int16)v16[15].LowPart | (unsigned __int16)(1 << *(ULONG *)((char *)&v48->LayerIndex + v80))) & 0x3FF;
                  v81 = 5LL * v4.LowPart;
                  v16[v81 + 16] = *(LARGE_INTEGER *)((char *)&v48->PhysicalAddress + v80);
                  LOWORD(v16[v81 + 17].LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.SrcRect.left + v80);
                  WORD2(v16[v81 + 17].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.SrcRect.top + v80);
                  HIWORD(v16[v81 + 17].u.LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.SrcRect.right + v80);
                  HIWORD(v16[v81 + 17].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.SrcRect.bottom + v80);
                  LOWORD(v16[v81 + 18].LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.left + v80);
                  WORD2(v16[v81 + 18].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.top + v80);
                  HIWORD(v16[v81 + 18].u.LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.right + v80);
                  HIWORD(v16[v81 + 18].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.DstRect.bottom + v80);
                  LOWORD(v16[v81 + 19].LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.ClipRect.left + v80);
                  WORD2(v16[v81 + 19].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.ClipRect.top + v80);
                  HIWORD(v16[v81 + 19].u.LowPart) = *(_WORD *)((char *)&v48->PlaneAttributes.ClipRect.right + v80);
                  HIWORD(v16[v81 + 19].QuadPart) = *(_WORD *)((char *)&v48->PlaneAttributes.ClipRect.bottom + v80);
                  v82 = 40LL * v4.LowPart + 160;
                  v53 = (int *)((char *)v16 + v82);
                  LODWORD(v81) = *(ULONG *)((char *)&v16->LowPart + v82) ^ (*(UINT *)((char *)&v48->PlaneAttributes.Flags.Value
                                                                                    + v80) ^ *(ULONG *)((char *)&v16->LowPart + v82)) & 1;
                  *v53 = v81;
                  v83 = v81 ^ (*(UINT *)((char *)&v48->PlaneAttributes.Flags.Value + v80) ^ v81) & 2;
                  *v53 = v83;
                  v84 = *(D3DDDI_ROTATION *)((char *)&v48->PlaneAttributes.Rotation + v80);
                  if ( v84 > 1 )
                  {
                    v85 = ((unsigned __int8)v83 ^ (unsigned __int8)(8 * v84 - 8)) & 0x18 ^ v83;
                  }
                  else
                  {
                    v85 = v83 & 0xFFFFFFE7;
                  }
                  *(ULONG *)((char *)&v16->LowPart + v82) = v85;
                  v86 = v85 ^ ((unsigned __int8)v85 ^ (unsigned __int8)(4
                                                                      * *(UINT *)((char *)&v48->PlaneAttributes.Blend.Value
                                                                                + v80))) & 4;
                  *v53 = v86;
                  v87 = v86 ^ ((unsigned __int8)v86 ^ (unsigned __int8)(32
                                                                      * *(BOOL *)((char *)&v48->PlaneAttributes.StereoLeftViewFrame0
                                                                                + v80))) & 0x60;
                  *v53 = v87;
                  v88 = v87 ^ ((unsigned __int8)v87 ^ (*(BOOL *)((char *)&v48->PlaneAttributes.StereoBaseViewFrame0 + v80) << 7)) & 0x80;
                  *v53 = v88;
                  v89 = v88 ^ ((unsigned __int16)v88 ^ (*(BOOL *)((char *)&v48->PlaneAttributes.StereoBaseViewFrame0
                                                                + v80) << 7)) & 0x100;
                  *v53 = v89;
                  v90 = v89 ^ ((unsigned __int16)v89 ^ (*(BOOL *)((char *)&v48->PlaneAttributes.StereoBaseViewFrame0
                                                                + v80) << 7)) & 0x200;
                  *v53 = v90;
                  v91 = v90 ^ ((unsigned __int16)v90 ^ (unsigned __int16)((unsigned __int16)*(DXGK_MULTIPLANE_OVERLAY_STEREO_FLIP_MODE *)((char *)&v48->PlaneAttributes.StereoFlipMode + v80) << 10)) & 0x1C00;
                  *v53 = v91;
                  v92 = v91 ^ ((unsigned __int16)v91 ^ (unsigned __int16)((unsigned __int16)*(DXGK_MULTIPLANE_OVERLAY_STRETCH_QUALITY *)((char *)&v48->PlaneAttributes.StretchQuality + v80) << 13)) & 0x2000;
                  *v53 = v92;
                  v64 = v92 ^ ((unsigned __int16)v92 ^ (unsigned __int16)((unsigned __int16)*(ULONG *)((char *)&v48[1].LayerIndex + v80) << 14)) & 0x4000;
                  *v53 = v64;
                  StereoFlipMode = *(BOOL *)((char *)&v48[1].Enabled + v80);
                  goto LABEL_58;
                }
              }
              else
              {
                v50 = v46;
                if ( v48[v50].Enabled != v27 )
                {
                  v16[15].LowPart = v16[15].LowPart & 0xFFFFFC00 ^ ((unsigned __int16)v16[15].LowPart | (unsigned __int16)(1 << v48[v50].LayerIndex)) & 0x3FF;
                  v51 = 5LL * v4.LowPart;
                  v16[v51 + 16] = v48[v50].PhysicalAddress;
                  LOWORD(v16[v51 + 17].LowPart) = v48[v50].PlaneAttributes.SrcRect.left;
                  WORD2(v16[v51 + 17].QuadPart) = v48[v50].PlaneAttributes.SrcRect.top;
                  HIWORD(v16[v51 + 17].u.LowPart) = v48[v50].PlaneAttributes.SrcRect.right;
                  HIWORD(v16[v51 + 17].QuadPart) = v48[v50].PlaneAttributes.SrcRect.bottom;
                  LOWORD(v16[v51 + 18].LowPart) = v48[v50].PlaneAttributes.DstRect.left;
                  WORD2(v16[v51 + 18].QuadPart) = v48[v50].PlaneAttributes.DstRect.top;
                  HIWORD(v16[v51 + 18].u.LowPart) = v48[v50].PlaneAttributes.DstRect.right;
                  HIWORD(v16[v51 + 18].QuadPart) = v48[v50].PlaneAttributes.DstRect.bottom;
                  LOWORD(v16[v51 + 19].LowPart) = v48[v50].PlaneAttributes.ClipRect.left;
                  WORD2(v16[v51 + 19].QuadPart) = v48[v50].PlaneAttributes.ClipRect.top;
                  HIWORD(v16[v51 + 19].u.LowPart) = v48[v50].PlaneAttributes.ClipRect.right;
                  HIWORD(v16[v51 + 19].QuadPart) = v48[v50].PlaneAttributes.ClipRect.bottom;
                  v52 = 40LL * v4.LowPart + 160;
                  v53 = (int *)((char *)v16 + v52);
                  LODWORD(v51) = *(ULONG *)((char *)&v16->LowPart + v52) ^ (v48[v50].PlaneAttributes.Flags.Value ^ *(ULONG *)((char *)&v16->LowPart + v52)) & 1;
                  *v53 = v51;
                  v54 = v51 ^ (v48[v50].PlaneAttributes.Flags.Value ^ v51) & 2;
                  *v53 = v54;
                  Rotation = v48[v50].PlaneAttributes.Rotation;
                  if ( Rotation > 1 )
                  {
                    v56 = ((unsigned __int8)v54 ^ (unsigned __int8)(8 * Rotation - 8)) & 0x18 ^ v54;
                  }
                  else
                  {
                    v56 = v54 & 0xFFFFFFE7;
                  }
                  *(ULONG *)((char *)&v16->LowPart + v52) = v56;
                  v57 = v56 ^ ((unsigned __int8)v56 ^ (unsigned __int8)(4 * v48[v50].PlaneAttributes.Blend.Value)) & 4;
                  *v53 = v57;
                  v58 = v57 ^ ((unsigned __int8)v57 ^ (unsigned __int8)(32 * v48[v50].PlaneAttributes.VideoFrameFormat)) & 0x60;
                  *v53 = v58;
                  v59 = v58 ^ ((unsigned __int8)v58 ^ (unsigned __int8)((unsigned __int8)*(_DWORD *)&v48[v50].PlaneAttributes.YCbCrFlags.0 << 7)) & 0x80;
                  *v53 = v59;
                  v60 = v59 ^ ((unsigned __int16)v59 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v48[v50].PlaneAttributes.YCbCrFlags.0 << 7)) & 0x100;
                  *v53 = v60;
                  v61 = v60 ^ ((unsigned __int16)v60 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v48[v50].PlaneAttributes.YCbCrFlags.0 << 7)) & 0x200;
                  *v53 = v61;
                  v62 = v61 ^ ((unsigned __int16)v61 ^ (unsigned __int16)((unsigned __int16)v48[v50].PlaneAttributes.StereoFormat << 10)) & 0x1C00;
                  *v53 = v62;
                  v63 = v62 ^ ((unsigned __int16)v62 ^ (v48[v50].PlaneAttributes.StereoLeftViewFrame0 << 13)) & 0x2000;
                  *v53 = v63;
                  v64 = v63 ^ ((unsigned __int16)v63 ^ (v48[v50].PlaneAttributes.StereoBaseViewFrame0 << 14)) & 0x4000;
                  *v53 = v64;
                  StereoFlipMode = v48[v50].PlaneAttributes.StereoFlipMode;
LABEL_58:
                  v47 = v97;
                  ++v4.LowPart;
                  *v53 = v64 ^ (v64 ^ (StereoFlipMode << 15)) & 0x18000;
                  v27 = 0;
                  continue;
                }
              }
            }
            v4 = a4;
            v15 = v103;
            break;
          }
          v16[2 * v41 + 16] = *(&pMultiPlaneOverlayVsyncInfo->PhysicalAddress + 3 * v38);
          v42 = *(&pMultiPlaneOverlayVsyncInfo->LayerIndex + 6 * v38);
          v43 = *(&pMultiPlaneOverlayVsyncInfo->PlaneAttributes.Flags.Value + 6 * v38);
          v38 = (unsigned int)(v38 + 1);
          v16[2 * v42 + 17].LowPart = v43;
        }
LABEL_40:
        v28 = v100;
        goto LABEL_41;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 14LL, (__int64)a1, EngineOrdinal, Alignment_low);
      WdLogGlobalForLineNumber = 916;
LABEL_31:
      v21 = KeQueryPerformanceCounter(v17);
      v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 44432), 0LL, 0LL);
      LODWORD(v19) = 1;
      v35 = v21.QuadPart - v16->QuadPart;
      v20 = v16;
      if ( v34 )
      {
        if ( v35 > v34 )
        {
          v19 = v35 / v34;
          if ( !(unsigned int)(v35 / v34) )
          {
            continue;
          }
        }
      }
      goto LABEL_18;
    }
    if ( v31 == (DXGK_INTERRUPT_GPU_ENGINE_TIMEOUT|DXGK_INTERRUPT_DMA_PREEMPTED) )
    {
      VidSchiProcessIsrVSyncMultiPlaneOverlay3(
        (struct _VIDSCH_GLOBAL *)a1,
        (struct _VIDSCH_PRESENT_INFO *)v15,
        a2,
        (struct _VIDSCH_VSYNC_COOKIE *)v16);
      goto LABEL_40;
    }
    if ( v31 == DXGK_INTERRUPT_CRTC_VSYNC_WITH_MULTIPLANE_OVERLAY )
    {
      v44 = a2->DmaCompleted.EngineOrdinal;
      if ( v44 >= 0xA )
      {
        WdLogSingleEntry3(1LL, (__int64)a1, a2->DmaCompleted.SubmissionFenceId, a2->DmaCompleted.EngineOrdinal);
        v96 = a2->DmaCompleted.EngineOrdinal;
        v95 = a2->DmaCompleted.SubmissionFenceId;
        WdLogGlobalForLineNumber = 8641;
        DxgkLogInternalTriageEvent(
          v95,
          0x40000LL,
          v66,
          (__int64)L"Driver reports out of range layer count: pVidSchGlobal = 0x%I64x, VidPnTargetId = 0x%I64x, Reported Layers = 0x%I64x",
          (__int64)a1,
          v95,
          v96,
          0LL);
      }
      else
      {
        Alignment = a1[1].Alignment;
        v46 = 0;
        v47 = *(_BYTE *)(Alignment + 3130);
        v97 = v47;
        if ( v44 )
        {
          v4.LowPart = 0;
          LOBYTE(v15) = *(_BYTE *)(Alignment + 3131);
          goto LABEL_52;
        }
      }
      goto LABEL_40;
    }
    v16[15].LowPart = v30 | 1;
    PhysicalAddress = a2->CrtcVsync.PhysicalAddress;
    v16[16] = PhysicalAddress;
    QuadPart = PhysicalAddress.QuadPart;
LABEL_41:
    if ( !v7 )
    {
      v16[11] = *(LARGE_INTEGER *)(v15 + 44312);
      v16[12].QuadPart = *(unsigned int *)(v15 + 44328);
      LOBYTE(v16[13].LowPart) = *(_BYTE *)(v15 + 44344);
      v16[7] = *(LARGE_INTEGER *)(v15 + 44304);
      v16[8] = *(LARGE_INTEGER *)(v15 + 44320);
      v16[9] = *(LARGE_INTEGER *)(v15 + 44336);
    }
    v16[10] = v4;
    ExpInterlockedPushEntrySList(a1 + 129, v28 + 1);
  }
LABEL_9:
  if ( bTracingEnabled )
  {
    if ( v7 )
    {
      if ( (byte_14008C2C1 & 1) == 0 )
      {
        return v13;
      }
      v37 = (const EVENT_DESCRIPTOR *)&EventHSyncInterrupt;
      v94 = QuadPart;
    }
    else
    {
      if ( (byte_14008C2C1 & 1) == 0 )
      {
        return v13;
      }
      SubmissionFenceId = QuadPart;
      v37 = (const EVENT_DESCRIPTOR *)&EventVSyncInterrupt;
      v94 = QuadPart;
    }
    LODWORD(v93) = v98;
    McTemplateK0pqx_EtwWriteTransfer(SubmissionFenceId, v37, v12, a1[1].Alignment, v93, v94);
  }
  return v13;
}
