/*
 * XREFs of ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 * Callers:
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?SignalVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@I_K_N@Z
 *     ?VidSchiCommitFlipQueueLogUpdate@@YAXAEAU_VIDSCH_PLANE_STATE@@IIQEAK_N@Z
 *     ?VidSchiCompleteFlipsFromLatestPresentId@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IIPEAPEAU_KEVENT@@PEA_KPEAIPEA_NQEAKPEAPEAU_VIDSCH_DEVICE@@@Z
 *     ?VidSchiRecordVSyncTiming@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     ?VidSchiStallingFlipEntryUnblocked@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAI@Z
 *     ?VidSchiSubmitNextFlipRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiTraceHwFlipQueueLogUpdate@@YAXPEAU_VIDSCH_GLOBAL@@_KIIK@Z
 *     ?VidSchiUpdateInterruptTargetsForAllPlanes@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqxqqipqx_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer
 *     memset
 */

void __fastcall VidSchiProcessDpcVSyncHwFlipQueue(struct _VIDSCH_VSYNC_COOKIE *a1)
{
  __int64 v1; // rdi
  unsigned int v3; // eax
  __int64 v4; // r15
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned int i; // ebx
  __int64 v10; // rdx
  ULONG v11; // r8d
  __int64 v12; // r8
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v13; // r8
  unsigned __int64 v14; // rdx
  int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int j; // ebx
  __int64 v20; // r9
  bool v21; // zf
  unsigned __int64 v22; // rdx
  unsigned int v23; // ebx
  void (__fastcall *v24)(_QWORD, _QWORD); // rax
  __int64 v25; // rdx
  struct _VIDSCH_DEVICE *v26; // rcx
  struct _KEVENT **v27; // [rsp+28h] [rbp-E0h]
  unsigned int *v28; // [rsp+38h] [rbp-D0h]
  bool *v29; // [rsp+40h] [rbp-C8h]
  unsigned int *v30; // [rsp+48h] [rbp-C0h]
  __int64 v31; // [rsp+58h] [rbp-B0h]
  bool v32[8]; // [rsp+78h] [rbp-90h] BYREF
  struct _VIDSCH_DEVICE *v33; // [rsp+80h] [rbp-88h] BYREF
  _KEVENT *v34; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v35[2]; // [rsp+90h] [rbp-78h] BYREF
  char v36; // [rsp+A0h] [rbp-68h]
  int v37; // [rsp+A4h] [rbp-64h]
  __int64 v38; // [rsp+A8h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-58h] BYREF
  __int16 v40; // [rsp+C8h] [rbp-40h]
  unsigned int v41[4]; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v42; // [rsp+E0h] [rbp-28h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v44[10]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v45[10]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v46[10]; // [rsp+198h] [rbp+90h] BYREF

  v1 = *((_QWORD *)a1 + 6);
  *(_DWORD *)&v32[4] = 0;
  memset(v44, 0, sizeof(v44));
  v43 = 0LL;
  v3 = *(_DWORD *)(v1 + 160);
  *(_OWORD *)v41 = 0LL;
  v42 = 0LL;
  if ( v3 )
  {
    memset(v41, -1, 4LL * v3);
  }
  v4 = *((unsigned int *)a1 + 27);
  if ( (_DWORD)v4 != -1 && (unsigned int)v4 < *(_DWORD *)(v1 + 48) )
  {
    _mm_lfence();
    v5 = *(_QWORD *)(v1 + 8 * v4 + 3448);
    v38 = v1 + 2016;
    v32[0] = 0;
    v33 = 0LL;
    v40 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 2016), &LockHandle);
    LOBYTE(v40) = 1;
    v34 = (_KEVENT *)v1;
    v35[1] = v35;
    v36 = 0;
    v35[0] = v35;
    v37 = 2;
    VidSchiRecordVSyncTiming(a1, v6, v7);
    v8 = 2560LL;
    if ( *(_BYTE *)(v1 + 2500) )
    {
      v8 = 4 * v4 + 2560;
    }
    _InterlockedExchange((volatile __int32 *)(v8 + v1), 0);
    if ( (*(int *)(v5 + 4) >= 4 || *(_BYTE *)(v1 + 164)) && *((_DWORD *)a1 + 4) == 18 )
    {
      if ( *(_QWORD *)(v5 + 32) )
      {
        for ( i = 0; i < *((_DWORD *)a1 + 32); ++i )
        {
          v10 = *((unsigned int *)a1 + i + 33);
          v11 = *((_DWORD *)a1 + i + 43);
          if ( *(_DWORD *)(304 * v10 + v5 + 376) != v11 )
          {
            VidSchiCommitFlipQueueLogUpdate((LARGE_INTEGER *)(304 * v10 + v5 + 152), v10, v11, v41, 1);
          }
        }
      }
      VidSchiCompleteFlipsFromLatestPresentId(
        (struct HwQueueStagingList *)&v34,
        (struct _VIDSCH_GLOBAL *)v1,
        v4,
        *((_DWORD *)a1 + 29),
        0LL,
        v44,
        (unsigned int *)&v32[4],
        v32,
        v41,
        &v33);
      if ( bTracingEnabled )
      {
        v14 = *((_QWORD *)a1 + 11);
        if ( v14 > 0xFFFFFFFF )
        {
          WdLogSingleEntry1(3LL, v14);
          WdLogGlobalForLineNumber = 7108;
        }
        v15 = *((_DWORD *)a1 + 22);
        if ( (*((_BYTE *)a1 + 124) & 1) == 0 && Microsoft_Windows_DxgKrnlEnableBits < 0 )
        {
          if ( v33 )
          {
            v25 = *(unsigned int *)(v1 + 2832);
          }
          else
          {
            v25 = 0LL;
          }
          if ( v33 )
          {
            v26 = (struct _VIDSCH_DEVICE *)*((_QWORD *)v33 + 1);
            if ( !v26 )
            {
              v26 = v33;
            }
          }
          else
          {
            v26 = 0LL;
          }
          LODWORD(v29) = *((_DWORD *)a1 + 22);
          LODWORD(v28) = *((_DWORD *)a1 + 27);
          LODWORD(v27) = *((_DWORD *)a1 + 28);
          McTemplateK0pqxqqipqx_EtwWriteTransfer(
            (__int64)v26,
            v25,
            v12,
            *(_QWORD *)(v1 + 16),
            v27,
            *((_QWORD *)a1 + 16),
            v28,
            v29,
            *((_QWORD *)a1 + 7),
            v26,
            v25,
            v44[0]);
        }
        if ( *((_DWORD *)a1 + 4) == 18 )
        {
          memset(v46, 0, sizeof(v46));
          memset(v45, 0, sizeof(v45));
          for ( j = 0; j < *((_DWORD *)a1 + 32); ++j )
          {
            v20 = *((unsigned int *)a1 + j + 33);
            v17 = 304 * v20;
            v21 = (byte_14008C2C4 & 0x20) == 0;
            v46[v20] = *(_QWORD *)(304 * v20 + v5 + 400);
            v45[v20] = *(_QWORD *)(304 * v20 + v5 + 424);
            if ( !v21 && v41[v20] != -1 )
            {
              VidSchiTraceHwFlipQueueLogUpdate((struct _VIDSCH_GLOBAL *)v1, *((_QWORD *)a1 + 11), v4, v20, v41[v20]);
            }
          }
          if ( (*((_BYTE *)a1 + 124) & 1) != 0 )
          {
            if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
            {
              LODWORD(v30) = *(_DWORD *)&v32[4];
              LODWORD(v29) = v15;
              LODWORD(v28) = *((_DWORD *)a1 + 27);
              LODWORD(v27) = *(_DWORD *)(v1 + 160);
              McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer(
                v17,
                v16,
                v18,
                *(_QWORD *)(v1 + 16),
                v27,
                v46,
                v28,
                v29,
                v30,
                v44,
                v45);
            }
          }
          else if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
          {
            LODWORD(v31) = 0;
            LODWORD(v30) = *(_DWORD *)&v32[4];
            LODWORD(v29) = v15;
            LODWORD(v28) = *((_DWORD *)a1 + 27);
            LODWORD(v27) = *(_DWORD *)(v1 + 160);
            McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer(
              (__int64)v45,
              v16,
              v18,
              *(_QWORD *)(v1 + 16),
              v27,
              v46,
              v28,
              v29,
              v30,
              v44,
              v31,
              0LL,
              *((_BYTE *)a1 + 104) == 0,
              v45,
              *(_QWORD *)v32);
          }
        }
      }
      v13 = *(struct _VIDSCH_FLIP_QUEUE_ENTRY **)(v5 + 120);
      if ( v13
        && VidSchiStallingFlipEntryUnblocked((struct _VIDSCH_GLOBAL *)v1, (struct _VIDSCH_PRESENT_INFO *)v5, v13, 0LL) )
      {
        *(_QWORD *)(v5 + 120) = 0LL;
      }
      VidSchiSubmitNextFlipRange((struct HwQueueStagingList *)&v34, (struct _VIDSCH_GLOBAL *)v1, v4);
    }
    VidSchiUpdateInterruptTargetsForAllPlanes((struct _VIDSCH_GLOBAL *)v1, v4);
    HwQueueStagingList::ProcessHwQueues(&v34, 0LL);
    if ( (_BYTE)v40 )
    {
      if ( HIBYTE(v40) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      else
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      LOBYTE(v40) = 0;
    }
    if ( (*((_BYTE *)a1 + 124) & 1) == 0 )
    {
      ADAPTER_DISPLAY::SignalVerticalBlankEvent(
        *(ADAPTER_DISPLAY **)(*(_QWORD *)(v1 + 16) + 3232LL),
        *(struct DXGADAPTER **)(v1 + 16),
        v4,
        *(_QWORD *)(v5 + 44352),
        *((_BYTE *)a1 + 104) == 0);
      v22 = *(_QWORD *)(v5 + 44352);
      if ( v22 > 0xFFFFFFFF )
      {
        WdLogSingleEntry1(3LL, v22);
        WdLogGlobalForLineNumber = 7108;
      }
      v23 = *(_DWORD *)(v5 + 44352);
      DXGGLOBAL::GetGlobal();
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        *(_QWORD *)(*(_QWORD *)(v1 + 16) + 412LL),
        *((unsigned int *)a1 + 28),
        v23,
        *(_QWORD *)(v5 + 44368));
      v24 = *(void (__fastcall **)(_QWORD, _QWORD))(v1 + 3352);
      if ( v24 )
      {
        v24(*(_QWORD *)(v1 + 3368), (unsigned int)v4);
      }
    }
    HwQueueStagingList::~HwQueueStagingList(&v34);
    if ( (_BYTE)v40 )
    {
      if ( HIBYTE(v40) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      else
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
}
