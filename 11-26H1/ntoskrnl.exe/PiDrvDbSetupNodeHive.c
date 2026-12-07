/*
 * XREFs of PiDrvDbSetupNodeHive
 * Callers:
 *     PiDrvDbLoadNodeWorkerCallback
 *     PiDrvDbSetupNodes
 * Callees:
 *     _PnpSetObjectProperty
 *     _wcsicmp
 *     CmIsStateSeparationEnabled
 *     ExAllocatePool2
 *     PiDrvDbLoadHive
 *     PiDrvDbOverlayNodeHive
 *     PiDrvDbResolveNodeFilePaths
 *     PiDrvDbUnloadHive
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlSuffixUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDrvDbSetupNodeHive(__int64 a1, const WCHAR *a2)
{
  char v4; // r13
  __int64 v5; // rdx
  __int64 v6; // rcx
  int appended; // ebx
  _DWORD *v8; // rsi
  NTSTATUS v9; // eax
  unsigned __int16 Length; // r15
  unsigned __int16 i; // cx
  __int64 v12; // rbx
  unsigned __int16 v13; // r8
  int v14; // eax
  UNICODE_STRING Destination; // [rsp+50h] [rbp-39h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING String1; // [rsp+70h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+7h] BYREF
  HANDLE KeyHandle; // [rsp+100h] [rbp+77h] BYREF

  KeyHandle = 0LL;
  v4 = 0;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  UnicodeString = 0LL;
  Destination = 0LL;
  String1 = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  RtlInitUnicodeString(&UnicodeString, 0LL);
  RtlInitUnicodeString(&Destination, 0LL);
  if ( !wcsicmp(a2, L"SYSTEM") )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)(a1 + 32);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    appended = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
    if ( appended < 0 )
    {
      goto LABEL_41;
    }
    v8 = (_DWORD *)(a1 + 64);
LABEL_34:
    if ( (*(_DWORD *)(a1 + 492) & 2) != 0 && !wcsicmp(a2, L"SOFTWARE") )
    {
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        *(const wchar_t **)(a1 + 24),
        7u,
        *(_QWORD *)(a1 + 72),
        0LL,
        (__int64)&DEVPKEY_DriverDatabase_SoftwareRegistryPath,
        18,
        (__int64)Destination.Buffer,
        Destination.Length + 2,
        0);
    }
    appended = PiDrvDbResolveNodeFilePaths(a1, (__int64)KeyHandle);
    if ( appended >= 0 && (*v8 & 8) != 0 )
    {
      appended = PiDrvDbOverlayNodeHive(a1, a2, (__int64)KeyHandle);
    }
    goto LABEL_41;
  }
  v8 = (_DWORD *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 64) & 8) == 0 )
  {
    Destination.Length = 0;
    Destination.MaximumLength = DestinationString.Length + 38;
    Destination.Buffer = (wchar_t *)ExAllocatePool2(
                                      POOL_FLAG_PAGED,
                                      (unsigned __int16)(DestinationString.Length + 38),
                                      'grtS');
    if ( !Destination.Buffer )
    {
LABEL_6:
      appended = -1073741670;
      goto LABEL_41;
    }
    appended = RtlAppendUnicodeToString(&Destination, L"\\REGISTRY\\MACHINE\\");
    if ( appended < 0 )
    {
      goto LABEL_41;
    }
    appended = RtlAppendUnicodeStringToString(&Destination, &DestinationString);
    if ( appended < 0 )
    {
      goto LABEL_41;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &Destination;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v9 = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
    appended = v9;
    if ( v9 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( v9 < 0 )
      {
        goto LABEL_41;
      }
      goto LABEL_34;
    }
LABEL_40:
    appended = 0;
    goto LABEL_41;
  }
  if ( !(unsigned __int8)CmIsStateSeparationEnabled(v6, v5) )
  {
    goto LABEL_40;
  }
  Length = DestinationString.Length;
  UnicodeString.Length = 0;
  UnicodeString.MaximumLength = *(_WORD *)(a1 + 50) + DestinationString.Length;
  UnicodeString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, UnicodeString.MaximumLength, 'grtS');
  if ( !UnicodeString.Buffer )
  {
    goto LABEL_6;
  }
  appended = RtlAppendUnicodeStringToString(&UnicodeString, (PCUNICODE_STRING)(a1 + 48));
  if ( appended >= 0 )
  {
    for ( i = UnicodeString.Length; i > 2u; UnicodeString.Length = i )
    {
      if ( UnicodeString.Buffer[((unsigned __int64)i >> 1) - 1] == 92 )
      {
        break;
      }
      i -= 2;
    }
    appended = RtlAppendUnicodeStringToString(&UnicodeString, &DestinationString);
    if ( appended >= 0 )
    {
      Destination.MaximumLength = *(_WORD *)(a1 + 34) + Length;
      Destination.Length = 0;
      Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Destination.MaximumLength, 'grtS');
      if ( !Destination.Buffer )
      {
        goto LABEL_6;
      }
      appended = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(a1 + 32));
      if ( appended >= 0 )
      {
        RtlInitUnicodeString(&String1, L"DRIVERS");
        v12 = String1.Length;
        if ( Destination.Length > (unsigned __int64)String1.Length + 2
          && RtlSuffixUnicodeString(&String1, &Destination, 1u)
          && (v13 = Destination.Length, Destination.Buffer[(((unsigned __int64)Destination.Length - v12) >> 1) - 1] != 92)
          || (RtlInitUnicodeString(&String1, L"SYSTEM"),
              v12 = String1.Length,
              Destination.Length > (unsigned __int64)String1.Length + 2)
          && RtlSuffixUnicodeString(&String1, &Destination, 1u)
          && (v13 = Destination.Length, Destination.Buffer[(((unsigned __int64)Destination.Length - v12) >> 1) - 1] != 92) )
        {
          Destination.Length = v13 - v12;
        }
        appended = RtlAppendUnicodeStringToString(&Destination, &DestinationString);
        if ( appended >= 0 )
        {
          v14 = PiDrvDbLoadHive(&Destination, &UnicodeString, 0x2000, &KeyHandle);
          appended = v14;
          if ( v14 != -1073741772 )
          {
            if ( v14 < 0 )
            {
              goto LABEL_41;
            }
            if ( (*(_DWORD *)(a1 + 492) & 2) == 0 || wcsicmp(a2, L"SOFTWARE") )
            {
              v4 = 1;
            }
            goto LABEL_34;
          }
          goto LABEL_40;
        }
      }
    }
  }
LABEL_41:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v4 )
  {
    PiDrvDbUnloadHive(&Destination, 0LL);
  }
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&Destination);
  return (unsigned int)appended;
}
