/*
 * XREFs of VidSchiCompleteSignalSyncObject
 * Callers:
 *     ?VidSchiCompleteHwQueueSignalPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     VidSchiCompleteSignalCommmand
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitSignalToHwQueue
 * Callees:
 *     ?UnblockCpuWaiter@@YA_NPEAUVIDSCH_CPU_WAITER@@PEAU_VIDSCH_SYNC_OBJECT@@PEA_K@Z
 *     _guard_dispatch_icall
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiPropagateCrossAdapterSignal
 *     VidSchiUnblockUnorderedWaiter
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUnwaitWaitQueuePacket
 *     VidSchiUpdateNativeFenceCurrentValue
 *     VidSchiUpdateNativeFenceMonitoredValue
 */

void __fastcall VidSchiCompleteSignalSyncObject(
        HwQueueStagingList *this,
        struct _VIDSCH_SYNC_OBJECT *a2,
        char a3,
        __int64 *a4,
        char a5)
{
  __int64 v5; // r12
  int v7; // edx
  __int64 *v11; // rax
  __int64 v12; // r8
  bool v13; // zf
  unsigned __int64 v14; // r8
  unsigned __int64 *v15; // rax
  _DWORD *v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rbp
  struct _VIDSCH_SYNC_OBJECT *v19; // r14
  _QWORD *v20; // r14
  unsigned __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  unsigned int v26; // ecx
  struct _VIDSCH_SYNC_OBJECT *v27; // rdx
  struct _VIDSCH_SYNC_OBJECT *v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 *v31; // rdi
  struct _VIDSCH_SYNC_OBJECT *v32; // r14
  __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r9
  __int64 v40; // r13
  unsigned __int64 v41; // rcx
  __int64 v42; // rax
  char *v43; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v45; // [rsp+88h] [rbp+10h] BYREF

  v5 = *((_QWORD *)a2 + 1);
  v7 = *((_DWORD *)a2 + 12);
  if ( v7 == 6 )
  {
LABEL_2:
    if ( *((_BYTE *)a2 + 29) )
    {
      goto LABEL_13;
    }
    if ( v7 == 6 )
    {
      v12 = *(_QWORD *)(*((unsigned int *)a2 + 20) + *(_QWORD *)(*((_QWORD *)a2 + 8) + 192LL));
    }
    else
    {
      v11 = (__int64 *)*((_QWORD *)a2 + 9);
      if ( *((_BYTE *)a2 + 30) )
      {
        v12 = *v11;
      }
      else
      {
        v12 = *(unsigned int *)v11;
      }
    }
    WdLogSingleEntry3(4LL, (__int64)a2, v12, *a4);
    v13 = *((_DWORD *)a2 + 12) == 6;
    v14 = *a4;
    WdLogGlobalForLineNumber = 27844;
    if ( v13 )
    {
      if ( a3 || v14 > *(_QWORD *)(*((unsigned int *)a2 + 20) + *(_QWORD *)(*((_QWORD *)a2 + 8) + 192LL)) )
      {
        v37 = *((_QWORD *)a2 + 1);
        v38 = *((unsigned int *)a2 + 20);
        v39 = *(_QWORD *)(*((_QWORD *)a2 + 8) + 192LL);
        if ( *(_BYTE *)(v37 + 7083) )
        {
          *(_QWORD *)(v39 + v38) = v14;
        }
        else
        {
          LODWORD(v45) = 0;
          VidSchiUpdateNativeFenceCurrentValue(v37, *((_QWORD *)a2 + 24), v14, v38 + v39, &v45);
        }
      }
    }
    else if ( *((_BYTE *)a2 + 30) )
    {
      v15 = (unsigned __int64 *)*((_QWORD *)a2 + 9);
      if ( a3 || v14 > *v15 )
      {
        *v15 = v14;
      }
    }
    else
    {
      v16 = (_DWORD *)*((_QWORD *)a2 + 9);
      if ( a3 || *v16 - (int)v14 < 0 )
      {
        *v16 = v14;
      }
    }
    if ( *((_DWORD *)a2 + 12) != 6 )
    {
      VidSchiUnwaitMonitoredFences(this, v5, 0LL);
      goto LABEL_13;
    }
    v17 = -1LL;
    v18 = *(_QWORD *)(*((unsigned int *)a2 + 20) + *(_QWORD *)(*((_QWORD *)a2 + 8) + 192LL));
    v19 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 26);
    if ( v19 == (struct _VIDSCH_SYNC_OBJECT *)((char *)a2 + 208) )
    {
LABEL_20:
      v20 = (_QWORD *)*((_QWORD *)a2 + 32);
      while ( v20 != (_QWORD *)((char *)a2 + 256) )
      {
        v43 = (char *)v20[2];
        v20 = (_QWORD *)*v20;
        v45 = -1LL;
        if ( !(unsigned __int8)UnblockCpuWaiter(v43, a2, &v45) && v45 < v17 )
        {
          v17 = v45;
        }
      }
      if ( v17 == -1LL )
      {
        v22 = (2 * *((_DWORD *)a2 + 13)) >> 1;
        if ( v22 != 3 && v22 != 4 && !*((_BYTE *)a2 + 28) )
        {
          v23 = *((_QWORD *)a2 + 1);
          v24 = *((unsigned int *)a2 + 36);
          v25 = *(_QWORD *)(*((_QWORD *)a2 + 16) + 192LL);
          if ( *(_BYTE *)(v23 + 7083) )
          {
            *(_QWORD *)(v25 + v24) = -1LL;
          }
          else
          {
            VidSchiUpdateNativeFenceMonitoredValue(v23, *((_QWORD *)a2 + 24), -1LL, v24 + v25);
          }
        }
      }
      else
      {
        v21 = *(_QWORD *)(*((unsigned int *)a2 + 36) + *(_QWORD *)(*((_QWORD *)a2 + 16) + 192LL));
        if ( v17 > v21 )
        {
          WdLogSingleEntry3(4LL, v18, v21, v17);
          WdLogGlobalForLineNumber = 27571;
        }
      }
      goto LABEL_13;
    }
    while ( 1 )
    {
      v40 = (__int64)v19 - 312;
      v41 = *((_QWORD *)v19 + 2);
      v19 = *(struct _VIDSCH_SYNC_OBJECT **)v19;
      if ( !*((_BYTE *)a2 + 29) )
      {
        if ( *((_DWORD *)a2 + 12) == 6 || *((_BYTE *)a2 + 30) )
        {
          if ( v18 < v41 )
          {
LABEL_74:
            if ( v41 < v17 )
            {
              v17 = v41;
            }
            goto LABEL_81;
          }
        }
        else if ( (int)v18 - (int)v41 < 0 )
        {
          goto LABEL_74;
        }
      }
      v42 = *(_QWORD *)(v40 + 88);
      if ( v42 )
      {
        v45 = *(_QWORD *)(v42 + 104);
      }
      else
      {
        v45 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 96) + 40LL) + 8LL);
      }
      if ( (*(_DWORD *)(v40 + 280) & 4) != 0 )
      {
        VidSchiUnblockUnorderedWaitQueuePacket(this, v40, 0LL);
      }
      VidSchiUnwaitWaitQueuePacket(this, v40, 0LL, 0LL);
      VidSchiCheckPendingDeviceCommand((_QWORD *)v45);
LABEL_81:
      if ( v19 == (struct _VIDSCH_SYNC_OBJECT *)((char *)a2 + 208) )
      {
        goto LABEL_20;
      }
    }
  }
  switch ( v7 )
  {
    case 0:
      *((_QWORD *)a2 + 8) = 0LL;
      v28 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 26);
      if ( v28 != (struct _VIDSCH_SYNC_OBJECT *)((char *)a2 + 208) )
      {
        v29 = (__int64)v28 - 296;
        v30 = *(_QWORD *)(v29 + 88);
        if ( !v30 )
        {
          v30 = *(_QWORD *)(v29 + 96);
        }
        *((_QWORD *)a2 + 8) = v30;
        VidSchiUnwaitWaitQueuePacket(this, v29, 0LL, 0LL);
      }
      break;
    case 1:
      v26 = *((_DWORD *)a2 + 16);
      if ( v26 < *((_DWORD *)a2 + 17) )
      {
        *((_DWORD *)a2 + 16) = v26 + 1;
        v27 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 26);
        if ( v27 != (struct _VIDSCH_SYNC_OBJECT *)((char *)a2 + 208) )
        {
          *((_DWORD *)a2 + 16) = v26;
          VidSchiUnwaitWaitQueuePacket(this, (__int64)v27 - 296, 0LL, 0LL);
        }
      }
      break;
    case 2:
      if ( *((_BYTE *)a2 + 28) )
      {
        v36 = *((_QWORD *)a2 + 43);
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v36 + 8), &LockHandle);
        if ( *(_QWORD *)(v36 + 32) < (unsigned __int64)*a4 )
        {
          *(_QWORD *)(v36 + 32) = *a4;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v31 = (__int64 *)((char *)a2 + 80);
      }
      else
      {
        v31 = (__int64 *)((char *)a2 + 80);
        if ( *((_QWORD *)a2 + 10) < (unsigned __int64)*a4 )
        {
          *v31 = *a4;
        }
      }
      if ( *((_DWORD *)a2 + 10) )
      {
        VidSchiUnblockUnorderedWaiter(this, (__int64)a2, 0LL);
      }
      v32 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 26);
      while ( v32 != (struct _VIDSCH_SYNC_OBJECT *)((char *)a2 + 208) )
      {
        v33 = (__int64)v32 - 296;
        v32 = *(struct _VIDSCH_SYNC_OBJECT **)v32;
        if ( *((_BYTE *)a2 + 28) )
        {
          v34 = *(_QWORD *)(*((_QWORD *)a2 + 43) + 32LL);
        }
        else
        {
          v34 = *v31;
        }
        if ( *(_QWORD *)(v33 + 328) <= v34 )
        {
          VidSchiUnwaitWaitQueuePacket(this, v33, 0LL, 0LL);
        }
      }
      break;
    case 3:
      if ( *((_BYTE *)a2 + 32) )
      {
        ((void (__fastcall *)(_QWORD))DxgCoreInterface[72])(*((_QWORD *)a2 + 9));
      }
      else
      {
        KeSetEvent(*((PRKEVENT *)a2 + 8), 0, 0);
      }
      break;
    case 4:
    case 5:
      goto LABEL_2;
    default:
      break;
  }
LABEL_13:
  if ( *((_BYTE *)a2 + 28) )
  {
    if ( a5 )
    {
      v35 = *((_DWORD *)a2 + 12);
      if ( v35 == 2 || (unsigned int)(v35 - 4) <= 2 )
      {
        VidSchiPropagateCrossAdapterSignal(v5, a2);
      }
    }
  }
}
