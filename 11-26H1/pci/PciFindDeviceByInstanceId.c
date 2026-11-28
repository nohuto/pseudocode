/*
 * XREFs of PciFindDeviceByInstanceId @ 0x14008B730
 * Callers:
 *     PciCtrlFindDeviceByDeviceIdentifier @ 0x14007684C (PciCtrlFindDeviceByDeviceIdentifier.c)
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 */

__int64 __fastcall PciFindDeviceByInstanceId(wchar_t *a1, char a2, _QWORD *a3)
{
  __int64 v5; // rdi
  void *Data; // rbx
  __int64 v7; // rcx
  wchar_t *v8; // rax
  __int16 v9; // cx
  _QWORD *i; // r15
  __int64 j; // r14
  NTSTATUS DevicePropertyData; // esi
  __int64 v13; // rcx
  _WORD *v14; // rax
  __int16 v15; // cx
  UNICODE_STRING String1; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING String2; // [rsp+50h] [rbp-10h] BYREF
  ULONG Type; // [rsp+A0h] [rbp+40h] BYREF
  ULONG Size; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+50h]

  LOBYTE(Size) = a2;
  Type = 0;
  String1 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  Size = 0;
  Data = 0LL;
  String2 = 0LL;
  if ( a1 )
  {
    v7 = 0x7FFFLL;
    v8 = a1;
    while ( *v8 )
    {
      ++v8;
      if ( !--v7 )
        goto LABEL_9;
    }
    v9 = 2 * v7;
    String2.Buffer = a1;
    String2.Length = -2 - v9;
    String2.MaximumLength = -v9;
  }
LABEL_9:
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
    {
      KeWaitForSingleObject((PVOID)(j + 200), Executive, 0, 0, 0LL);
      v5 = *(_QWORD *)(j + 184);
      DevicePropertyData = 0;
      while ( 1 )
      {
        if ( !v5 )
          goto LABEL_30;
        if ( _bittest64((const signed __int64 *)(v5 + 1712), 0x3Bu) )
        {
          DevicePropertyData = IoGetDevicePropertyData(
                                 *(PDEVICE_OBJECT *)(v5 + 128),
                                 &DEVPKEY_Device_InstanceId,
                                 0,
                                 0,
                                 Size,
                                 Data,
                                 &Size,
                                 &Type);
          if ( DevicePropertyData == -1073741789 )
          {
            if ( Data )
              ExFreePoolWithTag(Data, 0x42696350u);
            Data = (void *)ExAllocatePool2(256LL, Size, 1114202960LL);
            if ( !Data )
            {
              Size = 0;
              DevicePropertyData = -1073741670;
LABEL_30:
              v5 = v21;
              goto LABEL_31;
            }
            DevicePropertyData = IoGetDevicePropertyData(
                                   *(PDEVICE_OBJECT *)(v5 + 128),
                                   &DEVPKEY_Device_InstanceId,
                                   0,
                                   0,
                                   Size,
                                   Data,
                                   &Size,
                                   &Type);
          }
          if ( DevicePropertyData < 0 )
            goto LABEL_30;
          String1 = 0LL;
          if ( Data )
          {
            v13 = 0x7FFFLL;
            v14 = Data;
            while ( *v14 )
            {
              ++v14;
              if ( !--v13 )
                goto LABEL_27;
            }
            v15 = 2 * v13;
            String1.Buffer = (wchar_t *)Data;
            String1.Length = -2 - v15;
            String1.MaximumLength = -v15;
          }
LABEL_27:
          if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
            break;
        }
        v5 = *(_QWORD *)(v5 + 152);
      }
      if ( a3 )
      {
        DevicePropertyData = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 176), 0LL, File, 1u, 0x20u);
        if ( DevicePropertyData < 0 )
        {
          DevicePropertyData = 0;
          goto LABEL_30;
        }
        *a3 = v5 + 176;
      }
      v21 = v5;
LABEL_31:
      KeSetEvent((PRKEVENT)(j + 200), 0, 0);
      if ( DevicePropertyData < 0 || v5 )
        goto LABEL_41;
    }
  }
LABEL_41:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  if ( Data )
    ExFreePoolWithTag(Data, 0x42696350u);
  return v5;
}
