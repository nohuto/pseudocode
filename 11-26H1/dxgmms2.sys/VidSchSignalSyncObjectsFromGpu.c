/*
 * XREFs of VidSchSignalSyncObjectsFromGpu
 * Callers:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     VidSchSignalPagingFences
 * Callees:
 *     ??0TraceDxgkSignalSynchronizationObjectArrays@@QEAA@IQEBQEBU_VIDSCH_SYNC_OBJECT@@PEB_K@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ??1TraceDxgkSignalSynchronizationObjectArrays@@QEAA@XZ
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_1647037753__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qPR0PR0XR0TR0_EtwWriteTransfer
 *     memset
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiAllocateQueuePacket
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiFreeQueuePacket
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiSignalSyncObject
 *     VidSchiSubmitCommandPacketToHwQueue
 *     VidSchiSubmitCommandPacketToQueue
 */

__int64 __fastcall VidSchSignalSyncObjectsFromGpu(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int a5,
        struct _VIDSCH_SYNC_OBJECT **a6,
        int a7,
        unsigned __int64 *a8,
        char a9)
{
  unsigned int v9; // esi
  unsigned int v10; // r13d
  unsigned int v11; // r14d
  const wchar_t *v12; // r9
  __int64 v14; // rbx
  const wchar_t *v15; // r9
  _KEVENT *v16; // rax
  unsigned int v17; // edi
  struct _VIDSCH_SYNC_OBJECT *v18; // rcx
  int v19; // r8d
  unsigned __int64 v20; // rdx
  char v21; // r9
  unsigned __int64 v22; // rcx
  __int64 (*v23)(void); // rax
  unsigned int v24; // r9d
  __int64 v25; // r13
  _BYTE *Pool2; // rax
  PVOID v27; // rcx
  bool v28; // zf
  __int64 v29; // rdx
  unsigned int v30; // ecx
  unsigned int v31; // edi
  _BYTE *v32; // rdi
  _KEVENT *v33; // r8
  __int64 v34; // rdx
  __int64 v35; // r13
  _QWORD *HwQueuePacket; // rax
  unsigned int v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // r8
  struct _VIDSCH_SYNC_OBJECT **v40; // rdx
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rax
  _KEVENT *v44; // r13
  KSPIN_LOCK *v45; // rcx
  __int64 v46; // r8
  struct _VIDSCH_SYNC_OBJECT **v47; // r13
  struct _VIDSCH_SYNC_OBJECT *v48; // rdi
  struct _VIDSCH_QUEUE_PACKET **v49; // rbx
  __int64 v50; // rdi
  struct _VIDSCH_QUEUE_PACKET *v51; // rdx
  struct _VIDSCH_SYNC_OBJECT *v52; // rdi
  bool v53; // zf
  _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  _QWORD *v55; // rax
  unsigned int v56; // r13d
  unsigned int v57; // edi
  __int64 v58; // rbx
  struct _VIDSCH_QUEUE_PACKET **v59; // rdi
  struct _VIDSCH_QUEUE_PACKET *v60; // rcx
  __int64 i; // [rsp+50h] [rbp-B0h]
  __int64 *v63; // [rsp+50h] [rbp-B0h]
  __int64 *v64; // [rsp+50h] [rbp-B0h]
  _QWORD *v65; // [rsp+50h] [rbp-B0h]
  unsigned int v66; // [rsp+58h] [rbp-A8h]
  _KEVENT *v67; // [rsp+60h] [rbp-A0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __int16 v69; // [rsp+80h] [rbp-80h]
  unsigned int v70; // [rsp+88h] [rbp-78h]
  unsigned int v71; // [rsp+8Ch] [rbp-74h]
  _BYTE *v72; // [rsp+90h] [rbp-70h]
  __int64 v73; // [rsp+98h] [rbp-68h]
  __int64 v74; // [rsp+A0h] [rbp-60h]
  _KEVENT *v75; // [rsp+A8h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE v76; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v77; // [rsp+C8h] [rbp-38h]
  unsigned int v78; // [rsp+D0h] [rbp-30h]
  PVOID P; // [rsp+D8h] [rbp-28h]
  _BYTE v80[16]; // [rsp+E0h] [rbp-20h] BYREF
  int v81; // [rsp+F0h] [rbp-10h]
  __int64 v82; // [rsp+F8h] [rbp-8h] BYREF
  __int64 *v83; // [rsp+100h] [rbp+0h]
  _KEVENT *v84; // [rsp+108h] [rbp+8h]
  _KEVENT *v85; // [rsp+110h] [rbp+10h]
  _BYTE v86[32]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v87; // [rsp+140h] [rbp+40h]
  __int64 v88; // [rsp+160h] [rbp+60h]
  __int64 v89; // [rsp+188h] [rbp+88h]

  v9 = 0;
  v10 = a3;
  v83 = a4;
  v70 = a1;
  v82 = 0LL;
  if ( a3 || a1 )
  {
    if ( a6 )
    {
      v11 = a5;
      if ( a5 )
      {
        goto LABEL_10;
      }
    }
    WdLogSingleEntry1(1LL, -1073741811LL);
    v12 = L"NULL pointer in pVidSchContext or other required pointer, returning 0x%I64x";
    WdLogGlobalForLineNumber = 11990;
LABEL_7:
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      v12,
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( !a6 || (v11 = a5) == 0 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    v12 = L"NULL VIDSCH_CONTEXT pointer, returning 0x%I64x";
    WdLogGlobalForLineNumber = 11973;
    goto LABEL_7;
  }
  v10 = 1;
  v82 = *(_QWORD *)(*((_QWORD *)*a6 + 1) + 272LL);
  v83 = &v82;
LABEL_10:
  if ( (unsigned int)Feature_1647037753__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v11 > 0x20 )
    {
      v14 = v11;
      WdLogSingleEntry2(1LL, v11, -1073741811LL);
      v15 = L"ObjectCount %I64d exceeds D3DDDI_MAX_OBJECT_SIGNALED, returning 0x%I64x";
      WdLogGlobalForLineNumber = 12000;
LABEL_15:
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, __int64, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        v15,
        v14,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( v10 > 0x41 )
    {
      v14 = v10;
      WdLogSingleEntry2(1LL, v10, -1073741811LL);
      v15 = L"TotalSchContext %I64d exceeds D3DDDI_MAX_BROADCAST_CONTEXT+1, returning 0x%I64x";
      WdLogGlobalForLineNumber = 12008;
      goto LABEL_15;
    }
  }
  v16 = (_KEVENT *)*((_QWORD *)*a6 + 1);
  v84 = v16;
  if ( (a7 & 0x80000004) != 0 )
  {
    goto LABEL_48;
  }
  v69 = 0;
  v67 = v16 + 84;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v16[84], &LockHandle);
  LOBYTE(v69) = 1;
  v17 = 0;
  if ( !v11 )
  {
    goto LABEL_37;
  }
  do
  {
    v18 = a6[v17];
    v19 = *((_DWORD *)v18 + 12);
    if ( v19 != 4 && (unsigned int)(v19 - 5) > 1 || *((_BYTE *)v18 + 29) )
    {
      goto LABEL_35;
    }
    v20 = a8[v17];
    v21 = *((_BYTE *)v18 + 30);
    if ( *((_BYTE *)v18 + 28) )
    {
      v22 = *(_QWORD *)(*((_QWORD *)v18 + 43) + 40LL);
    }
    else if ( v19 == 2 )
    {
      v22 = *((_QWORD *)v18 + 9);
    }
    else if ( v19 == 6 )
    {
      v22 = *((_QWORD *)v18 + 25);
    }
    else
    {
      v22 = *((_QWORD *)v18 + 12);
    }
    if ( v21 )
    {
      if ( v20 >= v22 )
      {
        if ( v20 == v22 )
        {
          WdLogSingleEntry1(3LL, v20);
          WdLogGlobalForLineNumber = 6045;
        }
        goto LABEL_35;
      }
      WdLogSingleEntry2(3LL, v20, v22);
      WdLogGlobalForLineNumber = 6036;
LABEL_41:
      WdLogSingleEntry2(1LL, a8[v17], -1073741811LL);
      v23 = DxgCoreInterface[88];
      WdLogGlobalForLineNumber = 12033;
      ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))v23)(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid monitored fence value 0x%I64x, returning 0x%I64x",
        a8[v17],
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      if ( (_BYTE)v69 )
      {
        if ( HIBYTE(v69) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        else
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      return 3221225485LL;
    }
    if ( (int)v22 - (int)v20 > 0 )
    {
      WdLogSingleEntry2(3LL, (unsigned int)v20, (unsigned int)v22);
      WdLogGlobalForLineNumber = 6055;
      goto LABEL_41;
    }
    if ( (_DWORD)v22 == (_DWORD)v20 )
    {
      WdLogSingleEntry1(3LL, (unsigned int)v20);
      WdLogGlobalForLineNumber = 6064;
    }
LABEL_35:
    ++v17;
  }
  while ( v17 < v11 );
  if ( (_BYTE)v69 )
  {
LABEL_37:
    if ( HIBYTE(v69) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    LOBYTE(v69) = 0;
  }
LABEL_48:
  v24 = v70;
  v25 = v70 + v10;
  P = 0LL;
  v81 = 0;
  v78 = v25;
  if ( (unsigned int)v25 > 2 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v25 >= 8 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v25, '8aiV');
      P = Pool2;
      goto LABEL_53;
    }
    goto LABEL_55;
  }
  Pool2 = v80;
  v72 = v80;
  P = v80;
  if ( (_DWORD)v25 )
  {
    memset(v80, 0, 8LL * (unsigned int)v25);
    Pool2 = P;
LABEL_53:
    v24 = v70;
    v72 = Pool2;
  }
  v81 = v25;
  if ( !Pool2 )
  {
LABEL_55:
    WdLogSingleEntry0(3LL);
    v27 = P;
    v28 = P == v80;
    WdLogGlobalForLineNumber = 12046;
    goto LABEL_121;
  }
  v66 = 0;
  v29 = 0LL;
  v73 = 0LL;
  v30 = 0;
  v71 = 0;
  v31 = 0;
  if ( !(_DWORD)v25 )
  {
LABEL_100:
    v44 = v84;
    v45 = (KSPIN_LOCK *)&v84[84];
    if ( v29 )
    {
      v67 = v84 + 84;
      v69 = 0;
      KeAcquireInStackQueuedSpinLock(v45, &LockHandle);
      v55 = v72;
      v56 = 0;
      v65 = v72;
      LOBYTE(v69) = 1;
      do
      {
        if ( *v55 )
        {
          v57 = 0;
          if ( v11 )
          {
            if ( v56 == v66 )
            {
              do
              {
                VidSchiSignalSyncObject(v57++, (__int64)a6, a7, (__int64)a8, 1);
              }
              while ( v57 < v11 );
            }
            else
            {
              do
              {
                VidSchiSignalSyncObject(v57++, (__int64)a6, a7, (__int64)a8, 0);
              }
              while ( v57 < v11 );
            }
            v55 = v65;
          }
          v31 = v66;
        }
        ++v55;
        ++v56;
        v65 = v55;
      }
      while ( v56 <= v31 );
      if ( (_BYTE)v69 )
      {
        if ( HIBYTE(v69) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        else
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        LOBYTE(v69) = 0;
      }
      v58 = v31 + 1;
      v59 = (struct _VIDSCH_QUEUE_PACKET **)v72;
      do
      {
        v60 = *v59;
        if ( *v59 )
        {
          if ( *((_QWORD *)v60 + 12) )
          {
            VidSchiSubmitCommandPacketToHwQueue(v60);
          }
          else
          {
            VidSchiSubmitCommandPacketToQueue((__int64)v60);
          }
        }
        ++v59;
        --v58;
      }
      while ( v58 );
      if ( !(_BYTE)v69 )
      {
        goto LABEL_155;
      }
      v53 = HIBYTE(v69) == 0;
      p_LockHandle = &LockHandle;
    }
    else
    {
      v75 = v84 + 84;
      v77 = 0;
      KeAcquireInStackQueuedSpinLock(v45, &v76);
      LOBYTE(v77) = 1;
      if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
      {
        TraceDxgkSignalSynchronizationObjectArrays::TraceDxgkSignalSynchronizationObjectArrays(
          (TraceDxgkSignalSynchronizationObjectArrays *)v86,
          v11,
          a6,
          (char *)a8);
        if ( v87 && v88 && v89 && Microsoft_Windows_DxgKrnlEnableBits < 0 )
        {
          McTemplateK0qPR0PR0XR0TR0_EtwWriteTransfer(
            v89,
            &EventVidSchSignalSyncObjectsFromGpuImmediate,
            v46,
            v11,
            (__int64)a6,
            v87,
            v89,
            v88);
        }
        TraceDxgkSignalSynchronizationObjectArrays::~TraceDxgkSignalSynchronizationObjectArrays((TraceDxgkSignalSynchronizationObjectArrays *)v86);
      }
      v67 = v44;
      LockHandle.OldIrql = 0;
      *((_DWORD *)&LockHandle.OldIrql + 1) = 1;
      LockHandle.LockQueue.Lock = (PKSPIN_LOCK)&LockHandle;
      LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)&LockHandle;
      if ( v11 )
      {
        v47 = a6;
        if ( (a7 & 4) != 0 )
        {
          v63 = (__int64 *)a8;
          do
          {
            v48 = *v47;
            VidSchiSignalSyncObject(v9, (__int64)a6, a7, (__int64)a8, 1);
            VidSchiCompleteSignalSyncObject((HwQueueStagingList *)&v67, v48, 1, v63, 1);
            VidSchiReleaseSyncObjectReference((char *)v48);
            ++v63;
            ++v47;
            ++v9;
          }
          while ( v9 < v11 );
        }
        else
        {
          v64 = (__int64 *)a8;
          do
          {
            v52 = *v47;
            VidSchiSignalSyncObject(v9, (__int64)a6, a7, (__int64)a8, 1);
            VidSchiCompleteSignalSyncObject((HwQueueStagingList *)&v67, v52, 0, v64, 1);
            VidSchiReleaseSyncObjectReference((char *)v52);
            ++v64;
            ++v47;
            ++v9;
          }
          while ( v9 < v11 );
        }
      }
      HwQueueStagingList::~HwQueueStagingList(&v67);
      if ( !(_BYTE)v77 )
      {
        goto LABEL_155;
      }
      v53 = HIBYTE(v77) == 0;
      p_LockHandle = &v76;
    }
    if ( v53 )
    {
      KeReleaseInStackQueuedSpinLock(p_LockHandle);
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(p_LockHandle);
    }
LABEL_155:
    if ( P != v80 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 0LL;
  }
  v32 = Pool2;
  v33 = v84 + 84;
  v72 = Pool2;
  v34 = a2 - (_QWORD)Pool2;
  v85 = v84 + 84;
  for ( i = a2 - (_QWORD)Pool2; ; v34 = i )
  {
    v74 = 0LL;
    v35 = 0LL;
    if ( v30 >= v24 )
    {
      _mm_lfence();
      v67 = v33;
      v69 = 0;
      v74 = v83[v30 - v24];
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v33, &LockHandle);
      LOBYTE(v69) = 1;
      if ( *(_QWORD *)(v74 + 672) == v74 + 672 )
      {
        if ( HIBYTE(v69) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        else
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        v29 = v73;
        LOBYTE(v69) = 0;
        goto LABEL_98;
      }
      if ( HIBYTE(v69) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      else
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      LOBYTE(v69) = 0;
    }
    else
    {
      v35 = *(_QWORD *)&v32[v34];
      v75 = v33;
      v77 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v33, &v76);
      LOBYTE(v77) = 1;
      if ( *(_QWORD *)(v35 + 160) == v35 + 160 )
      {
        if ( HIBYTE(v77) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
        }
        else
        {
          KeReleaseInStackQueuedSpinLock(&v76);
        }
        v29 = v73;
        goto LABEL_98;
      }
      if ( HIBYTE(v77) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
      }
      else
      {
        KeReleaseInStackQueuedSpinLock(&v76);
      }
      LOBYTE(v77) = 0;
      if ( v35 )
      {
        HwQueuePacket = VidSchiAllocateHwQueuePacket(v35, 0);
        goto LABEL_80;
      }
    }
    HwQueuePacket = VidSchiAllocateQueuePacket(v74, *(_DWORD *)(v74 + 804) == 0);
LABEL_80:
    *(_QWORD *)v32 = HwQueuePacket;
    if ( !HwQueuePacket )
    {
      break;
    }
    v37 = v71;
    *(_DWORD *)HwQueuePacket = 895576406;
    v66 = v37;
    *(_DWORD *)(*(_QWORD *)v32 + 48LL) = 5;
    *(_QWORD *)(*(_QWORD *)v32 + 56LL) = SharedUserData.TickCountQuad;
    *(_DWORD *)(*(_QWORD *)v32 + 52LL) = 2;
    v38 = *(_QWORD *)v32;
    if ( v35 )
    {
      *(_QWORD *)(v38 + 96) = v35;
    }
    else
    {
      *(_QWORD *)(v38 + 88) = v74;
    }
    *(_QWORD *)(*(_QWORD *)v32 + 104LL) = KeGetCurrentThread();
    *(_QWORD *)(*(_QWORD *)v32 + 72LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)v32 + 280LL) ^= ((unsigned __int8)a7 ^ (unsigned __int8)*(_DWORD *)(*(_QWORD *)v32 + 280LL)) & 1;
    *(_DWORD *)(*(_QWORD *)v32 + 280LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)v32 + 280LL) ^ (unsigned __int8)(16 * a9)) & 0x10;
    if ( (a7 & 4) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)v32 + 280LL) |= 4u;
    }
    if ( *((_DWORD *)*a6 + 12) == 2 )
    {
      *(_QWORD *)(*(_QWORD *)v32 + 544LL) = *a8;
    }
    if ( v11 )
    {
      v39 = v11;
      v40 = a6;
      do
      {
        *(struct _VIDSCH_SYNC_OBJECT **)((char *)v40 + 288LL - (_QWORD)a6 + *(_QWORD *)v32) = *v40;
        v41 = *((_DWORD *)*v40 + 12);
        if ( v41 == 4 || (unsigned int)(v41 - 5) <= 1 )
        {
          *(struct _VIDSCH_SYNC_OBJECT **)((char *)v40 + 544LL - (_QWORD)a6 + *(_QWORD *)v32) = *(struct _VIDSCH_SYNC_OBJECT **)((char *)v40 + (char *)a8 - (char *)a6);
        }
        ++v40;
        --v39;
      }
      while ( v39 );
    }
    v42 = v73;
    *(_DWORD *)(*(_QWORD *)v32 + 284LL) = v11;
    *(_QWORD *)(*(_QWORD *)v32 + 800LL) = 0LL;
    v43 = *(_QWORD *)v32;
    if ( v42 )
    {
      *(_QWORD *)(v43 + 808) = v42;
      *(_QWORD *)(v42 + 800) = *(_QWORD *)v32;
    }
    else
    {
      *(_QWORD *)(v43 + 808) = 0LL;
    }
    v29 = *(_QWORD *)v32;
    v73 = *(_QWORD *)v32;
LABEL_98:
    v32 += 8;
    v33 = v85;
    v30 = v71 + 1;
    v24 = v70;
    v71 = v30;
    if ( v30 >= v78 )
    {
      v31 = v66;
      goto LABEL_100;
    }
  }
  WdLogSingleEntry1(3LL, -1073741801LL);
  WdLogGlobalForLineNumber = 12121;
  if ( v71 )
  {
    v49 = (struct _VIDSCH_QUEUE_PACKET **)v72;
    v50 = v71;
    do
    {
      v51 = *v49;
      if ( *v49 )
      {
        if ( *((_QWORD *)v51 + 12) )
        {
          VidSchiFreeQueuePacket((struct VIDSCH_HW_QUEUE *)v35, v51);
        }
        else
        {
          VidSchiFreeQueuePacket(v74, (__int64)v51);
        }
      }
      ++v49;
      --v50;
    }
    while ( v50 );
  }
  v27 = P;
  v28 = P == v80;
LABEL_121:
  if ( !v28 )
  {
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
    }
  }
  return 3221225495LL;
}
