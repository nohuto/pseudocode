/*
 * XREFs of CmpSetVersionData
 * Callers:
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     __security_check_cookie
 *     CmpHiveRootSecurityDescriptor
 *     CmpRestampVersion
 *     ExFreePool
 *     ExFreePoolWithTag
 *     HalSystemVectorDispatchEntry
 *     PsGetServerSiloGlobals
 *     PsWow64IsMachineSupported
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     sprintf_s
 *     ZwClose
 *     ZwCreateKey
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

void CmpSetVersionData()
{
  __int64 v0; // rdx
  char *v1; // rsi
  wchar_t **i; // rdi
  const WCHAR *v3; // rbx
  unsigned __int16 v4; // cx
  const WCHAR *v5; // rdx
  NTSTATUS v6; // ebx
  HANDLE v7; // rax
  NTSTATUS v8; // ebx
  NTSTATUS v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  PVOID *ServerSiloGlobals; // rax
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  int Data; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v18; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  STRING SourceString; // [rsp+A8h] [rbp-58h] BYREF
  char DstBuf[128]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v24[256]; // [rsp+140h] [rbp+40h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  Data = 0;
  SourceString = 0LL;
  DestinationString = 0LL;
  v18 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v1 = CmpHiveRootSecurityDescriptor();
  for ( i = &VersionDataKeys; ; i += 3 )
  {
    v3 = *i;
    if ( !*i )
    {
      break;
    }
    v4 = *((_WORD *)i + 8);
    if ( v4 == 0x8664 || (unsigned int)PsWow64IsMachineSupported(v4, v0) )
    {
      RtlInitUnicodeString(&DestinationString, v3);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.SecurityDescriptor = v1;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      if ( ZwCreateKey(&KeyHandle, KEY_CREATE_SUB_KEY, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL) < 0 )
      {
        goto LABEL_30;
      }
      v5 = i[1];
      if ( v5 )
      {
        RtlInitUnicodeString(&DestinationString, v5);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.SecurityDescriptor = v1;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        v6 = ZwCreateKey(&Handle, KEY_SET_VALUE, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
        ZwClose(KeyHandle);
        if ( v6 < 0 )
        {
          goto LABEL_30;
        }
        v7 = Handle;
        KeyHandle = Handle;
      }
      else
      {
        v7 = KeyHandle;
      }
      ObjectAttributes.RootDirectory = v7;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpWindowsNtString;
      ObjectAttributes.SecurityDescriptor = v1;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      v8 = ZwCreateKey(&Handle, KEY_SET_VALUE, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
      ZwClose(KeyHandle);
      if ( v8 < 0 )
      {
        goto LABEL_30;
      }
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpCurrentVersionString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.SecurityDescriptor = v1;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      v9 = ZwCreateKey(&KeyHandle, 3u, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
      ZwClose(Handle);
      if ( v9 < 0 )
      {
        goto LABEL_30;
      }
      ZwSetValueKey(
        KeyHandle,
        (PUNICODE_STRING)&CmpCurrentVersionString,
        0,
        1u,
        CmVersionString.Buffer,
        CmVersionString.Length + 2);
      Data = 10;
      ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCurrentMajorVersionString, 0, 4u, &Data, 4u);
      Data = 0;
      ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCurrentMinorVersionString, 0, 4u, &Data, 4u);
      Data = 0;
      if ( CmpEditionVersion && *(_DWORD *)(CmpEditionVersion + 8) )
      {
        CmpRestampVersion(KeyHandle);
      }
      sprintf_s(DstBuf, 0x80uLL, "%s %s", "Multiprocessor", "Free");
      RtlInitAnsiString(&SourceString, DstBuf);
      *(_DWORD *)&v18.Length = 0x1000000;
      v18.Buffer = (wchar_t *)v24;
      if ( RtlAnsiStringToUnicodeString(&v18, &SourceString, 0) >= 0 )
      {
        ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCurrentTypeString, 0, 1u, v18.Buffer, v18.Length + 2);
        if ( CmCSDVersionString.Length )
        {
          ZwSetValueKey(
            KeyHandle,
            (PUNICODE_STRING)&CmpCsdVersionString,
            0,
            1u,
            CmCSDVersionString.Buffer,
            CmCSDVersionString.Length + 2);
          if ( CmCSDVersionString.Buffer )
          {
            ExFreePool(CmCSDVersionString.Buffer);
          }
          RtlInitUnicodeString(&CmCSDVersionString, 0LL);
        }
        else
        {
          ZwDeleteValueKey(KeyHandle, (PUNICODE_STRING)&CmpCsdVersionString);
        }
      }
      if ( CmNtSpBuildNumber )
      {
        sprintf_s(DstBuf, 0x80uLL, "%u", CmNtSpBuildNumber);
        RtlInitAnsiString(&SourceString, DstBuf);
        *(_DWORD *)&v18.Length = 0x1000000;
        v18.Buffer = (wchar_t *)v24;
        if ( RtlAnsiStringToUnicodeString(&v18, &SourceString, 0) < 0 )
        {
          ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCsdBuildNumberString, 0, 1u, v18.Buffer, v18.Length + 2);
        }
      }
      else
      {
        ZwDeleteValueKey(KeyHandle, (PUNICODE_STRING)&CmpCsdBuildNumberString);
      }
      v14 = HalSystemVectorDispatchEntry(v11, v10, v12, v13);
      ServerSiloGlobals = (PVOID *)PsGetServerSiloGlobals(v14);
      ZwSetValueKey(
        KeyHandle,
        (PUNICODE_STRING)&CmpSystemRootString,
        0,
        1u,
        ServerSiloGlobals[155],
        *((unsigned __int16 *)ServerSiloGlobals + 616) + 2);
      ZwClose(KeyHandle);
    }
  }
  if ( CmCSDVersionString.Buffer )
  {
    ExFreePool(CmCSDVersionString.Buffer);
  }
  RtlInitUnicodeString(&CmCSDVersionString, 0LL);
LABEL_30:
  ExFreePoolWithTag(v1, 0);
}
