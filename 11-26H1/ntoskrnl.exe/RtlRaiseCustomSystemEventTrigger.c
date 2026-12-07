/*
 * XREFs of RtlRaiseCustomSystemEventTrigger
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlpCtAllocateMemory
 *     RtlpCtContextFree
 *     RtlpCtContextInit
 *     RtlpCtFreeMemory
 *     RtlpCtQueueWorkItem
 *     ZwQueryWnfStateData
 *     ZwQueryWnfStateNameInformation
 *     ZwUpdateWnfStateData
 */

DWORD RtlRaiseCustomSystemEventTrigger(PCUSTOM_SYSTEM_EVENT_TRIGGER_CONFIG TriggerConfig)
{
  PVOID *v1; // rsi
  signed int updated; // ebx
  _DWORD *Buffer; // rdi
  ULONG BufferLength; // [rsp+48h] [rbp-29h] BYREF
  int v6; // [rsp+4Ch] [rbp-25h] BYREF
  ULONG ChangeStamp; // [rsp+50h] [rbp-21h] BYREF
  PVOID P; // [rsp+58h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-11h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+70h] [rbp-1h] BYREF
  GUID Guid; // [rsp+78h] [rbp+7h] BYREF

  v1 = 0LL;
  BufferLength = 0;
  v6 = 0;
  ChangeStamp = 0;
  StateName = (_WNF_STATE_NAME)0x41840B3EA3BCB875LL;
  P = 0LL;
  DestinationString = 0LL;
  Guid = 0LL;
  if ( TriggerConfig )
  {
    RtlInitUnicodeString(&DestinationString, TriggerConfig->TriggerId);
    updated = RtlGUIDFromString(&DestinationString, &Guid);
    if ( updated < 0 )
    {
      return updated;
    }
    if ( _InterlockedExchange(&RtlpCtPublishInProgress, 1) )
    {
      return -1073741823;
    }
    BufferLength = 4096;
    Buffer = RtlpCtAllocateMemory(0x1000uLL);
    if ( Buffer )
    {
      updated = ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, Buffer, &BufferLength);
      if ( updated >= 0 )
      {
        updated = ZwQueryWnfStateNameInformation(&StateName, WnfInfoIsQuiescent, 0LL, &v6, 4u);
        if ( updated >= 0 )
        {
          if ( v6 )
          {
            updated = ZwQueryWnfStateNameInformation(&StateName, WnfInfoSubscribersPresent, 0LL, &v6, 4u);
            if ( updated >= 0 )
            {
              if ( v6 )
              {
                BufferLength = 4096;
                if ( Buffer == (_DWORD *)-8LL )
                {
                  updated = -1073741811;
                }
                else
                {
                  *(_OWORD *)(Buffer + 2) = 0LL;
                  *(GUID *)(Buffer + 6) = Guid;
                  Buffer[10] = 16;
                  BufferLength = 36;
                  *Buffer = 0;
                  Buffer[1] = -1;
                  *Buffer = (4 * (BufferLength & 0xFFF)) | 0x400000;
                  updated = RtlpCtContextInit((PVOID **)&P, ChangeStamp);
                  if ( updated >= 0 )
                  {
                    updated = ZwUpdateWnfStateData(&StateName, Buffer, BufferLength + 8, 0LL, 0LL, ChangeStamp, 1u);
                    if ( updated >= 0 )
                    {
                      RtlpCtQueueWorkItem(*(_WORK_QUEUE_ITEM **)P);
                      goto LABEL_24;
                    }
                  }
                  v1 = (PVOID *)P;
                }
                if ( v1 )
                {
                  RtlpCtContextFree(v1);
                }
              }
              else
              {
                updated = -1073741653;
              }
            }
          }
          else
          {
            updated = -1073741823;
          }
        }
      }
    }
    else
    {
      updated = -1073741670;
    }
    _InterlockedExchange(&RtlpCtPublishInProgress, 0);
    if ( !Buffer )
    {
      return updated;
    }
LABEL_24:
    RtlpCtFreeMemory(Buffer);
    return updated;
  }
  return -1073741811;
}
