/*
 * XREFs of WmipReceiveNotifications
 * Callers:
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_2125881658__private_IsEnabledDeviceUsageNoInline
 *     IofCompleteRequest
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseMutant
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     WmipClearIrpObjectList
 *     WmipCompleteGuidIrpWithError
 *     WmipCopyFromEventQueues
 */

__int64 __fastcall WmipReceiveNotifications(unsigned int *a1, int *a2, IRP *a3)
{
  int v3; // r13d
  unsigned int v4; // r12d
  unsigned int v5; // r15d
  unsigned __int64 v6; // rbx
  _BYTE *Pool2; // r14
  unsigned int v11; // eax
  unsigned int v12; // r13d
  _DWORD *v13; // r13
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  unsigned __int64 v19; // r12
  unsigned int i; // r13d
  __int64 v21; // rcx
  __int64 v22; // r9
  unsigned int v23; // eax
  __int64 v24; // rax
  unsigned int *v25; // r8
  int v26; // edi
  int v27; // ebx
  int v28; // ebx
  __int64 v29; // rax
  unsigned int *v30; // r8
  int v31; // edi
  union _IRP::$66699B8BF83DC91F51A70E4C6E3F33A6 *p_Tail; // rcx
  unsigned int v33; // edx
  struct _LIST_ENTRY *v34; // r8
  struct _LIST_ENTRY *Blink; // r9
  bool v36; // bl
  unsigned int j; // ebx
  unsigned int v38; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+50h] [rbp-B0h]
  NTSTATUS v41; // [rsp+54h] [rbp-ACh]
  int v42; // [rsp+58h] [rbp-A8h]
  int v43; // [rsp+5Ch] [rbp-A4h]
  int v44; // [rsp+60h] [rbp-A0h]
  int v45; // [rsp+64h] [rbp-9Ch]
  int *v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  __int64 v48; // [rsp+78h] [rbp-88h]
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v51[256]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = *a1;
  v5 = 0;
  v6 = (unsigned int)*a2;
  v46 = a2;
  v38 = 0;
  if ( v4 <= 0x10 )
  {
    Pool2 = v51;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v4, 'pimW');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v11 = 0;
  LOBYTE(v40) = 0;
  LOBYTE(v43) = 0;
  LOBYTE(v3) = 0;
  v42 = v3;
  v44 = 0;
  v45 = 0;
  v47 = 0LL;
  v48 = 0LL;
  LODWORD(v39) = 0;
  if ( v4 )
  {
    while ( 1 )
    {
      Object = 0LL;
      v41 = ObReferenceObjectByHandle(*(HANDLE *)&a1[2 * v11 + 2], 4u, WmipGuidObjectType, 1, &Object, 0LL);
      v12 = v41;
      if ( v41 < 0 )
      {
        break;
      }
      v13 = Object;
      v14 = 0;
      if ( v5 )
      {
        while ( Object != *(PVOID *)&Pool2[16 * v14] )
        {
          if ( ++v14 >= v5 )
          {
            goto LABEL_10;
          }
        }
        ObfDereferenceObjectWithTag(Object, 'tlfD');
      }
      else
      {
LABEL_10:
        v15 = (unsigned __int8)v42;
        if ( *((_QWORD *)Object + 9) )
        {
          v15 = 1;
        }
        v42 = v15;
        v16 = v5++;
        *(_QWORD *)&Pool2[16 * v16] = Object;
        if ( *((_QWORD *)v13 + 12) )
        {
          v17 = (unsigned __int8)v43;
          if ( v13[29] )
          {
            v17 = 1;
          }
          v43 = v17;
        }
        if ( *((_QWORD *)v13 + 16) )
        {
          v18 = (unsigned __int8)v40;
          if ( v13[37] )
          {
            v18 = 1;
          }
          v40 = v18;
        }
        v44 += (v13[29] + 7) & 0xFFFFFFF8;
        v45 += (v13[37] + 7) & 0xFFFFFFF8;
        if ( (unsigned int)Feature_2125881658__private_IsEnabledDeviceUsageNoInline() )
        {
          v47 += (v13[29] + 7) & 0xFFFFFFF8;
          v48 += (v13[37] + 7) & 0xFFFFFFF8;
        }
      }
      v11 = v39 + 1;
      LODWORD(v39) = v11;
      if ( v11 >= v4 )
      {
        LOBYTE(v3) = v42;
        goto LABEL_26;
      }
    }
  }
  else
  {
    v41 = STATUS_INVALID_PARAMETER;
LABEL_26:
    v19 = (v48 + v47) & -(__int64)((unsigned int)Feature_2125881658__private_IsEnabledDeviceUsageNoInline() != 0);
    if ( (_BYTE)v3 == 1 )
    {
      for ( i = 0; i < v5; ++i )
      {
        v21 = *(_QWORD *)&Pool2[16 * i];
        if ( *(_QWORD *)(v21 + 72) )
        {
          WmipCompleteGuidIrpWithError(v21);
        }
      }
    }
    if ( (unsigned __int8)v40 | (unsigned __int8)v43 )
    {
      if ( (unsigned int)Feature_2125881658__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v19 <= 0xFFFFFFFF )
        {
          if ( v19 > v6 )
          {
            v28 = 56;
            a1[11] = 32;
            *a1 = 56;
            a1[12] = v19;
          }
          else
          {
            v29 = 0LL;
            v30 = a1;
            v39 = 0LL;
            if ( (_BYTE)v43 )
            {
              WmipCopyFromEventQueues((__int64)Pool2, v5, (char *)a1, v22, &v38, &v39, 1);
              v29 = v39;
              v30 = (unsigned int *)((char *)a1 + v38);
              v31 = v6 - v38;
            }
            else
            {
              v31 = v6;
            }
            if ( (_BYTE)v40 )
            {
              WmipCopyFromEventQueues((__int64)Pool2, v5, (char *)v30, v22, &v38, &v39, 0);
              v31 -= v38;
              v29 = v39;
            }
            if ( v29 )
            {
              *(_DWORD *)(v29 + 12) = 0;
            }
            v28 = v6 - v31;
          }
          v12 = v41;
        }
        else
        {
          v28 = 0;
          v12 = -1073741675;
        }
        *v46 = v28;
      }
      else
      {
        v23 = v45 + v44;
        if ( v45 + v44 > (unsigned int)v6 )
        {
          v27 = 56;
          a1[11] = 32;
          *a1 = 56;
          a1[12] = v23;
        }
        else
        {
          v24 = 0LL;
          v25 = a1;
          v39 = 0LL;
          if ( (_BYTE)v43 )
          {
            WmipCopyFromEventQueues((__int64)Pool2, v5, (char *)a1, v22, &v38, &v39, 1);
            v24 = v39;
            v25 = (unsigned int *)((char *)a1 + v38);
            v26 = v6 - v38;
          }
          else
          {
            v26 = v6;
          }
          if ( (_BYTE)v40 )
          {
            WmipCopyFromEventQueues((__int64)Pool2, v5, (char *)v25, v22, &v38, &v39, 0);
            v26 -= v38;
            v24 = v39;
          }
          if ( v24 )
          {
            *(_DWORD *)(v24 + 12) = 0;
          }
          v27 = v6 - v26;
        }
        v12 = v41;
        *v46 = v27;
      }
    }
    else
    {
      p_Tail = &a3->Tail;
      v33 = 0;
      *(_QWORD *)&LockHandle.OldIrql = 0LL;
      a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = &a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry;
      a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = &a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry;
      for ( LockHandle.LockQueue = 0LL; v33 < v5; a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = v34 + 5 )
      {
        v34 = *(struct _LIST_ENTRY **)&Pool2[16 * v33];
        v34[4].Blink = (struct _LIST_ENTRY *)a3;
        Blink = a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink;
        if ( (union _IRP::$66699B8BF83DC91F51A70E4C6E3F33A6 *)Blink->Flink != p_Tail )
        {
          __fastfail(3u);
        }
        v34[5].Blink = Blink;
        v34[5].Flink = &p_Tail->Overlay.DeviceQueueEntry.DeviceListEntry;
        ++v33;
        Blink->Flink = v34 + 5;
      }
      v36 = 0;
      v12 = 259;
      a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      KeAcquireInStackQueuedSpinLock(&WmipCancelSpinLock, &LockHandle);
      _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)WmipNotificationIrpCancel);
      if ( a3->Cancel )
      {
        WmipClearIrpObjectList(a3);
        v12 = -1073741536;
        v36 = _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, 0LL) != 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v36 )
      {
        a3->IoStatus.Status = STATUS_CANCELLED;
        a3->IoStatus.Information = 0LL;
        IofCompleteRequest(a3, 0);
      }
      *v46 = 0;
    }
  }
  KeReleaseMutant(&WmipSMMutex, 1, 0, 0);
  for ( j = 0; j < v5; ++j )
  {
    ObfDereferenceObjectWithTag(*(PVOID *)&Pool2[16 * j], 'tlfD');
  }
  if ( Pool2 != v51 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v12;
}
