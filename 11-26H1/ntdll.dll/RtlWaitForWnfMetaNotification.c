/*
 * XREFs of RtlWaitForWnfMetaNotification
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtQueryWnfStateNameInformation
 *     NtWaitForSingleObject
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlUnsubscribeWnfNotificationWaitForCompletion
 *     ZwCreateEvent
 */

__int64 __fastcall RtlWaitForWnfMetaNotification(WNF_STATE_NAME a1, int a2, unsigned int a3, __int64 a4, int *a5)
{
  __int64 v5; // rsi
  int v7; // r13d
  int v8; // r12d
  int v9; // eax
  int v10; // edi
  NTSTATUS Event; // ebx
  int v13; // eax
  int Buffer; // [rsp+50h] [rbp-31h] BYREF
  int v15; // [rsp+54h] [rbp-2Dh]
  int v16; // [rsp+58h] [rbp-29h]
  int i; // [rsp+5Ch] [rbp-25h]
  unsigned int v18; // [rsp+60h] [rbp-21h]
  __int64 v19; // [rsp+68h] [rbp-19h] BYREF
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp-11h] BYREF
  HANDLE EventHandle[2]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v22; // [rsp+88h] [rbp+7h]
  WNF_STATE_NAME StateName; // [rsp+90h] [rbp+Fh] BYREF

  v5 = 0LL;
  v18 = a3;
  StateName = a1;
  v22 = 0LL;
  *a5 = 0;
  Timeout.QuadPart = 0LL;
  Buffer = 0;
  *(_OWORD *)EventHandle = 0LL;
  if ( (a2 & 0xFFFFFFF1) != 0 )
  {
    Event = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v15 = a2 & 2;
    v7 = a2 & 6;
    v8 = a2 & 0x11;
    v16 = a2 & 4;
    v9 = a2 & 8;
    for ( i = v9; ; v9 = i )
    {
      v10 = 0;
      if ( v9 )
      {
        Event = NtQueryWnfStateNameInformation(&StateName, WnfInfoIsQuiescent, 0LL, &Buffer, 4u);
        if ( Event < 0 )
        {
          goto LABEL_10;
        }
        if ( Buffer )
        {
          v10 = 8;
        }
      }
      if ( v7 )
      {
        Event = NtQueryWnfStateNameInformation(&StateName, WnfInfoSubscribersPresent, 0LL, &Buffer, 4u);
        if ( Event < 0 )
        {
          goto LABEL_10;
        }
        if ( Buffer )
        {
          if ( v15 )
          {
            v10 |= 2u;
          }
        }
        else if ( v16 )
        {
          v10 |= 4u;
        }
      }
      if ( v10 )
      {
        *a5 = v10;
        Event = 0;
        goto LABEL_10;
      }
      if ( v5 )
      {
        break;
      }
      Event = ZwCreateEvent(&EventHandle[1], 0x1F0003u, 0LL, NotificationEvent, 0);
      if ( Event < 0 )
      {
        goto LABEL_12;
      }
      v19 = 0LL;
      if ( !a2 || v8 )
      {
        Event = STATUS_INVALID_PARAMETER;
        goto LABEL_10;
      }
      v13 = RtlpSubscribeWnfStateChangeNotificationInternal(
              &v19,
              *(_QWORD *)&StateName,
              -1,
              (__int64)RtlpWnfMetaCallbackProc,
              (__int64)EventHandle,
              0LL,
              0,
              1,
              a2);
      v5 = v19;
      Event = v13;
      if ( v13 < 0 )
      {
        goto LABEL_10;
      }
    }
    Timeout.QuadPart = -10000LL * v18;
    Event = NtWaitForSingleObject(EventHandle[1], 0, &Timeout);
    if ( !Event )
    {
      *a5 = (int)EventHandle[0];
    }
LABEL_10:
    if ( v5 )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
    }
  }
LABEL_12:
  if ( EventHandle[1] )
  {
    NtClose(EventHandle[1]);
  }
  return (unsigned int)Event;
}
