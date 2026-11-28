/*
 * XREFs of PciUsb4NhiDriverNotificationCallback @ 0x14002B670
 * Callers:
 *     <none>
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x140029134 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_S @ 0x14002C234 (WPP_RECORDER_SF_S.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciGetUsb4NhiNameFromReferenceString @ 0x14008BDAC (PciGetUsb4NhiNameFromReferenceString.c)
 */

__int64 __fastcall PciUsb4NhiDriverNotificationCallback(_QWORD *a1, __int64 a2)
{
  struct _IO_REMOVE_LOCK *v2; // r12
  __int64 v5; // r8
  __int64 v7; // rax
  unsigned __int16 *v8; // rsi
  int Usb4NhiNameFromReferenceString; // ebx
  const void *v10; // r15
  SIZE_T v11; // rbx
  __int64 Pool2; // r14
  __int16 v13; // ax
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  ULONG RemlockSize; // [rsp+20h] [rbp-E0h]
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-D0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  char v21; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE Source2[512]; // [rsp+160h] [rbp+60h] BYREF

  v2 = (struct _IO_REMOVE_LOCK *)(a2 + 176);
  DeviceObject = 0LL;
  FileObject = 0LL;
  DestinationString = 0LL;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 176), 0LL, File, 1u, 0x20u) < 0 )
    return 3221225473LL;
  v7 = *(_QWORD *)((char *)a1 + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  v8 = (unsigned __int16 *)a1[5];
  if ( !v7 )
    v7 = *(_QWORD *)((char *)a1 + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  if ( v7 )
    goto LABEL_6;
  if ( !v8 )
    goto LABEL_24;
  if ( *v8 >= *(_WORD *)(a2 + 2232) )
  {
    Usb4NhiNameFromReferenceString = PciGetUsb4NhiNameFromReferenceString(
                                       *(unsigned int *)(a2 + 2280),
                                       a1[5],
                                       v5,
                                       Source2);
    if ( Usb4NhiNameFromReferenceString < 0 )
    {
LABEL_25:
      RtlFreeUnicodeString((PUNICODE_STRING)(a2 + 2248));
      goto LABEL_26;
    }
    v10 = *(const void **)(a2 + 2240);
    v11 = *(unsigned __int16 *)(a2 + 2232);
    if ( RtlCompareMemory(v10, Source2, v11) == v11 )
    {
      Pool2 = ExAllocatePool2(256LL, *v8 + 42LL, 1114202960LL);
      if ( !Pool2 )
      {
        Usb4NhiNameFromReferenceString = -1073741670;
        goto LABEL_25;
      }
      if ( *(_QWORD *)(a2 + 2256) )
        RtlFreeUnicodeString((PUNICODE_STRING)(a2 + 2248));
      v13 = *v8 + 42;
      *(_OWORD *)(a2 + 2248) = 0LL;
      *(_WORD *)(a2 + 2250) = v13;
      *(_QWORD *)(a2 + 2256) = Pool2;
      RtlUnicodeStringPrintf((PUNICODE_STRING)(a2 + 2248), L"%wsPCI-%p", *((_QWORD *)v8 + 1), *(_QWORD *)(a2 + 128));
      if ( *(_WORD *)(a2 + 2248)
        && IoGetDeviceObjectPointer((PUNICODE_STRING)(a2 + 2248), 1u, &FileObject, &DeviceObject) >= 0
        && DeviceObject )
      {
        DestinationString.MaximumLength = 256;
        DestinationString.Buffer = (wchar_t *)&v21;
        RtlUnicodeStringPrintf(&DestinationString, L"USB4@%ws", v10);
        Usb4NhiNameFromReferenceString = IoResolveDependency(&DestinationString, DeviceObject);
        if ( Usb4NhiNameFromReferenceString < 0
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          WPP_RECORDER_SF_S(
            *(_QWORD *)(*(_QWORD *)(a2 + 144) + 1248LL),
            v14,
            v15,
            v16,
            RemlockSize,
            (__int64)DestinationString.Buffer);
        }
        ObfDereferenceObject(FileObject);
        if ( Usb4NhiNameFromReferenceString >= 0 )
          goto LABEL_26;
        goto LABEL_25;
      }
LABEL_24:
      Usb4NhiNameFromReferenceString = -1073741823;
      goto LABEL_25;
    }
  }
LABEL_6:
  Usb4NhiNameFromReferenceString = 0;
LABEL_26:
  IoReleaseRemoveLockEx(v2, 0LL, 0x20u);
  return (unsigned int)Usb4NhiNameFromReferenceString;
}
