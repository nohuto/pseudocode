/*
 * XREFs of PiQueueDeviceRequest
 * Callers:
 *     PiCMDeleteDeviceWorker
 *     PiCMDeviceAction
 * Callees:
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     PnpCancelDeviceActionRequest
 *     PnpDeleteDeviceActionRequest
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpRemoveDeviceActionRequestFromQueue
 *     PnpRequestDeviceAction
 */

__int64 __fastcall PiQueueDeviceRequest(__int64 a1, int a2, int a3, unsigned __int64 a4)
{
  _QWORD *v7; // rax
  void *v8; // rdi
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF
  PVOID P; // [rsp+A8h] [rbp+20h] BYREF

  P = 0LL;
  memset(&Event, 0, sizeof(Event));
  if ( a4 )
  {
    *(_DWORD *)a4 = 0;
  }
  v7 = PnpDeviceObjectFromDeviceInstanceWithTag(a1, 0x43706E50u);
  v8 = v7;
  if ( v7 && *(_QWORD *)(v7[39] + 40LL) )
  {
    if ( a3 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
    }
    v9 = PnpRequestDeviceAction(
           v8,
           a2,
           0,
           0LL,
           (unsigned __int64)&Event & -(__int64)(a3 != 0),
           a4 & -(__int64)(a3 != 0),
           (_QWORD *)((unsigned __int64)&P & -(__int64)(a3 != 0)));
    if ( v9 >= 0 )
    {
      if ( a3 )
      {
        v9 = KeWaitForSingleObject(&Event, Executive, 0, 1u, 0LL);
        if ( v9 == 257 )
        {
          if ( (unsigned int)PnpRemoveDeviceActionRequestFromQueue(P) )
          {
            v9 = -1073741536;
          }
          else
          {
            PnpCancelDeviceActionRequest((__int64)P, v10, v11, v12);
            v9 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          }
        }
      }
    }
  }
  else
  {
    v9 = -1073741810;
  }
  if ( P )
  {
    PnpDeleteDeviceActionRequest(P);
  }
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8, 'CpnP');
  }
  return (unsigned int)v9;
}
