/*
 * XREFs of DpiGdoSetupGdiParameters
 * Callers:
 *     DpiGdoCreateGdiObjects
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     DpiAppendStringToString
 *     DpiCopyUnicodeString
 *     DpiGdoCreateServiceEntry
 */

__int64 __fastcall DpiGdoSetupGdiParameters(PDEVICE_OBJECT a1, UNICODE_STRING *a2, unsigned int a3)
{
  unsigned __int16 *DeviceExtension; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  int appended; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v23; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING Destination; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING Source; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  PVOID ValueData[2]; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING ValueName; // [rsp+D0h] [rbp-30h] BYREF
  OBJECT_ATTRIBUTES v32; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR SourceString[4]; // [rsp+110h] [rbp+10h] BYREF
  int v34; // [rsp+118h] [rbp+18h]
  __int16 v35; // [rsp+11Ch] [rbp+1Ch]

  DeviceExtension = (unsigned __int16 *)a1->DeviceExtension;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeyHandle = 0LL;
  *(_QWORD *)SourceString = 0LL;
  v34 = 0;
  Source = 0LL;
  v35 = 0;
  v23 = 0LL;
  DestinationString = 0LL;
  Disposition = 0;
  *(_OWORD *)ValueData = 0LL;
  Handle = 0LL;
  Destination = 0LL;
  memset(&v32, 0, sizeof(v32));
  v6 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 4) + 64LL);
  if ( *(_BYTE *)(v6 + 2847) )
  {
    LODWORD(v7) = 0;
    goto LABEL_42;
  }
  if ( *(_BYTE *)(v6 + 480) )
  {
    appended = DpiCopyUnicodeString(&Source, (PCUNICODE_STRING)(*(_QWORD *)(v6 + 40) + 40LL));
  }
  else
  {
    v9 = *(_QWORD *)(*(_QWORD *)(v6 + 24) + 64LL);
    v10 = v9 + 4912;
    if ( (-(__int64)(*(_QWORD *)(v9 + 4912) != 0LL) & (v9 + 4904)) == 0 )
    {
      LODWORD(v7) = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 1827;
      goto LABEL_40;
    }
    if ( !*(_QWORD *)(v9 + 4912) )
    {
      v10 = 8LL;
    }
    appended = DpiAppendStringToString(
                 L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Video\\",
                 *(unsigned __int16 **)v10,
                 &Source);
  }
  LODWORD(v7) = appended;
  if ( appended >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &Source;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = ZwCreateKey(&KeyHandle, 0xCu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    LODWORD(v7) = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 1867;
      goto LABEL_40;
    }
    LODWORD(v7) = DpiGdoCreateServiceEntry(*(_QWORD *)(v6 + 40) + 40LL, KeyHandle);
    if ( (int)v7 >= 0 )
    {
      if ( *(_BYTE *)(v6 + 480) )
      {
        SourceString[0] = 0;
        RtlInitUnicodeString(&DestinationString, SourceString);
        goto LABEL_16;
      }
      RtlStringCbPrintfW(SourceString, 0xEuLL, L"\\%04d", a3);
      RtlInitUnicodeString(&DestinationString, &SourceString[1]);
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenKey(&v23, KEY_ALL_ACCESS, &ObjectAttributes) >= 0 )
      {
        v13 = ZwDeleteKey(v23);
        if ( v13 < 0 )
        {
          WdLogSingleEntry1(3LL, v13);
          WdLogGlobalForLineNumber = 1933;
        }
      }
      v14 = ZwCreateKey(&v23, KEY_CREATE_LINK, &ObjectAttributes, 0, 0LL, 3u, &Disposition);
      LODWORD(v7) = v14;
      if ( v14 < 0 )
      {
        if ( v14 != STATUS_OBJECT_NAME_COLLISION )
        {
          WdLogSingleEntry1(2LL, v14);
          WdLogGlobalForLineNumber = 1956;
          goto LABEL_40;
        }
LABEL_16:
        LODWORD(v7) = DpiAppendStringToString(Source.Buffer, SourceString, (PUNICODE_STRING)ValueData);
        if ( (int)v7 >= 0 )
        {
          v12 = RtlWriteRegistryValue(4u, L"VIDEO", a2->Buffer, 1u, ValueData[1], WORD1(ValueData[0]));
          v7 = v12;
          if ( v12 >= 0 )
          {
            Destination.Length = 0;
            Destination.MaximumLength = Source.Length + 52;
            Destination.Buffer = (wchar_t *)ExAllocatePool2(
                                              POOL_FLAG_PAGED,
                                              (unsigned __int16)(Source.Length + 52),
                                              'trpD');
            if ( Destination.Buffer )
            {
              v16 = RtlAppendUnicodeStringToString(&Destination, &Source);
              LODWORD(v7) = v16;
              if ( v16 >= 0 )
              {
                v17 = RtlAppendUnicodeToString(&Destination, SourceString);
                LODWORD(v7) = v17;
                if ( v17 >= 0 )
                {
                  v18 = RtlAppendUnicodeToString(&Destination, L"\\VolatileSettings");
                  LODWORD(v7) = v18;
                  if ( v18 >= 0 )
                  {
                    v32.ObjectName = &Destination;
                    v32.Length = 48;
                    v32.RootDirectory = 0LL;
                    *(_OWORD *)&v32.SecurityDescriptor = 0LL;
                    v32.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                    v19 = ZwCreateKey(&Handle, 0xC0000000, &v32, 0, 0LL, 1u, 0LL);
                    LODWORD(v7) = v19;
                    if ( v19 >= 0 )
                    {
                      v20 = RtlWriteRegistryValue(
                              0,
                              Destination.Buffer,
                              L"{5b45201d-f2f2-4f3b-85bb-30ff1f953599}",
                              3u,
                              *((PVOID *)DeviceExtension + 21),
                              DeviceExtension[80]);
                      LODWORD(v7) = v20;
                      if ( v20 < 0 )
                      {
                        WdLogSingleEntry1(2LL, v20);
                        WdLogGlobalForLineNumber = 2156;
                      }
                    }
                    else
                    {
                      WdLogSingleEntry1(2LL, v19);
                      WdLogGlobalForLineNumber = 2135;
                    }
                  }
                  else
                  {
                    WdLogSingleEntry1(2LL, v18);
                    WdLogGlobalForLineNumber = 2107;
                  }
                }
                else
                {
                  WdLogSingleEntry1(2LL, v17);
                  WdLogGlobalForLineNumber = 2090;
                }
              }
              else
              {
                WdLogSingleEntry1(2LL, v16);
                WdLogGlobalForLineNumber = 2073;
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, v7);
              WdLogGlobalForLineNumber = 2056;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, v12);
            WdLogGlobalForLineNumber = 2027;
          }
        }
        goto LABEL_40;
      }
      if ( Disposition != 1 )
      {
        goto LABEL_16;
      }
      ValueName = 0LL;
      RtlInitUnicodeString(&ValueName, L"SymbolicLinkValue");
      v15 = ZwSetValueKey(v23, &ValueName, 0, 6u, *(PVOID *)(v6 + 536), *(unsigned __int16 *)(v6 + 528));
      LODWORD(v7) = v15;
      if ( v15 >= 0 )
      {
        goto LABEL_16;
      }
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 1986;
    }
  }
LABEL_40:
  if ( Handle )
  {
    ZwClose(Handle);
  }
LABEL_42:
  RtlFreeUnicodeString(&Destination);
  RtlFreeUnicodeString((PUNICODE_STRING)ValueData);
  if ( v23 )
  {
    ZwClose(v23);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  RtlFreeUnicodeString(&Source);
  return (unsigned int)v7;
}
