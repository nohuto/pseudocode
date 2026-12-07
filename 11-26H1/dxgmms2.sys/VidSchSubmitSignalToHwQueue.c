/*
 * XREFs of VidSchSubmitSignalToHwQueue
 * Callers:
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_QUEUE_PACKET@@$01$0DIGBGJFG@@@QEAAPEAPEAU_VIDSCH_QUEUE_PACKET@@I@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_1647037753__private_IsEnabledDeviceUsageNoInline
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiSignalSyncObject
 *     VidSchiSubmitCommandPacketToHwQueue
 *     VidSchUnwaitFlipQueue
 */

__int64 __fastcall VidSchSubmitSignalToHwQueue(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 *a6)
{
  __int64 v6; // r15
  unsigned int v8; // edi
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // r13
  __int64 v14; // r14
  __int64 v15; // rcx
  int v16; // r8d
  char v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct _VIDSCH_QUEUE_PACKET **v22; // r14
  PVOID v23; // rcx
  bool v24; // zf
  struct _VIDSCH_QUEUE_PACKET *v25; // rax
  unsigned int v26; // r12d
  struct _VIDSCH_QUEUE_PACKET **v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // r13
  struct _VIDSCH_QUEUE_PACKET *HwQueuePacket; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  int v33; // ecx
  struct _VIDSCH_QUEUE_PACKET *v34; // rax
  unsigned int v35; // r12d
  __int64 v36; // rcx
  __int64 v37; // rax
  struct _VIDSCH_SYNC_OBJECT **v38; // r13
  struct _VIDSCH_SYNC_OBJECT *v39; // rdi
  __int64 v40; // rbx
  unsigned int v41; // edi
  struct _VIDSCH_QUEUE_PACKET **v42; // r13
  unsigned int v43; // r14d
  unsigned int v44; // r12d
  char v45; // r14
  __int64 v46; // rbx
  struct _VIDSCH_QUEUE_PACKET **v47; // r14
  __int64 v48; // [rsp+28h] [rbp-C9h]
  struct _VIDSCH_QUEUE_PACKET *v49; // [rsp+58h] [rbp-99h]
  __int64 *v50; // [rsp+58h] [rbp-99h]
  unsigned int v51; // [rsp+58h] [rbp-99h]
  unsigned int v52; // [rsp+60h] [rbp-91h]
  __int64 v53; // [rsp+68h] [rbp-89h]
  struct _VIDSCH_QUEUE_PACKET **v54; // [rsp+68h] [rbp-89h]
  KSPIN_LOCK *v55; // [rsp+70h] [rbp-81h]
  struct _VIDSCH_QUEUE_PACKET **Elements; // [rsp+78h] [rbp-79h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-71h] BYREF
  _KEVENT *v58; // [rsp+98h] [rbp-59h] BYREF
  _QWORD v59[2]; // [rsp+A0h] [rbp-51h] BYREF
  char v60; // [rsp+B0h] [rbp-41h]
  int v61; // [rsp+B4h] [rbp-3Dh]
  PVOID P; // [rsp+B8h] [rbp-39h] BYREF
  _BYTE v63[16]; // [rsp+C0h] [rbp-31h] BYREF
  int v64; // [rsp+D0h] [rbp-21h]
  _BYTE v65[96]; // [rsp+D8h] [rbp-19h] BYREF
  __int64 v68; // [rsp+150h] [rbp+5Fh]

  v6 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = a1;
  if ( (unsigned int)Feature_1647037753__private_IsEnabledDeviceUsageNoInline() && (unsigned int)v6 > 0x20 )
  {
    v9 = -1073741811;
    WdLogSingleEntry2(1LL, (unsigned int)v6, -1073741811LL);
    WdLogGlobalForLineNumber = 5387;
    DxgkLogInternalTriageEvent(
      v10,
      0x40000LL,
      v11,
      (__int64)L"ObjectCount %I64d exceeds D3DDDI_MAX_OBJECT_SIGNALED, returning 0x%I64x",
      v6,
      -1073741811LL,
      0LL,
      0LL);
    return (unsigned int)v9;
  }
  v13 = *(_QWORD *)(*(_QWORD *)a4 + 8LL);
  v53 = v13;
  v55 = (KSPIN_LOCK *)(v13 + 2016);
  if ( (a5 & 0x80000004) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 2016), &LockHandle);
    v9 = 0;
    v14 = 0LL;
    if ( !(_DWORD)v6 )
    {
      goto LABEL_29;
    }
    while ( 1 )
    {
      v15 = *(_QWORD *)(a4 + 8 * v14);
      v16 = *(_DWORD *)(v15 + 48);
      if ( (v16 == 4 || (unsigned int)(v16 - 5) <= 1) && !*(_BYTE *)(v15 + 29) )
      {
        v17 = *(_BYTE *)(v15 + 30);
        v18 = a6[v14];
        if ( *(_BYTE *)(v15 + 28) )
        {
          v19 = *(_QWORD *)(*(_QWORD *)(v15 + 344) + 40LL);
        }
        else if ( v16 == 2 )
        {
          v19 = *(_QWORD *)(v15 + 72);
        }
        else if ( v16 == 6 )
        {
          v19 = *(_QWORD *)(v15 + 200);
        }
        else
        {
          v19 = *(_QWORD *)(v15 + 96);
        }
        if ( v17 )
        {
          if ( v18 < v19 )
          {
            WdLogSingleEntry2(3LL, v18, v19);
            WdLogGlobalForLineNumber = 6036;
            goto LABEL_28;
          }
          if ( v18 == v19 )
          {
            WdLogSingleEntry1(3LL, v18);
            WdLogGlobalForLineNumber = 6045;
          }
        }
        else
        {
          if ( (int)v19 - (int)v18 > 0 )
          {
            WdLogSingleEntry2(3LL, (unsigned int)v18, (unsigned int)v19);
            WdLogGlobalForLineNumber = 6055;
LABEL_28:
            v9 = -1073741811;
            WdLogSingleEntry2(1LL, a6[(unsigned int)v14], -1073741811LL);
            v48 = a6[(unsigned int)v14];
            WdLogGlobalForLineNumber = 5416;
            DxgkLogInternalTriageEvent(
              v20,
              0x40000LL,
              v21,
              (__int64)L"Invalid monitored fence value 0x%I64x, returning 0x%I64x",
              v48,
              -1073741811LL,
              0LL,
              0LL);
LABEL_29:
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( v9 >= 0 )
            {
              v8 = a1;
              goto LABEL_31;
            }
            return (unsigned int)v9;
          }
          if ( (_DWORD)v19 == (_DWORD)v18 )
          {
            WdLogSingleEntry1(3LL, (unsigned int)v18);
            WdLogGlobalForLineNumber = 6064;
          }
        }
      }
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= (unsigned int)v6 )
      {
        goto LABEL_29;
      }
    }
  }
  v55 = (KSPIN_LOCK *)(v13 + 2016);
LABEL_31:
  P = 0LL;
  v64 = 0;
  Elements = (struct _VIDSCH_QUEUE_PACKET **)NonPagedPoolZeroedArray<_VIDSCH_QUEUE_PACKET *,2,945908054>::AllocateElements(
                                               (__int64)&P,
                                               v8);
  v22 = Elements;
  if ( !Elements )
  {
    WdLogSingleEntry0(3LL);
    v23 = P;
    v24 = P == v63;
    WdLogGlobalForLineNumber = 5436;
    goto LABEL_69;
  }
  v25 = 0LL;
  v52 = 0;
  v26 = 0;
  v49 = 0LL;
  if ( !v8 )
  {
LABEL_55:
    if ( v25 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 2016), &LockHandle);
      v41 = 0;
      v54 = v22;
      v42 = v22;
      v51 = 0;
      v43 = v52;
      do
      {
        if ( *v42 )
        {
          v44 = 0;
          if ( (_DWORD)v6 )
          {
            v45 = v41 == v43;
            do
            {
              VidSchiSignalSyncObject(v44++, a4, a5, (__int64)a6, v45);
            }
            while ( v44 < (unsigned int)v6 );
            v41 = v51;
            v42 = v54;
            v43 = v52;
          }
        }
        ++v41;
        ++v42;
        v51 = v41;
        v54 = v42;
      }
      while ( v41 <= v43 );
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v46 = v43 + 1;
      v47 = Elements;
      do
      {
        if ( *v47 )
        {
          VidSchiSubmitCommandPacketToHwQueue(*v47);
        }
        ++v47;
        --v46;
      }
      while ( v46 );
    }
    else
    {
      AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v65, (unsigned __int64 *)(v13 + 2016), 1, 0);
      v58 = (_KEVENT *)v13;
      v60 = 0;
      v59[1] = v59;
      v35 = 0;
      v61 = 1;
      v59[0] = v59;
      if ( (_DWORD)v6 )
      {
        v36 = a4;
        v37 = (__int64)a6;
        v38 = (struct _VIDSCH_SYNC_OBJECT **)a4;
        v50 = a6;
        do
        {
          v39 = *v38;
          VidSchiSignalSyncObject(v35, v36, a5, v37, 1);
          VidSchiCompleteSignalSyncObject((HwQueueStagingList *)&v58, v39, (a5 & 4) != 0, v50, 1);
          VidSchiReleaseSyncObjectReference((char *)v39);
          ++v50;
          ++v38;
          v37 = (__int64)a6;
          ++v35;
          v36 = a4;
        }
        while ( v35 < (unsigned int)v6 );
        v13 = v53;
      }
      if ( *(_DWORD *)(v13 + 868) )
      {
        VidSchUnwaitFlipQueue((struct HwQueueStagingList *)&v58, v13);
      }
      HwQueueStagingList::~HwQueueStagingList(&v58);
      AcquireSpinLock::Release((AcquireSpinLock *)v65);
    }
    if ( P != v63 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 0LL;
  }
  v27 = Elements;
  v28 = a2 - (_QWORD)Elements;
  v68 = a2 - (_QWORD)Elements;
  while ( 1 )
  {
    v29 = *(__int64 *)((char *)v27 + v28);
    KeAcquireInStackQueuedSpinLock(v55, &LockHandle);
    if ( *(_QWORD *)(v29 + 160) != v29 + 160 )
    {
      break;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v25 = v49;
LABEL_53:
    v28 = v68;
    ++v26;
    ++v27;
    if ( v26 >= a1 )
    {
      v13 = v53;
      goto LABEL_55;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  HwQueuePacket = (struct _VIDSCH_QUEUE_PACKET *)VidSchiAllocateHwQueuePacket(v29, 0);
  *v27 = HwQueuePacket;
  if ( HwQueuePacket )
  {
    *(_DWORD *)HwQueuePacket = 895576406;
    v52 = v26;
    *((_DWORD *)*v27 + 12) = 5;
    *((_QWORD *)*v27 + 7) = SharedUserData.TickCountQuad;
    *((_DWORD *)*v27 + 13) = 2;
    *((_QWORD *)*v27 + 12) = v29;
    *((_QWORD *)*v27 + 13) = KeGetCurrentThread();
    *((_QWORD *)*v27 + 9) = 0LL;
    *((_DWORD *)*v27 + 70) ^= ((unsigned __int8)a5 ^ (unsigned __int8)*((_DWORD *)*v27 + 70)) & 1;
    if ( (a5 & 4) != 0 )
    {
      *((_DWORD *)*v27 + 70) |= 4u;
    }
    if ( (_DWORD)v6 )
    {
      v31 = 544LL;
      v32 = v6;
      do
      {
        v33 = *(_DWORD *)(*(_QWORD *)(a4 + v31 - 544) + 48LL);
        if ( v33 == 4 || v33 == 6 || v33 == 2 )
        {
          *(_QWORD *)((char *)*v27 + v31) = a6[(unsigned __int64)v31 / 8 - 68];
        }
        *(_QWORD *)((char *)*v27 + v31 - 256) = *(_QWORD *)(a4 + v31 - 544);
        v31 += 8LL;
        --v32;
      }
      while ( v32 );
      v22 = Elements;
    }
    *((_DWORD *)*v27 + 71) = v6;
    *((_QWORD *)*v27 + 100) = 0LL;
    v34 = *v27;
    if ( v49 )
    {
      *((_QWORD *)v34 + 101) = v49;
      *((_QWORD *)v49 + 100) = *v27;
    }
    else
    {
      *((_QWORD *)v34 + 101) = 0LL;
    }
    v25 = *v27;
    v49 = *v27;
    goto LABEL_53;
  }
  WdLogSingleEntry1(3LL, -1073741801LL);
  WdLogGlobalForLineNumber = 5476;
  if ( v26 )
  {
    v40 = v26;
    do
    {
      if ( *v22 )
      {
        VidSchiFreeQueuePacket((struct VIDSCH_HW_QUEUE *)v29, *v22);
      }
      ++v22;
      --v40;
    }
    while ( v40 );
  }
  v23 = P;
  v24 = P == v63;
LABEL_69:
  if ( !v24 )
  {
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0);
    }
  }
  return 3221225495LL;
}
