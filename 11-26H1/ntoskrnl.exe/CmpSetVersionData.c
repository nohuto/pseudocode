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
  char *v0; // rsi
  wchar_t **i; // rdi
  const WCHAR *v2; // rbx
  __int16 v3; // cx
  const WCHAR *v4; // rdx
  NTSTATUS v5; // ebx
  HANDLE v6; // rax
  NTSTATUS v7; // ebx
  NTSTATUS v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _EJOB *v13; // rax
  PVOID *ServerSiloGlobals; // rax
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  int Data; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v17; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  STRING SourceString; // [rsp+A8h] [rbp-58h] BYREF
  char DstBuf[128]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v23[256]; // [rsp+140h] [rbp+40h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  Data = 0;
  SourceString = 0LL;
  DestinationString = 0LL;
  v17 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v0 = CmpHiveRootSecurityDescriptor();
  for ( i = &VersionDataKeys; ; i += 3 )
  {
    v2 = *i;
    if ( !*i )
    {
      break;
    }
    v3 = *((_WORD *)i + 8);
    if ( v3 == -31132 || (unsigned int)PsWow64IsMachineSupported(v3) )
    {
      RtlInitUnicodeString(&DestinationString, v2);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.SecurityDescriptor = v0;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      if ( ZwCreateKey(&KeyHandle, KEY_CREATE_SUB_KEY, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL) < 0 )
      {
        goto LABEL_30;
      }
      v4 = i[1];
      if ( v4 )
      {
        RtlInitUnicodeString(&DestinationString, v4);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.SecurityDescriptor = v0;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        v5 = ZwCreateKey(&Handle, KEY_SET_VALUE, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
        ZwClose(KeyHandle);
        if ( v5 < 0 )
        {
          goto LABEL_30;
        }
        v6 = Handle;
        KeyHandle = Handle;
      }
      else
      {
        v6 = KeyHandle;
      }
      ObjectAttributes.RootDirectory = v6;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpWindowsNtString;
      ObjectAttributes.SecurityDescriptor = v0;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      v7 = ZwCreateKey(&Handle, KEY_SET_VALUE, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
      ZwClose(KeyHandle);
      if ( v7 < 0 )
      {
        goto LABEL_30;
      }
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpCurrentVersionString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.SecurityDescriptor = v0;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      v8 = ZwCreateKey(&KeyHandle, 3u, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
      ZwClose(Handle);
      if ( v8 < 0 )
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
      *(_DWORD *)&v17.Length = 0x1000000;
      v17.Buffer = (wchar_t *)v23;
      if ( RtlAnsiStringToUnicodeString(&v17, &SourceString, 0) >= 0 )
      {
        ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCurrentTypeString, 0, 1u, v17.Buffer, v17.Length + 2);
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
        *(_DWORD *)&v17.Length = 0x1000000;
        v17.Buffer = (wchar_t *)v23;
        if ( RtlAnsiStringToUnicodeString(&v17, &SourceString, 0) < 0 )
        {
          ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCsdBuildNumberString, 0, 1u, v17.Buffer, v17.Length + 2);
        }
      }
      else
      {
        ZwDeleteValueKey(KeyHandle, (PUNICODE_STRING)&CmpCsdBuildNumberString);
      }
      v13 = (_EJOB *)HalSystemVectorDispatchEntry(v10, v9, v11, v12);
      ServerSiloGlobals = (PVOID *)PsGetServerSiloGlobals(v13);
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
  ExFreePoolWithTag(v0, 0);
}
