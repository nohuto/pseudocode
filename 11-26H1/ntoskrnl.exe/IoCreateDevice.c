/*
 * XREFs of IoCreateDevice
 * Callers:
 *     DifIoCreateDeviceWrapper
 *     HalpAddDevice
 *     IoCreateDeviceSecure
 *     IopCreateRootEnumeratedDeviceObject
 *     IopInitializePlugPlayServices
 *     PiDaDriverEntry
 *     PiSwGetChildPdo
 *     RawInitialize
 *     RawMountVolume
 *     VfFilterAttach
 *     ViDdiDriverEntry
 *     VRegSetup
 *     WmipDriverEntry
 * Callees:
 *     __security_check_cookie
 *     AstLogDeviceCreated
 *     EtwTiLogDeviceObjectLoadUnload
 *     ExFreePoolWithTag
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     IopCreateVpb
 *     IopInsertRemoveDevice
 *     KeInitializeDeviceQueue
 *     KeInitializeEvent
 *     memset_0
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     PoVolumeDevice
 *     PsReferenceSiloContext
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 */

NTSTATUS __stdcall IoCreateDevice(
        PDRIVER_OBJECT DriverObject,
        ULONG DeviceExtensionSize,
        PUNICODE_STRING DeviceName,
        ULONG DeviceType,
        ULONG DeviceCharacteristics,
        BOOLEAN Exclusive,
        PDEVICE_OBJECT *DeviceObject)
{
  unsigned __int64 v7; // rdi
  ULONG v10; // eax
  char v11; // r8
  unsigned int v12; // ebx
  __int16 v13; // r14
  void *DefaultDeviceSecurityDescriptor; // rdx
  __int32 v15; // eax
  int v16; // ecx
  NTSTATUS Vpb; // ebx
  char *v18; // rdx
  __int64 v19; // r8
  char *v20; // rcx
  char *v21; // rcx
  ULONG v22; // edx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  int inserted; // eax
  int v28; // [rsp+20h] [rbp-E0h]
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int Size; // [rsp+58h] [rbp-A8h]
  ULONG Size_4; // [rsp+5Ch] [rbp-A4h]
  PVOID v32; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  ULONG v34; // [rsp+70h] [rbp-90h]
  _BYTE v35[12]; // [rsp+74h] [rbp-8Ch] BYREF
  __int128 v36; // [rsp+80h] [rbp-80h] BYREF
  __m256i v37; // [rsp+90h] [rbp-70h]
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t pszDest[20]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v40[40]; // [rsp+E8h] [rbp-18h] BYREF

  v7 = DeviceType;
  Size_4 = DeviceExtensionSize;
  Object = 0LL;
  *(_DWORD *)&v35[8] = 0;
  v32 = 0LL;
  P = 0LL;
  v10 = 8 - (DeviceExtensionSize & 7);
  v11 = DeviceCharacteristics & 0x80;
  *(_QWORD *)v35 = (unsigned __int8)DeviceCharacteristics & 0x80;
  *(_OWORD *)v37.m256i_i8 = 0LL;
  if ( (DeviceExtensionSize & 7) == 0 )
  {
    v10 = DeviceExtensionSize & 7;
  }
  v12 = v10 + DeviceExtensionSize + 448;
  v36 = 0LL;
  Size = v12;
  v34 = DeviceExtensionSize + v10;
  *(_OWORD *)((char *)&v37.m256i_u64[1] + 4) = 0LL;
  DestinationString = 0LL;
  v13 = 0;
  if ( (DeviceCharacteristics & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  while ( 1 )
  {
    RtlStringCchPrintfW(
      pszDest,
      0x11uLL,
      L"\\Device\\%08lx",
      (unsigned int)_InterlockedIncrement(&IopUniqueDeviceObjectNumber));
    RtlInitUnicodeString(&DestinationString, pszDest);
    DeviceName = &DestinationString;
LABEL_5:
    DefaultDeviceSecurityDescriptor = IopCreateDefaultDeviceSecurityDescriptor(
                                        v7,
                                        DeviceCharacteristics,
                                        v11,
                                        v40,
                                        (ACL **)&v32,
                                        (ACL **)&P,
                                        0LL);
    if ( (_DWORD)v7 == 3 )
    {
      v13 = 2048;
LABEL_9:
      v15 = 512;
      goto LABEL_10;
    }
    if ( (_DWORD)v7 != 7 && (_DWORD)v7 != 8 && (_DWORD)v7 != 36 )
    {
      goto LABEL_9;
    }
    v15 = 512;
    v13 = 512;
LABEL_10:
    LODWORD(v36) = 48;
    *((_QWORD *)&v36 + 1) = 0LL;
    if ( IopCaseInsensitive )
    {
      v15 = 576;
      v16 = 608;
    }
    else
    {
      v16 = 544;
    }
    v37.m256i_i64[0] = (__int64)DeviceName;
    if ( Exclusive )
    {
      v15 = v16;
    }
    *(_OWORD *)&v37.m256i_u64[2] = (unsigned __int64)DefaultDeviceSecurityDescriptor;
    v37.m256i_i32[2] = v15;
    if ( DeviceName )
    {
      v37.m256i_i32[2] = v15 | 0x10;
    }
    if ( v12 < 0x1C0 )
    {
      Vpb = STATUS_INVALID_PARAMETER;
LABEL_38:
      if ( v32 )
      {
        ExFreePoolWithTag(v32, 0);
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      if ( Vpb >= 0 )
      {
        EtwTiLogDeviceObjectLoadUnload(1, (unsigned __int16 *)(*((_QWORD *)Object + 1) + 56LL), &DeviceName->Length);
      }
      *DeviceObject = (PDEVICE_OBJECT)Object;
      return Vpb;
    }
    Vpb = ObCreateObjectEx(0, (_DWORD *)IoDeviceObjectType, &v36, 0, v28, v12, 0, 0, &Object, 0LL);
    if ( Vpb < 0 )
    {
      goto LABEL_38;
    }
    memset_0(Object, 0, Size);
    v18 = (char *)Object;
    v19 = v34;
    v20 = (char *)Object + 336;
    *(_QWORD *)((char *)Object + v34 + 344) = Object;
    v21 = &v20[v19];
    *((_QWORD *)Object + 39) = v21;
    *(_WORD *)v21 = 13;
    *(_WORD *)&v18[v19 + 338] = 0;
    *(_QWORD *)&v18[v19 + 424] = 0LL;
    *(_DWORD *)&v18[v19 + 352] = 0;
    *(_QWORD *)&v18[v19 + 360] = 0LL;
    v22 = Size_4;
    LOWORD(v21) = Size_4 + 336;
    *(_WORD *)Object = 3;
    *((_WORD *)Object + 1) = (_WORD)v21;
    *((_DWORD *)Object + 18) = v7;
    *((_DWORD *)Object + 13) = DeviceCharacteristics;
    if ( (unsigned int)v7 <= 0x24 )
    {
      v23 = 0x1080000084LL;
      if ( _bittest64(&v23, v7) )
      {
        break;
      }
    }
LABEL_20:
    *((_DWORD *)Object + 38) = 0;
    *((_WORD *)Object + 152) = v13;
    *((_DWORD *)Object + 12) = 128;
    if ( Exclusive )
    {
      *((_DWORD *)Object + 12) |= 8u;
    }
    if ( DeviceName )
    {
      *((_DWORD *)Object + 12) |= 0x40u;
    }
    if ( v22 )
    {
      *((_QWORD *)Object + 8) = (char *)Object + 336;
    }
    else
    {
      *((_QWORD *)Object + 8) = 0LL;
    }
    *((_BYTE *)Object + 76) = 1;
    if ( (_DWORD)v7 == 3 || (_DWORD)v7 == 8 || (_DWORD)v7 == 9 || (_DWORD)v7 == 20 || (_DWORD)v7 == 32 )
    {
      v24 = (char *)Object + 80;
      *((_QWORD *)Object + 11) = (char *)Object + 80;
      *v24 = v24;
    }
    else
    {
      KeInitializeDeviceQueue((PKDEVICE_QUEUE)Object + 4);
    }
    v25 = Object;
    if ( (*((_DWORD *)Object + 13) & 0x40001) == 0 )
    {
      *(_DWORD *)(*((_QWORD *)Object + 39) + 32LL) |= 0x800u;
      v25 = Object;
    }
    inserted = ObInsertObjectEx(v25, 0LL, 3, 1, 0, (__int64)&Object, (__int64 *)&v35[4]);
    Vpb = inserted;
    if ( inserted >= 0 )
    {
      AstLogDeviceCreated((volatile signed __int64 *)Object, v7, DeviceCharacteristics);
      PsReferenceSiloContext(DriverObject);
      *((_QWORD *)Object + 1) = DriverObject;
      IopInsertRemoveDevice(DriverObject, (__int64)Object, 1);
      if ( *((_QWORD *)Object + 7) )
      {
        PoVolumeDevice((__int64)Object);
      }
      ObCloseHandle(*(HANDLE *)&v35[4], 0);
      goto LABEL_38;
    }
    if ( inserted != -1073741771 || !*(_DWORD *)v35 )
    {
      Object = 0LL;
      goto LABEL_38;
    }
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
      v32 = 0LL;
    }
    v12 = Size;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
  }
  Vpb = IopCreateVpb((PDEVICE_OBJECT)Object);
  if ( Vpb >= 0 )
  {
    KeInitializeEvent((PRKEVENT)((char *)Object + 280), SynchronizationEvent, 1u);
    v22 = Size_4;
    goto LABEL_20;
  }
  ObfDereferenceObject(Object);
  if ( v32 )
  {
    ExFreePoolWithTag(v32, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  *DeviceObject = 0LL;
  return Vpb;
}
