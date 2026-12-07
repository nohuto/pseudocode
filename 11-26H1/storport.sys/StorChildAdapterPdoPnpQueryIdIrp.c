/*
 * XREFs of StorChildAdapterPdoPnpQueryIdIrp
 * Callers:
 *     StorChildAdapterPdoPnpIrp
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall StorChildAdapterPdoPnpQueryIdIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG v3; // edi
  unsigned int Length; // esi
  NTSTATUS DevicePropertyData; // ebx
  __int64 v8; // rcx
  PVOID Data; // rsi
  ULONG v10; // ecx
  __int64 v11; // rax
  const WCHAR *v12; // rdx
  wchar_t *Pool; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING v16; // [rsp+50h] [rbp-10h] BYREF
  ULONG RequiredSize; // [rsp+98h] [rbp+38h] BYREF
  ULONG Type; // [rsp+A0h] [rbp+40h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  DestinationString = 0LL;
  v16 = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length <= 2 )
  {
    v11 = *(_QWORD *)(a1 + 72);
    if ( v11 )
    {
      if ( *(_DWORD *)v11 == 1094997074 )
      {
        v12 = *(const WCHAR **)(v11 + 4784);
LABEL_21:
        RtlInitUnicodeString(&DestinationString, v12);
        DevicePropertyData = 0;
        Pool = (wchar_t *)RaidAllocatePool(
                            POOL_FLAG_PAGED,
                            DestinationString.Length + (Length != 0 ? 50 : 48),
                            0x49446152u,
                            *(void **)(a1 + 8));
        Data = Pool;
        if ( !Pool )
        {
          goto LABEL_8;
        }
        *(_OWORD *)Pool = *(_OWORD *)L"STORPORT\\CHILD_ADAPTER_";
        *((_OWORD *)Pool + 1) = *(_OWORD *)L"\\CHILD_ADAPTER_";
        *((_QWORD *)Pool + 4) = *(_QWORD *)L"DAPTER_";
        *((_DWORD *)Pool + 10) = *(_DWORD *)L"ER_";
        Pool[22] = aStorportChildA[22];
        v16.Buffer = Pool + 23;
        v16.Length = DestinationString.Length;
        v16.MaximumLength = DestinationString.Length;
        RtlUpcaseUnicodeString(&v16, &DestinationString, 0);
        goto LABEL_25;
      }
      if ( *(_DWORD *)v11 == 1314275652 )
      {
        v12 = *(const WCHAR **)(v11 + 1032);
        goto LABEL_21;
      }
    }
    DevicePropertyData = STATUS_INVALID_PARAMETER;
    goto LABEL_24;
  }
  if ( Length != 3 )
  {
    DevicePropertyData = STATUS_NOT_SUPPORTED;
LABEL_24:
    Data = 0LL;
    goto LABEL_25;
  }
  v8 = *(_QWORD *)(a1 + 72);
  RequiredSize = 0;
  Type = 0;
  if ( IoGetDevicePropertyData(
         *(PDEVICE_OBJECT *)(v8 + 32),
         &DEVPKEY_Device_InstanceId,
         0,
         0,
         0,
         0LL,
         &RequiredSize,
         &Type) != STATUS_BUFFER_TOO_SMALL
    || RequiredSize > 0x190 )
  {
    DevicePropertyData = STATUS_UNSUCCESSFUL;
    goto LABEL_24;
  }
  Data = RaidAllocatePool(POOL_FLAG_PAGED, RequiredSize, 0x49446152u, *(void **)(a1 + 8));
  if ( !Data )
  {
LABEL_8:
    DevicePropertyData = STATUS_NO_MEMORY;
    goto LABEL_24;
  }
  DevicePropertyData = IoGetDevicePropertyData(
                         *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 72) + 32LL),
                         &DEVPKEY_Device_InstanceId,
                         0,
                         0,
                         RequiredSize,
                         Data,
                         &RequiredSize,
                         &Type);
  if ( DevicePropertyData < 0 )
  {
    ExFreePoolWithTag(Data, 'IDaR');
    goto LABEL_24;
  }
  v10 = RequiredSize;
  if ( (RequiredSize & 0xFFFFFFFE) != 0 )
  {
    do
    {
      if ( *((_WORD *)Data + v3) == 92 )
      {
        *((_WORD *)Data + v3) = 95;
        v10 = RequiredSize;
      }
      ++v3;
    }
    while ( v3 < v10 >> 1 );
  }
LABEL_25:
  a2->IoStatus.Information = (unsigned __int64)Data;
  a2->IoStatus.Status = DevicePropertyData;
  IofCompleteRequest(a2, 0);
  return (unsigned int)DevicePropertyData;
}
