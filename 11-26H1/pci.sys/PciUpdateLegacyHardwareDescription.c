/*
 * XREFs of PciUpdateLegacyHardwareDescription
 * Callers:
 *     PciAddDevice
 * Callees:
 *     __security_check_cookie
 *     PciGetRegistryValue
 */

__int64 __fastcall PciUpdateLegacyHardwareDescription(__int64 a1)
{
  NTSTATUS v2; // ebx
  unsigned int v3; // edi
  ULONG v4; // esi
  void *v5; // rbx
  int RegistryValue; // eax
  ULONG v8; // esi
  NTSTATUS v9; // eax
  HANDLE v10; // rcx
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v15[5]; // [rsp+4Ch] [rbp-B4h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING String; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES v19; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING String2; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING String1; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v22; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v23; // [rsp+E8h] [rbp-18h]
  __int64 v24; // [rsp+F8h] [rbp-8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp+0h] BYREF
  __int128 Data; // [rsp+130h] [rbp+30h] BYREF
  __int128 v27; // [rsp+140h] [rbp+40h]
  int v28; // [rsp+150h] [rbp+50h]
  char v29; // [rsp+158h] [rbp+58h] BYREF

  v28 = 0;
  v24 = 0LL;
  Disposition = 0;
  String2 = 0LL;
  KeyHandle = 0LL;
  String1 = 0LL;
  Handle = 0LL;
  Data = 0LL;
  v27 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  memset(&v19, 0, 44);
  String = 0LL;
  *(_OWORD *)&v15[1] = 0LL;
  KeWaitForSingleObject(&PciLegacyDescriptionLock, Executive, 0, 0, 0LL);
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\System\\MultifunctionAdapter");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v2 >= 0 )
  {
LABEL_2:
    v3 = 0;
    *(_QWORD *)&String.Length = 1310720LL;
    v4 = 0;
    String.Buffer = (wchar_t *)&v29;
    while ( 1 )
    {
      v2 = RtlIntegerToUnicodeString(v4, 0xAu, &String);
      if ( v2 < 0 )
      {
        goto LABEL_15;
      }
      v19.RootDirectory = KeyHandle;
      v19.Length = 48;
      v19.ObjectName = &String;
      v19.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&v19.SecurityDescriptor = 0LL;
      v2 = ZwCreateKey(&Handle, 0x2001Fu, &v19, 0, 0LL, 1u, &Disposition);
      if ( v2 < 0 )
      {
        goto LABEL_15;
      }
      if ( Disposition == 1 )
      {
        break;
      }
      *(_QWORD *)&DestinationString.Length = 0LL;
      v15[0] = 0;
      if ( (int)PciGetRegistryValue(L"Identifier", 0LL, Handle, 1, &DestinationString, v15) >= 0 )
      {
        v5 = *(void **)&DestinationString.Length;
        String1.Buffer = L"PCI";
        String2.MaximumLength = v15[0];
        *(_DWORD *)&String1.Length = 524294;
        String2.Length = LOWORD(v15[0]) - 2;
        String2.Buffer = *(wchar_t **)&DestinationString.Length;
        if ( RtlEqualUnicodeString(&String1, &String2, 0) )
        {
          ExFreePoolWithTag(v5, 'BicP');
          *(_QWORD *)&DestinationString.Length = 0LL;
          RegistryValue = PciGetRegistryValue(L"Configuration Data", 0LL, Handle, 9, &DestinationString, v15);
          v5 = *(void **)&DestinationString.Length;
          if ( RegistryValue >= 0 )
          {
            if ( *(_DWORD *)(*(_QWORD *)&DestinationString.Length + 4LL) == *(_DWORD *)(a1 + 324) )
            {
              ZwClose(Handle);
              ExFreePoolWithTag(v5, 'BicP');
LABEL_14:
              v2 = 0;
              goto LABEL_15;
            }
            ++v3;
          }
        }
        ExFreePoolWithTag(v5, 'BicP');
      }
      ZwClose(Handle);
      ++v4;
    }
    ZwDeleteKey(Handle);
    ZwClose(Handle);
    v28 = 0;
    Data = 0LL;
    v24 = 0LL;
    v8 = v4 - v3;
    v27 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    while ( v3 <= *(_DWORD *)(a1 + 324) )
    {
      v2 = RtlIntegerToUnicodeString(v8 + v3, 0xAu, &String);
      if ( v2 < 0 )
      {
        goto LABEL_15;
      }
      v19.RootDirectory = KeyHandle;
      v19.Length = 48;
      v19.ObjectName = &String;
      v19.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&v19.SecurityDescriptor = 0LL;
      v2 = ZwCreateKey(&Handle, 0x2001Fu, &v19, 0, 0LL, 1u, &Disposition);
      if ( v2 < 0 )
      {
        goto LABEL_15;
      }
      if ( Disposition != 1 )
      {
        ZwClose(Handle);
        goto LABEL_2;
      }
      *(_QWORD *)&v15[3] = L"Identifier";
      v15[1] = 1441812;
      v9 = ZwSetValueKey(Handle, (PUNICODE_STRING)&v15[1], 0, 1u, L"PCI", 8u);
      v10 = Handle;
      v2 = v9;
      if ( v9 < 0 )
      {
        goto LABEL_25;
      }
      *(_QWORD *)&v15[3] = L"Configuration Data";
      LODWORD(Data) = 5;
      DWORD1(Data) = v3;
      v15[1] = 2490404;
      v11 = ZwSetValueKey(Handle, (PUNICODE_STRING)&v15[1], 0, 9u, &Data, 0x10u);
      v10 = Handle;
      v2 = v11;
      if ( v11 < 0
        || (*(_QWORD *)&v15[3] = L"Component Information",
            DWORD1(v23) = -1,
            v15[1] = 2883626,
            v12 = ZwSetValueKey(Handle, (PUNICODE_STRING)&v15[1], 0, 3u, (char *)&v22 + 8, 0x10u),
            v10 = Handle,
            v2 = v12,
            v12 < 0) )
      {
LABEL_25:
        ZwDeleteKey(v10);
        ZwClose(Handle);
        goto LABEL_15;
      }
      ZwClose(Handle);
      ++v3;
    }
    goto LABEL_14;
  }
LABEL_15:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  KeSetEvent(&PciLegacyDescriptionLock, 0, 0);
  return (unsigned int)v2;
}
