/*
 * XREFs of ProcLibTraceProcessorRundown
 * Callers:
 *     ProcLibTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     ProcLibGetEventDescriptorAndProcessorId
 */

char __fastcall ProcLibTraceProcessorRundown(__int64 a1)
{
  const EVENT_DESCRIPTOR *EventDescriptorAndProcessorId; // rax
  const EVENT_DESCRIPTOR *v3; // rdi
  int v4; // edx
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  ULONG Type; // [rsp+40h] [rbp-39h] BYREF
  int Data; // [rsp+44h] [rbp-35h] BYREF
  int v11; // [rsp+48h] [rbp-31h] BYREF
  int v12; // [rsp+4Ch] [rbp-2Dh] BYREF
  int v13; // [rsp+50h] [rbp-29h] BYREF
  ULONG RequiredSize; // [rsp+54h] [rbp-25h] BYREF
  int v15; // [rsp+58h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  int *v17; // [rsp+70h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  int *v19; // [rsp+80h] [rbp+7h]
  __int64 v20; // [rsp+88h] [rbp+Fh]
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+90h] [rbp+17h] BYREF

  v11 = 0;
  v12 = 0;
  v13 = 0;
  v15 = 0;
  RequiredSize = 0;
  Type = 0;
  Data = 0;
  EventDescriptorAndProcessorId = (const EVENT_DESCRIPTOR *)ProcLibGetEventDescriptorAndProcessorId(
                                                              a1,
                                                              (__int64)&PPM_ETW_PROCESSOR_FIRMWARE_RUNDOWN,
                                                              (__int64)&PPM_ETW_PROCESSOR_FIRMWARE_RUNDOWN_HV,
                                                              (__int64)&v15,
                                                              &v21);
  v3 = EventDescriptorAndProcessorId;
  if ( EventDescriptorAndProcessorId )
  {
    LOBYTE(EventDescriptorAndProcessorId) = EtwEventEnabled(ProcLibEtwHandle, EventDescriptorAndProcessorId);
    if ( (_BYTE)EventDescriptorAndProcessorId )
    {
      v4 = *(_DWORD *)(a1 + 1104);
      v5 = *(_DWORD *)(a1 + 1108) & v4;
      v6 = ~*(_DWORD *)(a1 + 1112);
      v11 = v4;
      v7 = v5 & v6;
      v12 = v5;
      v13 = v7;
      if ( qword_140019908 )
      {
        v11 = v4 | 0x4000;
        v13 = v7 | 0x4000;
        v12 = v5 | 0x4000;
      }
      if ( IoGetDevicePropertyData(
             *(PDEVICE_OBJECT *)(a1 + 8),
             &PROCESSOR_ETW_FEATUREPRESENT_OVERRIDE,
             0,
             (ULONG)0,
             (ULONG)4,
             &Data,
             &RequiredSize,
             &Type) >= 0
        && Type == 7 )
      {
        v11 = Data;
      }
      if ( IoGetDevicePropertyData(
             *(PDEVICE_OBJECT *)(a1 + 8),
             &PROCESSOR_ETW_FEATUREACCESSED_OVERRIDE,
             0,
             (ULONG)0,
             (ULONG)4,
             &Data,
             &RequiredSize,
             &Type) >= 0
        && Type == 7 )
      {
        v12 = Data;
      }
      if ( IoGetDevicePropertyData(
             *(PDEVICE_OBJECT *)(a1 + 8),
             &PROCESSOR_ETW_FEATUREVALID_OVERRIDE,
             0,
             (ULONG)0,
             (ULONG)4,
             &Data,
             &RequiredSize,
             &Type) >= 0
        && Type == 7 )
      {
        v13 = Data;
      }
      UserData.Ptr = (unsigned __int64)&v11;
      *(_QWORD *)&UserData.Size = 4LL;
      v17 = &v12;
      v18 = 4LL;
      v19 = &v13;
      v20 = 4LL;
      LOBYTE(EventDescriptorAndProcessorId) = EtwWrite(ProcLibEtwHandle, v3, 0LL, (ULONG)4, &UserData);
    }
  }
  return (char)EventDescriptorAndProcessorId;
}
