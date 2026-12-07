/*
 * XREFs of VidSchiProcessDpcVSyncCookie
 * Callers:
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?SignalVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@I_K_N@Z
 *     ?VidSchiExecuteNextFlipQueueEntry@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiIsExpectedVSyncCookie@@YAHPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     ?VidSchiRecordVSyncTiming@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqxqqipqx_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiCompletePendingFlipOnPlane
 *     VidSchiProcessVsyncCompletedFlipEntry
 */

void __fastcall VidSchiProcessDpcVSyncCookie(struct _VIDSCH_VSYNC_COOKIE *a1)
{
  __int64 v1; // r15
  __int64 v2; // rbx
  int v3; // esi
  __int64 v5; // r13
  bool v6; // di
  __int64 v7; // r12
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 j; // r8
  int v12; // eax
  int v13; // r9d
  struct VIDSCH_FLIP_QUEUE **v14; // rsi
  __int64 v15; // rsi
  struct VIDSCH_FLIP_QUEUE *v16; // rsi
  unsigned int v17; // edx
  _QWORD *v18; // r12
  struct _VIDSCH_PRESENT_INFO *v19; // rdx
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // edx
  int i; // r8d
  int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  _DWORD *v29; // rax
  unsigned __int64 v30; // rdx
  int v31; // r15d
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // r10
  __int64 v35; // rdx
  bool v36; // zf
  int v37; // eax
  char k; // r9
  int v39; // eax
  int v40; // eax
  int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // eax
  __int64 v44; // rdx
  unsigned int v45; // ecx
  __int64 v46; // rcx
  int v47; // edx
  unsigned int v48; // edx
  unsigned int v49; // eax
  unsigned __int64 v50; // rdx
  unsigned int v51; // edi
  void (__fastcall *v52)(_QWORD, _QWORD); // rax
  struct VIDSCH_FLIP_QUEUE *v53; // [rsp+28h] [rbp-E0h]
  __int64 v54; // [rsp+38h] [rbp-D0h]
  __int64 v55; // [rsp+40h] [rbp-C8h]
  __int64 v56; // [rsp+48h] [rbp-C0h]
  __int64 v57; // [rsp+58h] [rbp-B0h]
  bool v58[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v59; // [rsp+7Ch] [rbp-8Ch]
  int v60; // [rsp+80h] [rbp-88h]
  int v61; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v62; // [rsp+88h] [rbp-80h]
  int v63; // [rsp+8Ch] [rbp-7Ch] BYREF
  _KEVENT *v64; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v65[2]; // [rsp+98h] [rbp-70h] BYREF
  char v66; // [rsp+A8h] [rbp-60h]
  int v67; // [rsp+ACh] [rbp-5Ch]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v69; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v70; // [rsp+D8h] [rbp-30h]
  __int128 v71; // [rsp+E8h] [rbp-20h]
  __int128 v72; // [rsp+F8h] [rbp-10h]
  __int128 v73; // [rsp+108h] [rbp+0h]
  _OWORD v74[2]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v75; // [rsp+138h] [rbp+30h]
  int v76; // [rsp+140h] [rbp+38h]
  _OWORD v77[5]; // [rsp+148h] [rbp+40h] BYREF
  _OWORD v78[5]; // [rsp+198h] [rbp+90h] BYREF

  v1 = *((unsigned int *)a1 + 27);
  v2 = *((_QWORD *)a1 + 6);
  v3 = 0;
  v75 = 0LL;
  v76 = 0;
  v62 = 0;
  v61 = 0;
  v59 = v1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v77, 0, sizeof(v77));
  memset(v74, 0, sizeof(v74));
  if ( (_DWORD)v1 == -1 || (unsigned int)v1 >= *(_DWORD *)(v2 + 48) )
  {
    return;
  }
  _mm_lfence();
  v5 = *(_QWORD *)(v2 + 8 * v1 + 3448);
  v6 = 0;
  v58[1] = 0;
  v7 = (unsigned int)v1;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 2016), &LockHandle);
  v64 = (_KEVENT *)v2;
  v66 = 0;
  v65[1] = v65;
  v67 = 2;
  v65[0] = v65;
  VidSchiRecordVSyncTiming(a1, v8, v9);
  j = 1LL;
  if ( *(int *)(v5 + 4) >= 4 || *(_BYTE *)(v2 + 164) )
  {
    v12 = -1;
    v13 = 4672;
    while ( 1 )
    {
      v60 = v12;
      if ( v12 == *(_DWORD *)(v2 + 160) )
      {
        v3 = v61;
        v6 = v58[1];
        goto LABEL_47;
      }
      v10 = *(_QWORD *)(v2 + 8 * v7 + 3448);
      v58[0] = 0;
      if ( v12 == -1 )
      {
        v14 = (struct VIDSCH_FLIP_QUEUE **)(v10 + 32);
      }
      else
      {
        v15 = v12;
        v12 = v60;
        v14 = (struct VIDSCH_FLIP_QUEUE **)(v10 + 8 * (v15 + 5));
      }
      v16 = *v14;
      if ( v16 )
      {
        break;
      }
LABEL_45:
      ++v12;
    }
    v10 = *((unsigned int *)v16 + 28);
    if ( (_DWORD)v10 )
    {
      v10 = (unsigned int)(v10 - 1);
      *((_DWORD *)v16 + 28) = v10;
    }
    v17 = v62;
    v18 = 0LL;
    v63 = 0;
    *((_DWORD *)v74 + v62) = v10;
    v19 = (struct _VIDSCH_PRESENT_INFO *)(v17 + 1);
    v20 = *((_DWORD *)v16 + 18);
    v21 = ((unsigned __int8)*((_DWORD *)v16 + 17) - 1) & 0x3F;
    v62 = (unsigned int)v19;
    if ( v20 != v21 )
    {
      while ( 1 )
      {
        v1 = 1400LL * v20;
        v22 = *(_DWORD *)((char *)v16 + v1 + 1172);
        if ( v22 && (v22 > 0xC || !_bittest(&v13, v22)) )
        {
          if ( v22 != 5 && v22 != 15 )
          {
LABEL_27:
            LODWORD(v1) = v59;
            break;
          }
          if ( !*(_BYTE *)(v2 + 164)
            && !*((_QWORD *)a1 + 16)
            && _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 78944), 3, 2) == 2
            && !_InterlockedExchange((volatile __int32 *)(v2 + 2744), 1) )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v2 + 16) + 24LL));
            *(_QWORD *)(v2 + 2704) = -1LL;
            ExQueueWorkItem((PWORK_QUEUE_ITEM)(v2 + 2712), CriticalWorkQueue);
          }
          if ( (unsigned int)VidSchiIsExpectedVSyncCookie(
                               (struct _VIDSCH_GLOBAL *)v2,
                               v19,
                               (struct VIDSCH_FLIP_QUEUE *)((char *)v16 + v1 + 120),
                               a1) )
          {
            v18 = *(_QWORD **)((char *)v16 + v1 + 1160);
            LODWORD(v1) = v59;
            if ( v18 )
            {
              *(_QWORD *)&v69 = v2;
              *((_QWORD *)&v71 + 1) = *(_QWORD *)(v5 + 44352);
              *(_QWORD *)&v72 = *(_QWORD *)(v5 + 44368);
              *((_QWORD *)&v73 + 1) = *(_QWORD *)(v5 + 44384);
              *((_QWORD *)&v72 + 1) = *(_QWORD *)(v5 + 44360);
              *(_QWORD *)&v73 = *(_QWORD *)(v5 + 44376);
              *((_QWORD *)&v69 + 1) = v18;
              *(_QWORD *)&v70 = v59;
              *((_QWORD *)&v70 + 1) = v16;
              *(_QWORD *)&v71 = v20;
              VidSchiProcessVsyncCompletedFlipEntry(
                (struct HwQueueStagingList *)&v64,
                (__int64)&v69,
                (__int64)v77,
                &v61,
                &v63,
                &v58[1]);
            }
            break;
          }
          v13 = 4672;
        }
        v20 = ((_BYTE)v20 - 1) & 0x3F;
        if ( v20 == (((unsigned __int8)*((_DWORD *)v16 + 17) - 1) & 0x3F) )
        {
          goto LABEL_27;
        }
      }
    }
    if ( !*(_DWORD *)(v5 + 3236) )
    {
      goto LABEL_39;
    }
    if ( *(_BYTE *)(v2 + 7087) )
    {
      if ( !*(_BYTE *)(v5 + 78948) )
      {
        v23 = ((unsigned __int8)*((_DWORD *)v16 + 19) + 1) & 0x3F;
        for ( i = ((unsigned __int8)*((_DWORD *)v16 + 14) + 1) & 0x3F; v23 != i; v23 = ((_BYTE)v23 + 1) & 0x3F )
        {
          v10 = 1400LL * v23;
          if ( *(_DWORD *)((char *)v16 + v10 + 1172) == 14 )
          {
            goto LABEL_38;
          }
        }
LABEL_39:
        if ( v18 )
        {
          VidSchiCheckPendingDeviceCommand(v18);
          v25 = v63;
          v26 = *(unsigned int *)(v18[5] + 4LL);
          v27 = v18[6];
          v7 = (unsigned int)v1;
          v10 = (unsigned int)-v63;
          v28 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 32) + 8 * v26) + 8LL * (unsigned int)v1 + 88);
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 8LL * (unsigned int)v1 + 6728) + 8LL), v10);
          v29 = *(_DWORD **)(v2 + 8LL * (unsigned int)v1 + 6728);
          *v29 += v25;
          _InterlockedAdd((volatile signed __int32 *)(v28 + 8), v10);
          *(_DWORD *)v28 += v25;
        }
        else
        {
          v7 = (unsigned int)v1;
        }
        if ( v58[0] )
        {
          VidSchiCompletePendingFlipOnPlane((__int64)&v64, v2, v1, (__int64)v16, 9);
        }
        v12 = v60;
        v13 = 4672;
        j = 1LL;
        goto LABEL_45;
      }
    }
    else if ( !*(_BYTE *)(v5 + 78948) )
    {
      goto LABEL_39;
    }
LABEL_38:
    VidSchiExecuteNextFlipQueueEntry((struct HwQueueStagingList *)&v64, (struct _VIDSCH_GLOBAL *)v2, v58, v1, v16);
    goto LABEL_39;
  }
LABEL_47:
  if ( bTracingEnabled )
  {
    v30 = *((_QWORD *)a1 + 11);
    if ( v30 > 0xFFFFFFFF )
    {
      WdLogSingleEntry1(3LL, v30);
      WdLogGlobalForLineNumber = 7108;
    }
    v31 = *((_DWORD *)a1 + 22);
    if ( (*((_BYTE *)a1 + 124) & 1) == 0 && Microsoft_Windows_DxgKrnlEnableBits < 0 )
    {
      LODWORD(v53) = *((_DWORD *)a1 + 28);
      McTemplateK0pqxqqipqx_EtwWriteTransfer(
        v10,
        v30,
        j,
        *(_QWORD *)(v2 + 16),
        v53,
        *((_QWORD *)a1 + 16),
        *((_DWORD *)a1 + 27),
        *((_DWORD *)a1 + 22),
        *((_QWORD *)a1 + 7),
        0LL,
        0,
        *(_QWORD *)&v77[0]);
    }
    v32 = *((_DWORD *)a1 + 4);
    v69 = 0LL;
    v70 = 0LL;
    v71 = 0LL;
    v72 = 0LL;
    v73 = 0LL;
    memset(v78, 0, sizeof(v78));
    switch ( v32 )
    {
      case 10:
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v2 + 160); j = (unsigned int)(j + 1) )
        {
          v10 = (unsigned int)j;
          v33 = *((_QWORD *)a1 + 2 * (unsigned int)j + 16);
          *((_QWORD *)&v69 + (unsigned int)j) = v33;
          if ( v33 )
          {
            v10 = v5 + 304LL * (unsigned int)j;
            v34 = *(_QWORD *)(v10 + 432);
            if ( v34 )
            {
              v35 = ((unsigned __int8)*(_DWORD *)(v10 + 440) + 1) & 0x3F;
              *(_DWORD *)(v10 + 440) = v35;
              v30 = 2 * v35;
              *(_QWORD *)(v34 + 8 * v30) = *((_QWORD *)a1 + 2 * (unsigned int)j + 16);
              v10 = *(_QWORD *)(v10 + 432);
              *(_QWORD *)(v10 + 8 * v30 + 8) = *(_QWORD *)(v5 + 44368);
            }
          }
        }
        break;
      case 3:
        *(_QWORD *)&v69 = *((_QWORD *)a1 + 16);
        break;
      case 7:
        v30 = *((_DWORD *)a1 + 30) & 0x3FF;
        j = 0xFFFFFFFFLL;
        v36 = !_BitScanForward((unsigned int *)&v37, v30);
        if ( !v36 )
        {
          j = (unsigned __int8)v37;
        }
        for ( k = 0; (_DWORD)v30; ++k )
        {
          *((_QWORD *)&v69 + (char)j) = *((_QWORD *)a1 + 5 * k + 16);
          v10 = (unsigned __int8)j;
          j = 0xFFFFFFFFLL;
          v30 = ~(1 << v10) & (unsigned int)v30;
          v36 = !_BitScanForward((unsigned int *)&v39, v30);
          if ( !v36 )
          {
            j = (unsigned __int8)v39;
          }
        }
        break;
    }
    if ( (*((_BYTE *)a1 + 124) & 1) != 0 )
    {
      if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
      {
        LODWORD(v56) = v3;
        LODWORD(v55) = v31;
        LODWORD(v54) = *((_DWORD *)a1 + 27);
        LODWORD(v53) = *(_DWORD *)(v2 + 160);
        McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer(
          v10,
          v30,
          j,
          *(_QWORD *)(v2 + 16),
          v53,
          &v69,
          v54,
          v55,
          v56,
          v77,
          v78);
      }
    }
    else if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
    {
      LODWORD(v57) = v62;
      LODWORD(v56) = v3;
      LODWORD(v55) = v31;
      LODWORD(v54) = *((_DWORD *)a1 + 27);
      LODWORD(v53) = *(_DWORD *)(v2 + 160);
      McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer(
        (__int64)v78,
        v30,
        j,
        *(_QWORD *)(v2 + 16),
        v53,
        &v69,
        v54,
        v55,
        v56,
        v77,
        v57,
        v74,
        *((_BYTE *)a1 + 104) == 0,
        v78);
    }
    LODWORD(v1) = v59;
  }
  if ( *(_BYTE *)(v2 + 2500) )
  {
    if ( v6 )
    {
      goto LABEL_113;
    }
    if ( *(_BYTE *)(v2 + 53) != 1 || !*(_DWORD *)(v2 + 2692) )
    {
      goto LABEL_114;
    }
    if ( _InterlockedExchange((volatile __int32 *)(v2 + 4LL * (unsigned int)v1 + 2560), 0) )
    {
      goto LABEL_113;
    }
    v44 = *(_QWORD *)(v2 + 16);
    v45 = v1;
    if ( (*(_DWORD *)(v44 + 3088) & 0x10) != 0 )
    {
      if ( (unsigned int)v1 >= 0x10 )
      {
LABEL_103:
        if ( !*(_DWORD *)(v2 + 4LL * (unsigned int)v1 + 804)
          && !*(_DWORD *)(v2 + 876)
          && !*(_DWORD *)(v2 + 20LL * (unsigned int)v1 + 2188) )
        {
          if ( (*((_BYTE *)a1 + 124) & 1) == 0 )
          {
            v46 = v2 + 4LL * (unsigned int)v1;
            v47 = *(_DWORD *)(v46 + 2624);
            if ( v47 != -1 )
            {
              v48 = v47 + 1;
              *(_DWORD *)(v46 + 2624) = v48;
              v49 = *(_DWORD *)(v2 + 2692);
              if ( v48 == v49 )
              {
                *(_DWORD *)(v2 + 2556) |= 1 << v1;
                if ( *(_DWORD *)(v2 + 2552) != 1 )
                {
                  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v2 + 2520), CriticalWorkQueue);
                  *(_DWORD *)(v2 + 2552) = 1;
                }
              }
              else if ( v48 > v49 )
              {
                *(_DWORD *)(v46 + 2624) = v49 + 1;
              }
            }
            goto LABEL_114;
          }
          goto LABEL_118;
        }
LABEL_113:
        *(_DWORD *)(v2 + 4LL * (unsigned int)v1 + 2624) = 0;
        goto LABEL_114;
      }
    }
    else
    {
      v45 = 0;
    }
    if ( *(_DWORD *)(v44 + 4LL * v45 + 3264) )
    {
      goto LABEL_113;
    }
    goto LABEL_103;
  }
  if ( v6 )
  {
    goto LABEL_94;
  }
  if ( *(_BYTE *)(v2 + 53) != 1 || !*(_DWORD *)(v2 + 2692) )
  {
    goto LABEL_114;
  }
  if ( _InterlockedExchange((volatile __int32 *)(v2 + 2560), 0)
    || *(_DWORD *)(*(_QWORD *)(v2 + 16) + 3264LL)
    || *(_DWORD *)(v2 + 804)
    || *(_DWORD *)(v2 + 876)
    || *(_DWORD *)(v2 + 2188) )
  {
LABEL_94:
    *(_DWORD *)(v2 + 2688) = -1;
    *(_DWORD *)(v2 + 2624) = 0;
    goto LABEL_114;
  }
  if ( (*((_BYTE *)a1 + 124) & 1) == 0 )
  {
    v40 = *(_DWORD *)(v2 + 2688);
    if ( v40 == -1 )
    {
      *(_DWORD *)(v2 + 2688) = v1;
      goto LABEL_88;
    }
    if ( v40 == (_DWORD)v1 )
    {
LABEL_88:
      v41 = *(_DWORD *)(v2 + 2624);
      if ( v41 != -1 )
      {
        v42 = v41 + 1;
        *(_DWORD *)(v2 + 2624) = v42;
        v43 = *(_DWORD *)(v2 + 2692);
        if ( v42 == v43 )
        {
          if ( !_InterlockedExchange((volatile __int32 *)(v2 + 2552), 1) )
          {
            ExQueueWorkItem((PWORK_QUEUE_ITEM)(v2 + 2520), CriticalWorkQueue);
          }
        }
        else if ( v42 > v43 )
        {
          *(_DWORD *)(v2 + 2624) = v43 + 1;
        }
      }
    }
LABEL_114:
    if ( (*((_BYTE *)a1 + 124) & 1) == 0 )
    {
      ADAPTER_DISPLAY::SignalVerticalBlankEvent(
        *(ADAPTER_DISPLAY **)(*(_QWORD *)(v2 + 16) + 3232LL),
        *(struct DXGADAPTER **)(v2 + 16),
        v1,
        *(_QWORD *)(v5 + 44352),
        *((_BYTE *)a1 + 104) == 0);
      v50 = *(_QWORD *)(v5 + 44352);
      if ( v50 > 0xFFFFFFFF )
      {
        WdLogSingleEntry1(3LL, v50);
        WdLogGlobalForLineNumber = 7108;
      }
      v51 = *(_DWORD *)(v5 + 44352);
      DxgCoreInterface[3]();
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        *(_QWORD *)(*(_QWORD *)(v2 + 16) + 412LL),
        *((unsigned int *)a1 + 28),
        v51,
        *(_QWORD *)(v5 + 44368));
    }
  }
LABEL_118:
  HwQueueStagingList::ProcessHwQueues(&v64, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( (*((_BYTE *)a1 + 124) & 1) == 0 )
  {
    v52 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 3352);
    if ( v52 )
    {
      v52(*(_QWORD *)(v2 + 3368), (unsigned int)v1);
    }
  }
  HwQueueStagingList::~HwQueueStagingList(&v64);
}
