/*
 * XREFs of ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 * Callers:
 *     ?SubmitRenderToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidMmReferenceDisplayingAllocation@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_DISPLAYING_ALLOCATION@@_K2@Z
 *     ?VidMmUnreferencePrimaryAllocation@@YAXPEAVHwQueueStagingList@@PEAUVIDMM_ALLOC@@_N2_K3PEAI@Z
 *     ?VidSchiSignalRuntimeFenceForCompletedFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@W4_VIDSCH_FLIP_STATUS@@PEAVHwQueueStagingList@@@Z
 *     ?VidSchiUnreferenceDisplayingAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@G@Z
 *     VidSchiProcessPeriodicNotificationCookie
 *     VidSchSignalSyncObjectsFromCpu
 * Callees:
 *     ??1TraceDxgkSignalSynchronizationObjectArrays@@QEAA@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qPR0PR0XR0TR0_EtwWriteTransfer
 *     memset
 *     VidSchiPropagateCrossAdapterSignal
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUnwaitNativeFenceWaiters
 *     VidSchiUpdateNativeFenceCurrentValue
 */

__int64 __fastcall VidSchiSignalSyncObjectsFromCpu(
        struct HwQueueStagingList *a1,
        unsigned int a2,
        struct _VIDSCH_SYNC_OBJECT **a3,
        struct _D3DDDICB_SIGNALFLAGS a4,
        unsigned __int64 *a5,
        struct VIDSCH_HW_QUEUE **a6)
{
  const unsigned __int64 *v6; // r15
  unsigned int v7; // r12d
  struct _VIDSCH_SYNC_OBJECT **v8; // r13
  unsigned __int64 v9; // rdi
  int v10; // ebx
  __int64 i; // r14
  char v12; // si
  signed __int64 v13; // r13
  __int64 *v14; // r12
  __int64 v15; // r14
  __int64 v16; // rcx
  int v17; // edx
  __int64 *v18; // rax
  __int64 v19; // r8
  __int64 v20; // rsi
  int v21; // edx
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r10
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  _BYTE *Pool2; // rax
  struct _VIDSCH_SYNC_OBJECT *v28; // rcx
  char *v29; // rcx
  _BYTE *v30; // rax
  __int64 v32; // r10
  struct _VIDSCH_SYNC_OBJECT **v33; // rdx
  unsigned __int64 v34; // r11
  signed __int64 v35; // r9
  __int64 v36; // rcx
  unsigned __int64 v37; // r14
  __int64 v38; // rax
  unsigned __int64 v39; // rdx
  int v40; // eax
  unsigned __int64 v41; // rcx
  char v42; // cl
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r15
  unsigned __int64 v46; // r8
  __int64 v47; // r11
  __int64 v48; // rcx
  __int64 v49; // rdx
  struct VIDSCH_HW_QUEUE **v50; // rsi
  unsigned __int64 v51; // rbx
  HwQueueStagingList *v52; // rdi
  __int64 v53; // [rsp+20h] [rbp-E0h]
  char v54; // [rsp+50h] [rbp-B0h]
  __int64 v55; // [rsp+58h] [rbp-A8h] BYREF
  struct VIDSCH_HW_QUEUE **v56; // [rsp+60h] [rbp-A0h]
  HwQueueStagingList *v57; // [rsp+68h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  struct _VIDSCH_SYNC_OBJECT **v59; // [rsp+88h] [rbp-78h]
  const unsigned __int64 *v60; // [rsp+90h] [rbp-70h]
  __int64 v61; // [rsp+98h] [rbp-68h]
  _BYTE *v62; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v63[16]; // [rsp+A8h] [rbp-58h] BYREF
  int v64; // [rsp+B8h] [rbp-48h]
  _BYTE *v65; // [rsp+C0h] [rbp-40h]
  char *v66; // [rsp+C8h] [rbp-38h]
  char v67[8]; // [rsp+D0h] [rbp-30h] BYREF
  int v68; // [rsp+D8h] [rbp-28h]
  char *v69; // [rsp+E0h] [rbp-20h]
  _BYTE *v70; // [rsp+E8h] [rbp-18h]
  _BYTE v71[16]; // [rsp+F0h] [rbp-10h] BYREF
  int v72; // [rsp+100h] [rbp+0h]
  _BYTE *v73; // [rsp+108h] [rbp+8h]

  v6 = a5;
  v7 = 0;
  v59 = a3;
  v8 = a3;
  v9 = a2;
  v57 = a1;
  v60 = a5;
  v56 = a6;
  v61 = 0LL;
  v10 = *(_BYTE *)&a4.0 & 4;
  if ( (*(_BYTE *)&a4.0 & 4) == 0 )
  {
    for ( i = 0LL; (unsigned int)i < (unsigned int)v9; i = (unsigned int)(i + 1) )
    {
      v28 = v8[i];
      if ( !*((_BYTE *)v28 + 29) && (*((_DWORD *)v28 + 13) & 0x7FFFFFFF) != 0x10 )
      {
        v39 = a5[i];
        LOBYTE(a3) = *((_BYTE *)v28 + 30);
        if ( *((_BYTE *)v28 + 28) )
        {
          v41 = *(_QWORD *)(*((_QWORD *)v28 + 43) + 40LL);
        }
        else
        {
          v40 = *((_DWORD *)v28 + 12);
          if ( v40 == 2 )
          {
            v41 = *((_QWORD *)v28 + 9);
          }
          else if ( v40 == 6 )
          {
            v41 = *((_QWORD *)v28 + 25);
          }
          else
          {
            v41 = *((_QWORD *)v28 + 12);
          }
        }
        if ( (_BYTE)a3 )
        {
          if ( v39 < v41 )
          {
            WdLogSingleEntry2(3LL, v39, v41);
            WdLogGlobalForLineNumber = 6036;
LABEL_93:
            v7 = -1073741811;
            WdLogSingleEntry2(1LL, a5[i], -1073741811LL);
            v53 = a5[i];
            WdLogGlobalForLineNumber = 11676;
            DxgkLogInternalTriageEvent(
              v43,
              0x40000LL,
              v44,
              (__int64)L"Invalid monitored fence value 0x%I64x, returning 0x%I64x",
              v53,
              -1073741811LL,
              0LL,
              0LL);
            return v7;
          }
          if ( v39 == v41 )
          {
            WdLogSingleEntry1(3LL, v39);
            WdLogGlobalForLineNumber = 6045;
          }
        }
        else
        {
          if ( (int)v41 - (int)v39 > 0 )
          {
            WdLogSingleEntry2(3LL, (unsigned int)v39, (unsigned int)v41);
            WdLogGlobalForLineNumber = 6055;
            goto LABEL_93;
          }
          if ( (_DWORD)v41 == (_DWORD)v39 )
          {
            WdLogSingleEntry1(3LL, (unsigned int)v39);
            WdLogGlobalForLineNumber = 6064;
          }
        }
      }
    }
  }
  v12 = 1;
  v54 = 1;
  if ( !(_DWORD)v9 )
  {
    goto LABEL_29;
  }
  v55 = v9;
  v13 = (char *)v8 - (char *)a5;
  v14 = (__int64 *)a5;
  v15 = v9;
  do
  {
    v16 = *(__int64 *)((char *)v14 + v13);
    v17 = *(_DWORD *)(v16 + 48);
    if ( !*(_BYTE *)(v16 + 29) )
    {
      if ( v17 == 6 )
      {
        v19 = *(_QWORD *)(*(unsigned int *)(v16 + 80) + *(_QWORD *)(*(_QWORD *)(v16 + 64) + 192LL));
      }
      else
      {
        v18 = *(__int64 **)(v16 + 72);
        if ( *(_BYTE *)(v16 + 30) )
        {
          v19 = *v18;
        }
        else
        {
          v19 = *(unsigned int *)v18;
        }
      }
      WdLogSingleEntry3(4LL, *(__int64 *)((char *)v14 + v13), v19, *v14);
      v20 = *(__int64 *)((char *)v14 + v13);
      WdLogGlobalForLineNumber = 11714;
      v21 = *(_DWORD *)(v20 + 48);
      if ( v21 == 6 )
      {
        v37 = *v14;
        if ( !*(_BYTE *)(v20 + 28) )
        {
          *(_QWORD *)(v20 + 200) = v37;
          v15 = v55;
LABEL_19:
          v24 = *(__int64 *)((char *)v14 + v13);
          a3 = (struct _VIDSCH_SYNC_OBJECT **)*v14;
          if ( *(_DWORD *)(v24 + 48) == 6 )
          {
            if ( v10
              || (unsigned __int64)a3 > *(_QWORD *)(*(unsigned int *)(v24 + 80)
                                                  + *(_QWORD *)(*(_QWORD *)(v24 + 64) + 192LL)) )
            {
              v47 = *(_QWORD *)(v24 + 8);
              v48 = *(unsigned int *)(v24 + 80);
              v49 = *(_QWORD *)(*(_QWORD *)(v24 + 64) + 192LL);
              if ( *(_BYTE *)(v47 + 7083) )
              {
                *(_QWORD *)(v48 + v49) = a3;
              }
              else
              {
                LODWORD(v55) = 0;
                VidSchiUpdateNativeFenceCurrentValue(v47, *(_QWORD *)(v24 + 192), (__int64)a3, v48 + v49, &v55);
              }
            }
          }
          else
          {
            v25 = *(_QWORD **)(v24 + 72);
            if ( *(_BYTE *)(v24 + 30) )
            {
              if ( v10 || (unsigned __int64)a3 > *v25 )
              {
                *v25 = a3;
              }
            }
            else if ( v10 || *(_DWORD *)v25 - (int)a3 < 0 )
            {
              *(_DWORD *)v25 = (_DWORD)a3;
            }
          }
          v26 = *(__int64 *)((char *)v14 + v13);
          if ( *(_BYTE *)(v26 + 28) )
          {
            VidSchiPropagateCrossAdapterSignal(*(_QWORD *)(v26 + 8), *(_QWORD **)((char *)v14 + v13));
          }
          v12 = v54;
          goto LABEL_27;
        }
      }
      else
      {
        v54 = 0;
        if ( !*(_BYTE *)(v20 + 28) )
        {
          if ( !*(_BYTE *)(v20 + 31) || v10 )
          {
            v38 = *v14;
            if ( v21 == 2 )
            {
              *(_QWORD *)(v20 + 72) = v38;
            }
            else
            {
              *(_QWORD *)(v20 + 96) = v38;
            }
          }
          else
          {
            v22 = *v14;
            v23 = 72LL;
            if ( v21 != 2 )
            {
              v23 = 96LL;
            }
            if ( *(_QWORD *)(v23 + v20) < v22 )
            {
              if ( v21 == 2 )
              {
                *(_QWORD *)(v20 + 72) = v22;
              }
              else
              {
                *(_QWORD *)(v20 + 96) = v22;
              }
            }
          }
          goto LABEL_19;
        }
        v37 = *v14;
      }
      v45 = *(_QWORD *)(v20 + 344);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v45 + 8), &LockHandle);
      v46 = *(_QWORD *)(v45 + 40);
      if ( v46 >= v37 )
      {
        WdLogSingleEntry3(3LL, *(_QWORD *)(v20 + 16), v46, v37);
        WdLogGlobalForLineNumber = 6264;
      }
      else
      {
        *(_QWORD *)(v45 + 40) = v37;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v15 = v55;
      goto LABEL_19;
    }
    v42 = 0;
    if ( v17 == 6 )
    {
      v42 = v12;
    }
    v12 = v42;
    v54 = v42;
LABEL_27:
    ++v14;
    v55 = --v15;
  }
  while ( v15 );
  v8 = v59;
  v6 = v60;
  v7 = v61;
LABEL_29:
  if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
  {
    v62 = 0LL;
    v64 = 0;
    v66 = 0LL;
    v68 = 0;
    v70 = 0LL;
    v72 = 0;
    if ( (unsigned int)v9 <= 2 )
    {
      Pool2 = v63;
      v62 = v63;
      if ( (_DWORD)v9 )
      {
        memset(v63, 0, 8 * v9);
        Pool2 = v62;
      }
LABEL_38:
      v64 = v9;
      v65 = Pool2;
      if ( (unsigned int)v9 > 2 )
      {
        goto LABEL_60;
      }
      v29 = v67;
      v66 = v67;
      if ( (_DWORD)v9 )
      {
        memset(v67, 0, 4 * v9);
        v29 = v66;
      }
    }
    else
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v9 >= 8 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v9, '8aiV');
        v62 = Pool2;
        goto LABEL_38;
      }
      v65 = 0LL;
LABEL_60:
      if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 4 )
      {
        v29 = 0LL;
        v69 = 0LL;
        goto LABEL_63;
      }
      v29 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v9, '8aiV');
      v66 = v29;
    }
    v68 = v9;
    v69 = v29;
    if ( (unsigned int)v9 <= 2 )
    {
      v30 = v71;
      v70 = v71;
      if ( (_DWORD)v9 )
      {
        memset(v71, 0, 8 * v9);
        v30 = v70;
        goto LABEL_44;
      }
      goto LABEL_45;
    }
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 >= 8 )
    {
      v30 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v9, '8aiV');
      v70 = v30;
LABEL_44:
      v29 = v69;
LABEL_45:
      v72 = v9;
    }
    else
    {
LABEL_63:
      v30 = 0LL;
    }
    v73 = v30;
    if ( v65 && v29 && v30 && (_DWORD)v9 )
    {
      v32 = 0LL;
      a3 = (struct _VIDSCH_SYNC_OBJECT **)((char *)v6 - (char *)v8);
      v33 = v8;
      v34 = v9;
      do
      {
        v35 = (char *)v33 - (char *)v8;
        *(_QWORD *)&v65[(char *)v33 - (char *)v8] = *((_QWORD *)*v33 + 2);
        *(_DWORD *)&v69[v32] = *((unsigned __int8 *)*v33 + 29);
        if ( v6 )
        {
          v36 = *(__int64 *)((char *)a3 + (_QWORD)v33);
        }
        else
        {
          v36 = 0LL;
        }
        v32 += 4LL;
        ++v33;
        *(_QWORD *)&v73[v35] = v36;
        --v34;
      }
      while ( v34 );
      v30 = v73;
      v29 = v69;
    }
    if ( v65 && v29 && v30 && Microsoft_Windows_DxgKrnlEnableBits < 0 )
    {
      McTemplateK0qPR0PR0XR0TR0_EtwWriteTransfer(
        (__int64)v29,
        &EventVidSchiSignalSynchronizationObjectFromCpu,
        (__int64)a3,
        v9,
        (__int64)v8,
        (__int64)v65,
        (__int64)v30,
        (__int64)v29);
    }
    TraceDxgkSignalSynchronizationObjectArrays::~TraceDxgkSignalSynchronizationObjectArrays((TraceDxgkSignalSynchronizationObjectArrays *)&v62);
  }
  if ( v12 )
  {
    if ( (_DWORD)v9 )
    {
      v50 = v56;
      v51 = v9;
      v52 = v57;
      do
      {
        VidSchiUnwaitNativeFenceWaiters(v52, *v8++, (__int64)a3, v50);
        --v51;
      }
      while ( v51 );
    }
  }
  else
  {
    VidSchiUnwaitMonitoredFences(v57, *((_QWORD *)*v8 + 1), v56);
  }
  return v7;
}
