/*
 * XREFs of DpiFdoInitializeAdapterUniqueString
 * Callers:
 *     DpiFdoInitializeFdo
 * Callees:
 *     ?MonitorUnifyCCDMonitorString@@YAXPEAU_UNICODE_STRING@@@Z
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     DpiGetDevicePropertyString
 */

__int64 __fastcall DpiFdoInitializeAdapterUniqueString(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rsi
  WCHAR *Pool2; // r12
  WCHAR *v3; // r13
  NTSTATUS v4; // eax
  SIZE_T v5; // rdi
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax
  _DEVICE_OBJECT *v14; // rcx
  int DevicePropertyString; // eax
  void *v16; // r15
  __int64 v17; // rax
  unsigned __int16 *v18; // r14
  unsigned __int16 *v20; // rax
  ULONG Length[2]; // [rsp+20h] [rbp-69h]
  ULONG Lengtha[2]; // [rsp+20h] [rbp-69h]
  PULONG ResultLength; // [rsp+28h] [rbp-61h]
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  UNICODE_STRING ValueName; // [rsp+60h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-19h] BYREF
  ULONG v28; // [rsp+F0h] [rbp+67h] BYREF
  ULONG v29; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+100h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+108h] [rbp+7Fh] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  KeyHandle = 0LL;
  v28 = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)(DeviceExtension + 512);
  DestinationString = 0LL;
  Pool2 = 0LL;
  v29 = 0;
  v3 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  LODWORD(v5) = v4;
  if ( v4 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"VideoID");
    if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &v28) == STATUS_BUFFER_TOO_SMALL )
    {
      WdLogSingleEntry1(4LL, -1073741789LL);
      WdLogGlobalForLineNumber = 10975;
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v28, 'trpD');
      if ( !Pool2 )
      {
        LODWORD(v5) = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 10994;
        goto LABEL_46;
      }
      v6 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, v28, &v28);
      LODWORD(v5) = v6;
      if ( v6 < 0 )
      {
        WdLogSingleEntry1(2LL, v6);
        WdLogGlobalForLineNumber = 11010;
        goto LABEL_46;
      }
      if ( !RtlCreateUnicodeString((PUNICODE_STRING)(DeviceExtension + 4904), Pool2 + 6) )
      {
        LODWORD(v5) = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 11022;
        goto LABEL_46;
      }
      v7 = RtlGUIDFromString((PCUNICODE_STRING)(DeviceExtension + 4904), (GUID *)(DeviceExtension + 4936));
      LODWORD(v5) = v7;
      if ( v7 < 0 )
      {
        WdLogSingleEntry1(2LL, v7);
        WdLogGlobalForLineNumber = 11033;
        goto LABEL_46;
      }
LABEL_20:
      ValueName = 0LL;
      RtlInitUnicodeString(&ValueName, L"AOCID");
      if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &v29) == STATUS_BUFFER_TOO_SMALL )
      {
        WdLogSingleEntry1(4LL, -1073741789LL);
        WdLogGlobalForLineNumber = 11121;
        v3 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v29, 'trpD');
        if ( !v3 )
        {
          LODWORD(v5) = -1073741801;
          WdLogSingleEntry1(6LL, -1073741801LL);
          WdLogGlobalForLineNumber = 11140;
          goto LABEL_46;
        }
        v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v3, v29, &v29);
        LODWORD(v5) = v11;
        if ( v11 < 0 )
        {
          WdLogSingleEntry1(2LL, v11);
          WdLogGlobalForLineNumber = 11156;
          goto LABEL_46;
        }
        GuidString = 0LL;
        if ( !RtlCreateUnicodeString(&GuidString, v3 + 6) )
        {
          LODWORD(v5) = -1073741801;
          WdLogSingleEntry1(6LL, -1073741801LL);
          WdLogGlobalForLineNumber = 11170;
          goto LABEL_46;
        }
        v5 = RtlGUIDFromString(&GuidString, (GUID *)(DeviceExtension + 4952));
        RtlFreeUnicodeString(&GuidString);
        if ( (v5 & 0x80000000) != 0LL )
        {
          WdLogSingleEntry1(2LL, v5);
          WdLogGlobalForLineNumber = 11184;
          goto LABEL_46;
        }
      }
      else
      {
        WdLogSingleEntry1(4LL, 0LL);
        WdLogGlobalForLineNumber = 11192;
        v12 = ExUuidCreate((UUID *)(DeviceExtension + 4952));
        LODWORD(v5) = v12;
        if ( v12 < 0 )
        {
          WdLogSingleEntry1(2LL, v12);
          WdLogGlobalForLineNumber = 11206;
          goto LABEL_46;
        }
        GuidString = 0LL;
        v13 = RtlStringFromGUID((const GUID *const)(DeviceExtension + 4952), &GuidString);
        LODWORD(v5) = v13;
        if ( v13 < 0 )
        {
          WdLogSingleEntry1(2LL, v13);
          WdLogGlobalForLineNumber = 11221;
          goto LABEL_46;
        }
        RtlUpcaseUnicodeString(&GuidString, &GuidString, 0);
        v5 = ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, GuidString.Buffer, GuidString.MaximumLength);
        RtlFreeUnicodeString(&GuidString);
        if ( (v5 & 0x80000000) != 0LL )
        {
          WdLogSingleEntry1(2LL, v5);
          WdLogGlobalForLineNumber = 11251;
          goto LABEL_46;
        }
      }
      if ( DeviceExtension[1159] )
      {
        v14 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
        *(_QWORD *)&GuidString.Length = 0LL;
        DevicePropertyString = DpiGetDevicePropertyString(
                                 v14,
                                 DevicePropertyHardwareID,
                                 POOL_FLAG_PAGED,
                                 &GuidString,
                                 (ULONG *)&v30);
        LODWORD(v5) = DevicePropertyString;
        if ( DevicePropertyString < 0 )
        {
          WdLogSingleEntry1(2LL, DevicePropertyString);
          WdLogGlobalForLineNumber = 11284;
          goto LABEL_46;
        }
        v16 = *(void **)&GuidString.Length;
        v17 = -1LL;
        do
        {
          ++v17;
        }
        while ( *(_WORD *)(*(_QWORD *)&GuidString.Length + 2 * v17) );
        v5 = (unsigned int)(2 * v17 + 40);
        v18 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'trpD');
        if ( !v18 )
        {
          LODWORD(v5) = -1073741801;
          WdLogSingleEntry1(2LL, -1073741801LL);
          WdLogGlobalForLineNumber = 11301;
          goto LABEL_46;
        }
        LODWORD(ResultLength) = *((_DWORD *)DeviceExtension + 286);
        Lengtha[0] = *((_DWORD *)DeviceExtension + 282);
        LODWORD(v5) = RtlStringCbPrintfW(
                        v18,
                        v5,
                        L"%04X_%04X_%08X_%ls",
                        *((unsigned int *)DeviceExtension + 281),
                        *(_QWORD *)Lengtha,
                        ResultLength,
                        v16);
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 0);
        }
      }
      else
      {
        v20 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4AuLL, 'trpD');
        v18 = v20;
        if ( !v20 )
        {
          LODWORD(v5) = -1073741801;
          WdLogSingleEntry1(2LL, -1073741801LL);
          WdLogGlobalForLineNumber = 11334;
          goto LABEL_46;
        }
        LODWORD(ResultLength) = *((_DWORD *)DeviceExtension + 286);
        Length[0] = *((_DWORD *)DeviceExtension + 282);
        LODWORD(v5) = RtlStringCbPrintfW(
                        v20,
                        0x4AuLL,
                        L"%04X_%04X_%08X_%08X",
                        *((unsigned int *)DeviceExtension + 281),
                        *(_QWORD *)Length,
                        ResultLength,
                        *((_DWORD *)DeviceExtension + 287));
      }
      RtlInitUnicodeString((PUNICODE_STRING)(DeviceExtension + 4920), v18);
      MonitorUnifyCCDMonitorString((struct _UNICODE_STRING *)(DeviceExtension + 4920));
      if ( (v5 & 0x80000000) == 0LL )
      {
        goto LABEL_50;
      }
      goto LABEL_46;
    }
    WdLogSingleEntry1(4LL, 0LL);
    WdLogGlobalForLineNumber = 11041;
    v8 = ExUuidCreate((UUID *)(DeviceExtension + 4936));
    LODWORD(v5) = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry1(2LL, v8);
      WdLogGlobalForLineNumber = 11055;
      goto LABEL_46;
    }
    v9 = RtlStringFromGUID((const GUID *const)(DeviceExtension + 4936), (PUNICODE_STRING)(DeviceExtension + 4904));
    LODWORD(v5) = v9;
    if ( v9 >= 0 )
    {
      RtlUpcaseUnicodeString((PUNICODE_STRING)(DeviceExtension + 4904), (PCUNICODE_STRING)(DeviceExtension + 4904), 0);
      v10 = ZwSetValueKey(
              KeyHandle,
              &DestinationString,
              0,
              1u,
              *((PVOID *)DeviceExtension + 614),
              *((unsigned __int16 *)DeviceExtension + 2453));
      LODWORD(v5) = v10;
      if ( v10 >= 0 )
      {
        Pool2 = 0LL;
        goto LABEL_20;
      }
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 11098;
    }
    else
    {
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 11070;
    }
    Pool2 = 0LL;
    goto LABEL_46;
  }
  WdLogSingleEntry1(2LL, v4);
  WdLogGlobalForLineNumber = 10953;
LABEL_46:
  if ( *((_QWORD *)DeviceExtension + 616) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(DeviceExtension + 4920));
    *((_QWORD *)DeviceExtension + 616) = 0LL;
  }
  if ( *((_QWORD *)DeviceExtension + 614) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(DeviceExtension + 4904));
    *((_QWORD *)DeviceExtension + 614) = 0LL;
  }
LABEL_50:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'trpD');
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'trpD');
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v5;
}
