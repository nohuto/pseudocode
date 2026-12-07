/*
 * XREFs of PnpQueueQueryAndRemoveEvent
 * Callers:
 *     PiCMQueryRemove
 *     PnpRequestDeviceEjectExWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PnpAllocateCriticalMemory
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDiagnosticTraceDeviceOperation
 *     PnpDiagnosticTraceObject
 *     PnpInitializeTargetDeviceRemoveEvent
 *     PnpInsertEventInQueue
 *     PnpRemoveEventFromQueue
 */

__int64 __fastcall PnpQueueQueryAndRemoveEvent(unsigned __int16 *a1, char *a2, _WORD *a3, _WORD *a4, char a5, int a6)
{
  int v8; // r13d
  char *v9; // rsi
  char *v11; // r15
  _WORD *v12; // r14
  _QWORD *v13; // rax
  __int64 v14; // rax
  PVOID v15; // rcx
  __int64 v16; // rax
  int v17; // ebx
  int v18; // r12d
  int v19; // r13d
  char *CriticalMemory; // rax
  __int64 v21; // rdi
  int inserted; // ebx
  unsigned int v23; // ecx
  _WORD *v24; // rdi
  PVOID v25; // rcx
  __int64 v27; // rbx
  char *Pool2; // rax
  int v29; // edx
  _WORD *i; // rcx
  int v31; // eax
  char v32; // [rsp+70h] [rbp-78h]
  int v33; // [rsp+74h] [rbp-74h] BYREF
  BOOL v34; // [rsp+78h] [rbp-70h]
  _DWORD Size[3]; // [rsp+7Ch] [rbp-6Ch]
  __int64 v36; // [rsp+88h] [rbp-60h]
  PVOID P; // [rsp+90h] [rbp-58h]
  _KEVENT Event; // [rsp+98h] [rbp-50h] BYREF
  int v42; // [rsp+110h] [rbp+28h]

  Event.Header.WaitListHead.Blink = 0LL;
  v33 = 0;
  v32 = 0;
  *(_DWORD *)a2 = 0;
  v8 = a5 & 8;
  v36 = 8LL;
  v42 = v8;
  v9 = a2;
  v11 = 0LL;
  *(_OWORD *)&Event.Header.Lock = 0LL;
  v12 = 0LL;
  if ( v8 )
  {
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEject_Start, a1);
  }
  v13 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)a1, 0x43706E50u);
  *(_QWORD *)&Size[1] = v13;
  if ( !v13 )
  {
    inserted = -1073741810;
    goto LABEL_30;
  }
  v14 = v13[39];
  P = 0LL;
  v15 = *(PVOID *)(v14 + 40);
  if ( !v15 )
  {
    inserted = -1073741810;
    goto LABEL_27;
  }
  if ( v15 == IopRootDeviceNode )
  {
    inserted = -1073741790;
    goto LABEL_27;
  }
  v16 = *(unsigned int *)a4;
  if ( (_DWORD)v16 )
  {
    v27 = *(unsigned int *)a4;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v16 + 20, '  pP');
    v11 = Pool2;
    if ( !Pool2 )
    {
      inserted = -1073741670;
      goto LABEL_27;
    }
    memset_0(Pool2, 0, v27 + 20);
    v36 = (__int64)(v11 + 12);
    *(_QWORD *)(v11 + 12) = v11 + 20;
    v12 = v11 + 4;
    v17 = 0;
    *((_WORD *)v11 + 3) = *a4;
    *((_WORD *)v11 + 2) = 0;
    v32 = 1;
  }
  else
  {
    v17 = 1;
  }
  if ( v8 && a6 )
  {
    v17 = 1;
  }
  v34 = (a5 & 0xB) != 0;
  if ( (a5 & 2) != 0 )
  {
    v18 = 22;
  }
  else
  {
    if ( v8 )
    {
      v18 = 47;
      v19 = 1;
      goto LABEL_12;
    }
    v18 = 21;
  }
  v19 = 0;
LABEL_12:
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v33 = 259;
  if ( PnpShutdownEvent.Header.SignalState
    && !_InterlockedCompareExchange64((volatile signed __int64 *)&PnpDeviceActionThread, 0LL, 0LL) )
  {
    inserted = -1073741431;
  }
  else
  {
    Size[0] = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Size[1] + 312LL) + 40LL) + 40LL) + 202;
    CriticalMemory = (char *)PnpAllocateCriticalMemory(0, POOL_FLAG_PAGED, Size[0], 0x4B706E50u);
    v21 = (__int64)CriticalMemory;
    if ( CriticalMemory )
    {
      PnpInitializeTargetDeviceRemoveEvent(
        CriticalMemory,
        Size[0],
        *(PVOID *)&Size[1],
        0,
        v34,
        v19,
        v17,
        v18,
        0,
        (__int64)&Event,
        (__int64)&v33,
        (__int64)v11,
        (__int64)v12);
      ++*(_DWORD *)(v21 + 64);
      *(_QWORD *)(v21 + 32) = 0LL;
      *(_QWORD *)(v21 + 40) = 0LL;
      P = (PVOID)v21;
      inserted = PnpInsertEventInQueue(v21);
      if ( inserted >= 0 )
      {
        inserted = KeWaitForSingleObject(&Event, Executive, 0, 1u, 0LL);
        if ( inserted != 257 )
        {
          goto LABEL_17;
        }
        if ( (unsigned int)PnpRemoveEventFromQueue((PVOID)v21) )
        {
          inserted = -1073741536;
        }
        else
        {
          if ( _InterlockedExchange((volatile __int32 *)(v21 + 68), 1) )
          {
            inserted = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
LABEL_17:
            if ( inserted >= 0 )
            {
              inserted = v33;
            }
            if ( v11 )
            {
              *(_DWORD *)a2 = *(_DWORD *)v11;
            }
            if ( v12 )
            {
              v23 = (unsigned __int16)*v12;
              if ( (_WORD)v23 )
              {
                if ( v23 >= *(_DWORD *)a4 )
                {
                  LOWORD(v23) = *a4 - 2;
                  *v12 = v23;
                }
                v24 = a3;
                memmove(a3, *(const void **)v36, (unsigned __int16)v23);
                a3[(unsigned __int64)(unsigned __int16)*v12 >> 1] = 0;
              }
              else
              {
                v24 = a3;
              }
              *(_DWORD *)a4 = (unsigned __int16)*v12;
            }
            else
            {
              v24 = a3;
            }
            if ( *(_DWORD *)a2 == 6 && *(_DWORD *)a4 >= 2u )
            {
              v29 = 0;
              for ( i = v24; *i; ++i )
              {
                if ( *i == 92 )
                {
                  v31 = v29++;
                  if ( v31 == 2 )
                  {
                    *i = 0;
                    break;
                  }
                }
              }
              if ( v29 == 3 )
              {
                *(_DWORD *)a4 = (unsigned __int16)((_WORD)i - (_WORD)v24);
              }
            }
            goto LABEL_26;
          }
          *(_BYTE *)(v21 + 72) = 1;
          _InterlockedExchange((volatile __int32 *)(v21 + 68), 0);
          inserted = -1073741536;
          v32 = 0;
        }
      }
    }
    else
    {
      inserted = -1073741670;
    }
  }
LABEL_26:
  v8 = v42;
  v9 = a2;
LABEL_27:
  ObfDereferenceObjectWithTag(*(PVOID *)&Size[1], 'CpnP');
  v25 = P;
  if ( P && _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(v25, 'KpnP');
  }
LABEL_30:
  if ( v8 )
  {
    PnpDiagnosticTraceDeviceOperation(&KMPnPEvt_DeviceEject_Stop, a1, inserted, (__int64)v12, *v9);
  }
  if ( v32 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)inserted;
}
