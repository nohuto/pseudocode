/*
 * XREFs of SmpSaveOldPageFiles
 * Callers:
 *     SmpCreatePagingFiles
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlStringCbPrintfW
 *     SmpDeletePagingFile
 *     SmpQueryPathFromRegistry
 *     SmpSaveOldPageFile
 */

void SmpSaveOldPageFiles()
{
  __int64 v0; // rcx
  NTSTATUS v1; // eax
  __int64 v2; // rsi
  _UNICODE_STRING *v3; // rbx
  int v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // edi
  USHORT Length; // ax
  unsigned int i; // esi
  __int64 v9; // rax
  PVOID *v10; // r14
  _UNICODE_STRING ResultLength_8; // [rsp+38h] [rbp-D0h] BYREF
  ULONG ResultLength[2]; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v14[2]; // [rsp+58h] [rbp-B0h] BYREF
  _UNICODE_STRING ValueName; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING v16; // [rsp+78h] [rbp-90h] BYREF
  _UNICODE_STRING v17; // [rsp+88h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  _UNICODE_STRING v19; // [rsp+C8h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-30h] BYREF
  __int128 KeyValueInformation; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v22[68]; // [rsp+F8h] [rbp-10h] BYREF
  wchar_t pszDest[64]; // [rsp+208h] [rbp+100h] BYREF

  v14[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl\\MachineCrash";
  v14[0] = 10092696LL;
  ValueName.Buffer = L"SavePageFileContents";
  *(_QWORD *)&ValueName.Length = 2752552LL;
  v16.Buffer = L"SavedPageFilePath";
  *(_QWORD *)&v16.Length = 2359330LL;
  v17.Buffer = L"SavedPageFiles";
  *(_QWORD *)&v17.Length = 1966108LL;
  memset(&ObjectAttributes, 0, 44);
  ResultLength[0] = 0;
  v19 = 0LL;
  DestinationString = 0LL;
  memset_0(v22, 0, 0x108uLL);
  KeyHandle = 0LL;
  ResultLength_8 = 0LL;
  KeyValueInformation = 0LL;
  if ( SmpUseDedicatedDumpFile
    && (ObjectAttributes.Length = 48,
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)v14,
        ObjectAttributes.RootDirectory = 0LL,
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE,
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
        NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0)
    && NtQueryValueKey(
         SmpCrashDumpKey,
         &ValueName,
         KeyValuePartialInformationAlign64,
         &KeyValueInformation,
         0x10u,
         ResultLength) >= 0
    && (_DWORD)KeyValueInformation == 4
    && DWORD2(KeyValueInformation) == 1 )
  {
    SmpSavePageFiles = 1;
  }
  else if ( !SmpSavePageFiles )
  {
    v3 = 0LL;
    v4 = 0;
    goto LABEL_25;
  }
  v1 = SmpQueryPathFromRegistry(v0, &v16, 0LL, &v19);
  v2 = SmpExistingPageFilesList;
  v3 = &v19;
  if ( v1 < 0 )
  {
    v3 = 0LL;
  }
  while ( (__int64 *)v2 != &SmpExistingPageFilesList )
  {
    v4 = SmpSaveOldPageFile((PCUNICODE_STRING)(v2 + 16), v3, v22);
    if ( v4 < 0 )
    {
      goto LABEL_25;
    }
    v2 = *(_QWORD *)v2;
  }
  v4 = RtlStringCbPrintfW(pszDest, 0x80uLL, L"\\??\\%c:\\%s", (unsigned __int16)SmpOsVolumeLetter, L"swapfile.sys");
  if ( v4 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, pszDest);
    SmpSaveOldPageFile(&DestinationString, v3, v22);
    v5 = v22[1] + 2 * (v22[0] + 1);
    if ( v5 <= 0xFFFF )
    {
      ResultLength_8.Buffer = (PWCH)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v5);
      if ( ResultLength_8.Buffer )
      {
        v6 = 0;
        ResultLength_8.MaximumLength = v5;
        if ( v22[0] )
        {
          do
          {
            RtlAppendUnicodeStringToString(&ResultLength_8, (PCUNICODE_STRING)&v22[4 * v6++ + 2]);
            Length = ResultLength_8.Length + 2;
            ResultLength_8.Length += 2;
          }
          while ( v6 < v22[0] );
        }
        else
        {
          Length = ResultLength_8.Length;
        }
        ResultLength_8.Buffer[(unsigned __int64)Length >> 1] = 0;
        ResultLength_8.Length += 2;
        v4 = NtSetValueKey(SmpCrashDumpKey, &v17, 0, 7u, ResultLength_8.Buffer, v5);
        if ( v4 >= 0 )
        {
          NtFlushKey(SmpCrashDumpKey);
        }
      }
      else
      {
        v4 = -1073741670;
      }
    }
    else
    {
      v4 = -1073741562;
    }
  }
LABEL_25:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  for ( i = 0; i < v22[0]; ++i )
  {
    v9 = 4LL * i;
    v10 = (PVOID *)&v22[v9 + 4];
    if ( *(_QWORD *)&v22[v9 + 4] )
    {
      if ( v4 < 0 )
      {
        SmpDeletePagingFile((const UNICODE_STRING *)&v22[v9 + 2]);
      }
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, *v10);
    }
  }
  if ( ResultLength_8.Buffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, ResultLength_8.Buffer);
  }
  if ( v3 )
  {
    RtlFreeUnicodeString(v3);
  }
}
