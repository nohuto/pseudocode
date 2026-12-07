/*
 * XREFs of PiControlGetSetDeviceStatus
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     KeReleaseGuardedMutex
 *     KeWaitForSingleObject
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PiControlCopyUserModeCallersBuffer
 *     PiControlGetUserFlagsFromDeviceNode
 *     PnpCancelDeviceActionRequest
 *     PnpDeleteDeviceActionRequest
 *     PnpRemoveDeviceActionRequestFromQueue
 *     PnpRequestDeviceAction
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiControlGetSetDeviceStatus(__int64 a1, unsigned __int16 *a2, unsigned int a3, char a4)
{
  SIZE_T v4; // rbx
  SIZE_T v5; // r12
  volatile void *v8; // rdi
  _QWORD *v9; // rbx
  _QWORD **v10; // rax
  __int64 v11; // rcx
  unsigned __int16 *v12; // r14
  _DWORD *v13; // rdi
  int v14; // eax
  int v15; // eax
  int v16; // edi
  PVOID Pool2; // rax
  PVOID v19; // rcx
  ULONG v20; // edx
  int v21; // eax
  int v22; // eax
  PVOID v23; // rsi
  NTSTATUS v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  struct _KLOCK_ENTRIES *v27; // r9
  int v28; // r15d
  unsigned __int16 *v29; // rax
  PVOID *v30; // r8
  __int64 *v31; // rdx
  _KEVENT *p_Event; // rcx
  PVOID v33; // [rsp+40h] [rbp-19h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v35; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int16 *v36; // [rsp+60h] [rbp+7h]
  _QWORD Buffer[2]; // [rsp+68h] [rbp+Fh] BYREF
  _KEVENT Event; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v39; // [rsp+C8h] [rbp+6Fh] BYREF

  v4 = *a2;
  v5 = a3;
  *(_OWORD *)P = 0LL;
  v33 = 0LL;
  LODWORD(v39) = 0;
  WORD1(P[0]) = v4;
  LOWORD(P[0]) = v4;
  memset(&Event, 0, sizeof(Event));
  if ( (unsigned __int16)(v4 - 1) <= 0x18Fu && (v4 & 1) == 0 )
  {
    v8 = (volatile void *)*((_QWORD *)a2 + 1);
    if ( a4 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, '  pP');
      P[1] = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v16 = PiControlCopyUserModeCallersBuffer(Pool2, v8, v4, 2, a4, 1);
      if ( v16 < 0 )
      {
        v19 = P[1];
        v20 = 0;
LABEL_22:
        ExFreePoolWithTag(v19, v20);
        return (unsigned int)v16;
      }
    }
    else
    {
      P[1] = *((PVOID *)a2 + 1);
    }
    Buffer[0] = 0LL;
    Buffer[1] = P;
    v9 = 0LL;
    ExAcquireFastMutex(&PnpDeviceReferenceTableLock);
    v10 = (_QWORD **)RtlLookupElementGenericTableAvl(&PnpDeviceReferenceTable, Buffer);
    if ( v10 )
    {
      v9 = *v10;
      if ( *v10 )
      {
        if ( *(_WORD *)v9 == 3 && (v11 = *(_QWORD *)(v9[39] + 40LL)) != 0 && *(_QWORD **)(v11 + 32) == v9 )
        {
          ObfReferenceObjectWithTag(v9, 'SpnP');
        }
        else
        {
          v9 = 0LL;
        }
      }
    }
    KeReleaseGuardedMutex(&PnpDeviceReferenceTableLock);
    if ( a4 && P[1] )
    {
      ExFreePoolWithTag(P[1], 0);
    }
    if ( !v9 )
    {
      return (unsigned int)-1073741810;
    }
    v12 = 0LL;
    v13 = *(_DWORD **)(v9[39] + 40LL);
    if ( !v13 )
    {
      v16 = -1073741810;
      goto LABEL_17;
    }
    if ( v13 == IopRootDeviceNode && *((_DWORD *)a2 + 4) )
    {
      v16 = -1073741790;
      goto LABEL_17;
    }
    v14 = *((_DWORD *)a2 + 4);
    if ( !v14 )
    {
      PiControlGetUserFlagsFromDeviceNode((__int64)v13, (int *)a2 + 5);
      *((_DWORD *)a2 + 6) = v13[101];
      v15 = v13[102];
      v16 = 0;
      *((_DWORD *)a2 + 8) = v15;
      goto LABEL_17;
    }
    v21 = v14 - 1;
    if ( v21 )
    {
      if ( v21 == 1 )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v22 = PnpRequestDeviceAction(v9, 1, 0, 0LL, (__int64)&Event, (__int64)&v39, &v33);
        v16 = v22;
LABEL_34:
        if ( v22 >= 0 )
        {
          v24 = KeWaitForSingleObject(&Event, Executive, 0, 1u, 0LL);
          v23 = v33;
          v16 = v24;
          if ( v24 == STATUS_ALERTED )
          {
            if ( (unsigned int)PnpRemoveDeviceActionRequestFromQueue(v33) )
            {
              v16 = -1073741536;
LABEL_36:
              if ( v23 )
              {
                PnpDeleteDeviceActionRequest(v23);
              }
              goto LABEL_17;
            }
            PnpCancelDeviceActionRequest((__int64)v23, v25, v26, v27);
            v16 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          }
          if ( !v16 )
          {
            v16 = v39;
          }
          goto LABEL_36;
        }
LABEL_35:
        v23 = v33;
        goto LABEL_36;
      }
      v16 = -1073741808;
LABEL_17:
      ObfDereferenceObjectWithTag(v9, 'SpnP');
      if ( v16 >= 0 || !v12 )
      {
        return (unsigned int)v16;
      }
      v20 = 1433431632;
      v19 = v12;
      goto LABEL_22;
    }
    v28 = *((_DWORD *)a2 + 7) & 1;
    if ( v28 )
    {
      v29 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'UpnP');
      v12 = v29;
      if ( !v29 )
      {
        v16 = -1073741670;
        goto LABEL_17;
      }
      memmove(v29, a2, v5);
      v36 = v12;
    }
    else
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v36 = a2;
    }
    v35 = 0LL;
    v30 = &v33;
    if ( v28 )
    {
      v30 = 0LL;
    }
    v31 = &v39;
    if ( v28 )
    {
      v31 = 0LL;
    }
    p_Event = &Event;
    if ( v28 )
    {
      p_Event = 0LL;
    }
    v22 = PnpRequestDeviceAction(v9, 15, 0, &v35, (__int64)p_Event, (__int64)v31, v30);
    v16 = v22;
    if ( v28 )
    {
      goto LABEL_35;
    }
    goto LABEL_34;
  }
  return 3221225485LL;
}
