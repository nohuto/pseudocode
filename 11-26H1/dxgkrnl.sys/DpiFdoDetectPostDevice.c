/*
 * XREFs of DpiFdoDetectPostDevice
 * Callers:
 *     DpiAddDevice
 *     DpiFdoSetAdapterPowerState
 * Callees:
 *     __security_check_cookie
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiDecodeResourceDescriptorLength
 *     memset
 */

__int64 __fastcall DpiFdoDetectPostDevice(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  unsigned int v5; // r14d
  const void *v6; // r13
  int v7; // eax
  PIRP v8; // rax
  NTSTATUS Status; // ebx
  NTSTATUS v11; // eax
  unsigned int *Information; // rbx
  unsigned int v13; // edi
  unsigned int *v14; // r15
  __int64 v15; // r12
  unsigned __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+80h] [rbp-80h] BYREF
  __int64 v21; // [rsp+B8h] [rbp-48h]
  int v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  __int128 v24; // [rsp+D0h] [rbp-30h]
  __int128 v25; // [rsp+E0h] [rbp-20h]
  _QWORD v26[20]; // [rsp+F0h] [rbp-10h] BYREF

  v17 = a1;
  v3 = a1;
  memset(v26, 0, sizeof(v26));
  v4 = *(_QWORD *)(v3 + 64);
  v5 = 0;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( *(_BYTE *)(v4 + 2722) )
  {
    return 0LL;
  }
  v6 = (const void *)(v4 + 544);
  if ( RtlCompareMemory((const void *)(v4 + 544), &GUID_BUS_VMBUS, 0x10uLL) == 16 || *(_BYTE *)(v4 + 2719) )
  {
LABEL_32:
    *a2 = 1;
    return 0LL;
  }
  *a2 = 0;
  v7 = DpiAcquirePostDisplayInfoFromBgfx((__int64)v26, 0, 1);
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 1985;
LABEL_28:
    if ( RtlCompareMemory(v6, &GUID_BUS_TYPE_ACPI, 0x10uLL) != 16 )
    {
      return 0LL;
    }
    if ( *a2 )
    {
      return 0LL;
    }
    LODWORD(v16) = 0;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Name = L"DisableAutoAcpiPostDeivce";
    QueryTable.Flags = 288;
    QueryTable.DefaultType = 67108868;
    QueryTable.EntryContext = &v16;
    QueryTable.DefaultLength = 4;
    QueryTable.DefaultData = &v16;
    v21 = 0LL;
    v22 = 0;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
    if ( (_DWORD)v16 )
    {
      return 0LL;
    }
    WdLogSingleEntry1(3LL, v3);
    WdLogGlobalForLineNumber = 2166;
    goto LABEL_32;
  }
  v16 = (unsigned int)(LODWORD(v26[1]) * HIDWORD(v26[0])) + v26[2];
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v8 = IoBuildSynchronousFsdRequest(0x1Bu, *(PDEVICE_OBJECT *)(v4 + 152), 0LL, 0, 0LL, &Event, &IoStatusBlock);
  if ( !v8 )
  {
    Status = STATUS_INSUFFICIENT_RESOURCES;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 2025;
    return (unsigned int)Status;
  }
  v8->IoStatus.Status = STATUS_NOT_SUPPORTED;
  v8->Tail.Overlay.CurrentStackLocation[-1].MinorFunction = 10;
  Status = IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 152), v8);
  if ( Status == STATUS_PENDING )
  {
    v11 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = v11;
    if ( v11 )
    {
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 2058;
      return (unsigned int)Status;
    }
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    Information = (unsigned int *)IoStatusBlock.Information;
    if ( IoStatusBlock.Information )
    {
      v13 = 0;
LABEL_18:
      if ( v13 < *Information )
      {
        v14 = &Information[9 * v13];
        while ( 1 )
        {
          if ( v5 >= v14[4] )
          {
            ++v13;
            v5 = 0;
            goto LABEL_18;
          }
          if ( ((LOBYTE(v14[5 * v5 + 5]) - 3) & 0xFB) == 0 )
          {
            v15 = *(_QWORD *)&v14[5 * v5 + 6];
            if ( v15 <= v26[2] && v15 + DpiDecodeResourceDescriptorLength((unsigned __int8 *)&v14[5 * v5 + 5]) >= v16 )
            {
              break;
            }
          }
          ++v5;
        }
        *a2 = 1;
      }
      ExFreePoolWithTag(Information, 0);
      v3 = v17;
      goto LABEL_28;
    }
  }
  else if ( Status != STATUS_NOT_SUPPORTED )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v4 + 152), Status);
    WdLogGlobalForLineNumber = 2071;
    return (unsigned int)Status;
  }
  return 0LL;
}
