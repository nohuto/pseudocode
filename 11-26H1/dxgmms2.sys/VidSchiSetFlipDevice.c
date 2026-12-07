/*
 * XREFs of VidSchiSetFlipDevice
 * Callers:
 *     ?VidSchFlushQueuePacketsInternal@@YAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE_N@Z
 *     ?VidSchValidatePresentFlags@@YAJPEAUVIDSCH_SUBMIT_DATA2@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_SUBMIT_FLAGS@@@Z
 *     VidSchiClearFlipDevice
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDSCH_FLIP_QUEUE@@QEAAPEAXI@Z
 *     ?DdiSetFlipQueueLogBuffer@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETFLIPQUEUELOGBUFFER@@@Z
 *     ?GetFlipQueue@VIDSCH_FLIP_QUEUE_ITERATOR@@QEAAPEAUVIDSCH_FLIP_QUEUE@@XZ
 *     ?GetFlipQueueRef@VIDSCH_FLIP_QUEUE_ITERATOR@@QEAAPEAPEAUVIDSCH_FLIP_QUEUE@@XZ
 *     ?InitializeFlipQueueEntry@_VIDSCH_FLIP_QUEUE_ENTRY@@QEAAJPEAU_VIDSCH_GLOBAL@@@Z
 *     ?IsMockDriverStateEnabled@DXGADAPTER@@QEAA_NXZ
 *     ?ValidateMockDriverState@DXGADAPTER@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     ?VidSchiUnreferenceDisplayingAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@G@Z
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     VidSchControlVSyncDevice
 *     VidSchiClearPeriodicFrameNotifications
 *     VidSchiCompletePendingFlip
 *     VidSchiFlushPendingFlips
 *     VidSchIsVSyncAvailable
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiSetFlipDevice(
        struct _VIDSCH_GLOBAL *a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        char a7)
{
  __int64 v7; // r13
  int v9; // r12d
  __int64 v11; // rdi
  int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  int v17; // r15d
  struct _VIDSCH_GLOBAL *v18; // rdx
  struct _VIDSCH_GLOBAL *v19; // r13
  int v20; // r15d
  __int16 v21; // r9
  __int64 v22; // r14
  int j; // esi
  __int64 v24; // rax
  __int64 v25; // rcx
  VIDSCH_FLIP_QUEUE **v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rdx
  void *v32; // rax
  _DWORD *v33; // rax
  _DWORD *v34; // r15
  bool v35; // zf
  PVOID v36; // rdx
  unsigned int i; // r15d
  VIDSCH_FLIP_QUEUE *FlipQueue; // rax
  _QWORD *v39; // rsi
  __int64 v40; // rcx
  _QWORD *v41; // rax
  char *v42; // rbx
  __int64 v43; // rax
  __int64 v44; // r9
  int v45; // esi
  char v46; // cl
  int v47; // eax
  __int64 v48; // rax
  __int64 v49; // rcx
  unsigned int k; // esi
  __int64 v51; // r15
  void *v52; // r12
  ADAPTER_RENDER *v53; // rcx
  PVOID BackTrace; // [rsp+30h] [rbp-71h] BYREF
  unsigned __int64 v55; // [rsp+40h] [rbp-61h] BYREF
  __int128 v56; // [rsp+48h] [rbp-59h] BYREF
  unsigned int *v57; // [rsp+58h] [rbp-49h]
  int *v58; // [rsp+60h] [rbp-41h]
  __int64 v59; // [rsp+68h] [rbp-39h]
  PVOID v60; // [rsp+70h] [rbp-31h]
  char v61; // [rsp+78h] [rbp-29h]
  int v62; // [rsp+79h] [rbp-28h]
  __int16 v63; // [rsp+7Dh] [rbp-24h]
  char v64; // [rsp+7Fh] [rbp-22h]
  struct _VIDSCH_GLOBAL *v65; // [rsp+80h] [rbp-21h] BYREF
  unsigned int v66; // [rsp+88h] [rbp-19h]
  int v67; // [rsp+8Ch] [rbp-15h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-11h] BYREF
  PERESOURCE Resource; // [rsp+A8h] [rbp+7h]
  unsigned int v70; // [rsp+F0h] [rbp+4Fh]
  unsigned int v71; // [rsp+F8h] [rbp+57h] BYREF
  int v72; // [rsp+108h] [rbp+67h] BYREF

  v71 = a2;
  v7 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v70 = 0;
  v9 = 1;
  v11 = *((_QWORD *)a1 + a2 + 431);
  v12 = 0;
  Resource = (PERESOURCE)((char *)a1 + 1048);
  ExAcquireResourceExclusiveLite((PERESOURCE)((char *)a1 + 1048), 1u);
  WdLogSingleEntry3(4LL, a3, v71, v7);
  WdLogGlobalForLineNumber = 23267;
  if ( (_DWORD)v7 )
  {
    v15 = *(_QWORD *)(v11 + 16);
    if ( v15 )
    {
      if ( v15 == a3 && *(_DWORD *)(v11 + 4) == (_DWORD)v7 )
      {
        goto LABEL_5;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 0x10000LL, (__int64)a1, a3, v71);
      WdLogGlobalForLineNumber = 916;
      while ( 1 )
      {
        v30 = v72 + 1;
        *(_DWORD *)(*(_QWORD *)v36 + 76LL) = 63;
        v29 = v70;
LABEL_39:
        v72 = v30;
        if ( v30 == *((_DWORD *)a1 + 40) )
        {
          *(_BYTE *)(v11 + 8) = a6;
          *(_DWORD *)(v11 + 4) = v7;
          *(_QWORD *)(v11 + 16) = a3;
          goto LABEL_63;
        }
        v31 = *((_QWORD *)a1 + v29 + 431);
        if ( v30 == v9 )
        {
LABEL_54:
          v32 = (void *)(v31 + 32);
        }
        else
        {
          v32 = (void *)(v31 + 8 * (v30 + 5LL));
        }
        BackTrace = v32;
        v33 = operator new(0x15E78uLL, 0x39616956u, POOL_FLAG_NON_PAGED);
        v34 = v33;
        if ( !v33 )
        {
          break;
        }
        v35 = v72 == v9;
        v33[21] = v72;
        *((_QWORD *)v33 + 7) = 0LL;
        *((_QWORD *)v33 + 8) = 0LL;
        *((_BYTE *)v33 + 80) = v35;
        *((_QWORD *)v33 + 9) = 0LL;
        *((_QWORD *)v33 + 11) = 0LL;
        *((_QWORD *)v33 + 12) = 0LL;
        *((_QWORD *)v33 + 13) = 0LL;
        v33[28] = 0;
        memset(v33 + 30, 0, 0x15E00uLL);
        v36 = BackTrace;
        *(_OWORD *)v34 = 0LL;
        *((_OWORD *)v34 + 1) = 0LL;
        *((_OWORD *)v34 + 2) = 0LL;
        *((_QWORD *)v34 + 6) = 0LL;
        *(_QWORD *)v36 = v34;
        for ( i = 0; i < 0x40; ++i )
        {
          if ( (int)_VIDSCH_FLIP_QUEUE_ENTRY::InitializeFlipQueueEntry(
                      (_VIDSCH_FLIP_QUEUE_ENTRY *)(*(_QWORD *)v36 + 120LL + 1400LL * i),
                      a1) < 0 )
          {
            goto LABEL_47;
          }
          v36 = BackTrace;
        }
      }
      *(_QWORD *)BackTrace = 0LL;
LABEL_47:
      v12 = -1073741801;
      v66 = v71;
      v65 = a1;
      while ( 1 )
      {
        v67 = v9;
        if ( v9 == *((_DWORD *)a1 + 40) )
        {
          break;
        }
        FlipQueue = VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueue((VIDSCH_FLIP_QUEUE_ITERATOR *)&v65);
        if ( FlipQueue )
        {
          VIDSCH_FLIP_QUEUE::`scalar deleting destructor'(FlipQueue);
          *VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueueRef((VIDSCH_FLIP_QUEUE_ITERATOR *)&v65) = 0LL;
        }
        ++v9;
      }
LABEL_63:
      v39 = (_QWORD *)(a3 + 112);
      v40 = *v39;
      if ( *(_QWORD **)(*v39 + 8LL) != v39
        || (v41 = (_QWORD *)v39[1], (_QWORD *)*v41 != v39)
        || (*v41 = v40,
            v42 = (char *)a1 + 360,
            *(_QWORD *)(v40 + 8) = v41,
            v43 = *(_QWORD *)v42,
            *(char **)(*(_QWORD *)v42 + 8LL) != v42) )
      {
        __fastfail(3u);
      }
      *v39 = v43;
      v39[1] = v42;
      *(_QWORD *)(v43 + 8) = v39;
      *(_QWORD *)v42 = v39;
LABEL_60:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_5;
    }
    if ( (int)v7 < 4 && !*((_BYTE *)a1 + 164) )
    {
      goto LABEL_37;
    }
    if ( VidSchIsVSyncAvailable((__int64)a1, v71) )
    {
      v12 = VidSchControlVSyncDevice(a3, 1u, 1, v71);
      if ( v12 >= 0 )
      {
LABEL_37:
        if ( (int)v7 >= 3 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 252, &LockHandle);
          v29 = v71;
          v9 = -1;
          v70 = v71;
          v30 = -1;
          goto LABEL_39;
        }
      }
    }
    else
    {
      v12 = -1073741823;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 252, &LockHandle);
    *(_BYTE *)(v11 + 8) = a6;
    *(_DWORD *)(v11 + 4) = v7;
    *(_QWORD *)(v11 + 16) = a3;
    goto LABEL_60;
  }
  LODWORD(v7) = 0;
  if ( !a3 || a3 == *(_QWORD *)(v11 + 16) )
  {
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      if ( a3 )
      {
        v44 = *(_QWORD *)(a3 + 8);
        if ( !v44 )
        {
          v44 = a3;
        }
      }
      else
      {
        v44 = 0LL;
      }
      McTemplateK0pq_EtwWriteTransfer(v13, &EventClearFlipDevice, v14, v44, v71);
    }
    VidSchiClearPeriodicFrameNotifications((__int64)a1, v71, v14);
    v9 = (_DWORD)a1 + 2016;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 252, &LockHandle);
    v17 = a5;
    v55 = (unsigned __int64)a1;
    *((_QWORD *)&v56 + 1) = &v56;
    LOBYTE(v57) = 0;
    *(_QWORD *)&v56 = &v56;
    HIDWORD(v57) = 2;
    VidSchiCompletePendingFlip((__int64)&v55, (__int64)a1, v71, a5);
    HwQueueStagingList::~HwQueueStagingList((_KEVENT **)&v55);
    if ( v17 == 6 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      VidSchiFlushPendingFlips(a1, v11, v71);
      if ( a7 )
      {
        if ( (unsigned int)VidSchiSubmitDisablePlanesFlip((struct _VIDSCH_DEVICE *)a3, v71) == -1073741267
          && !*(_BYTE *)(v11 + 78948) )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 61441LL, (__int64)a1, v71, 0LL);
          WdLogGlobalForLineNumber = 916;
          goto LABEL_54;
        }
        VidSchiFlushPendingFlips(a1, v11, v71);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 252, &LockHandle);
    }
    if ( DXGADAPTER::IsMockDriverStateEnabled(*((DXGADAPTER **)a1 + 2)) && v17 != 9 )
    {
      BackTrace = 0LL;
      RtlCaptureStackBackTrace(2u, 1u, &BackTrace, 0LL);
      LOWORD(v45) = *(_WORD *)(v11 + 44296);
      while ( (_WORD)v45 )
      {
        v72 = 0;
        v46 = -1;
        v35 = !_BitScanForward((unsigned int *)&v47, (unsigned __int16)v45);
        if ( !v35 )
        {
          v46 = v47;
        }
        v48 = (unsigned int)v46;
        v49 = *((_QWORD *)a1 + 2);
        v72 = v48;
        v65 = *(struct _VIDSCH_GLOBAL **)((v48 << 12) + v11 + 3336);
        *(_DWORD *)((char *)&v56 + 9) = 0;
        *(_WORD *)((char *)&v56 + 13) = 0;
        HIBYTE(v56) = 0;
        v62 = 0;
        v63 = 0;
        v64 = 0;
        *(_QWORD *)&v56 = &v65;
        v57 = &v71;
        v58 = &v72;
        v60 = BackTrace;
        v55 = 1LL;
        v61 = 0;
        BYTE8(v56) = 1;
        v59 = 0LL;
        DXGADAPTER::ValidateMockDriverState(v49, 0LL, (__int64)&v55);
        v45 = (unsigned __int16)v45 & ~(1 << v72);
      }
    }
    v19 = *(struct _VIDSCH_GLOBAL **)(v11 + 16);
    v20 = *(_DWORD *)(v11 + 4);
    v21 = *(_WORD *)(v11 + 44296);
    *((_QWORD *)&v56 + 1) = &v56;
    v65 = v19;
    *(_QWORD *)&v56 = &v56;
    v72 = v20;
    v55 = (unsigned __int64)a1;
    LOBYTE(v57) = 0;
    HIDWORD(v57) = 2;
    VidSchiUnreferenceDisplayingAllocations(
      (struct HwQueueStagingList *)&v55,
      v18,
      (struct _VIDSCH_PRESENT_INFO *)v11,
      v21);
    HwQueueStagingList::~HwQueueStagingList((_KEVENT **)&v55);
    v22 = v71;
    for ( j = -1; j != *((_DWORD *)a1 + 40); ++j )
    {
      v24 = *((_QWORD *)a1 + v22 + 431);
      if ( j == -1 )
      {
        v25 = *(_QWORD *)(v24 + 32);
      }
      else
      {
        v25 = *(_QWORD *)(v24 + 8LL * j + 40);
      }
      if ( v25 )
      {
        if ( j == -1 )
        {
          v26 = (VIDSCH_FLIP_QUEUE **)(v24 + 32);
        }
        else
        {
          v26 = (VIDSCH_FLIP_QUEUE **)(v24 + 8LL * j + 40);
        }
        if ( *v26 )
        {
          VIDSCH_FLIP_QUEUE::`scalar deleting destructor'(*v26);
        }
        v27 = *((_QWORD *)a1 + v22 + 431);
        if ( j == -1 )
        {
          v28 = (_QWORD *)(v27 + 32);
        }
        else
        {
          v28 = (_QWORD *)(v27 + 8LL * j + 40);
        }
        *v28 = 0LL;
      }
    }
    *(_BYTE *)(v11 + 8) = a6;
    *(_DWORD *)(v11 + 4) = 0;
    *(_QWORD *)(v11 + 16) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = 0;
    if ( *((_BYTE *)a1 + 67) )
    {
      for ( k = 0; k < *((_DWORD *)a1 + 40); ++k )
      {
        v51 = 304LL * k;
        v52 = *(void **)(v51 + v11 + 448);
        if ( v52 )
        {
          *(_QWORD *)(v51 + v11 + 448) = 0LL;
          v53 = (ADAPTER_RENDER *)*((_QWORD *)a1 + 1);
          v56 = 0LL;
          v55 = __PAIR64__(k, v71);
          ADAPTER_RENDER::DdiSetFlipQueueLogBuffer(v53, (const struct _DXGKARG_SETFLIPQUEUELOGBUFFER *)&v55);
          *(_DWORD *)(v51 + v11 + 376) = 0;
          ExFreePoolWithTag(v52, 0);
        }
      }
    }
    if ( v65 && (v72 >= 4 || *((_BYTE *)a1 + 164)) )
    {
      v12 = VidSchControlVSyncDevice((__int64)v65, 1u, 0, v71);
    }
  }
LABEL_5:
  ExReleaseResourceLite(Resource);
  return (unsigned int)v12;
}
