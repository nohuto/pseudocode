/*
 * XREFs of NtEnableLastKnownGood
 * Callers:
 *     <none>
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     ExFreePoolWithTag
 *     IopFileUtilWalkDirectoryTreeBottomUp
 *     IopGetRegistryValue
 *     IopOpenRegistryKeyEx
 *     PsIsCurrentThreadInServerSilo
 *     RtlInitUnicodeString
 *     SeSinglePrivilegeCheck
 *     ZwClose
 *     ZwDeleteFile
 *     ZwDeleteKey
 *     ZwDeleteValueKey
 *     ZwOpenKey
 */

NTSTATUS NtEnableLastKnownGood(void)
{
  NTSTATUS CachedContextBaseKey; // ebx
  char v1; // bl
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-59h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-29h] BYREF
  PVOID P; // [rsp+60h] [rbp-19h] BYREF
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-11h] BYREF
  UNICODE_STRING v7; // [rsp+78h] [rbp-1h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp+Fh] BYREF
  UNICODE_STRING v9; // [rsp+98h] [rbp+1Fh] BYREF
  HANDLE KeyHandle; // [rsp+E0h] [rbp+67h] BYREF
  HANDLE Handle; // [rsp+E8h] [rbp+6Fh] BYREF
  HANDLE v12; // [rsp+F0h] [rbp+77h] BYREF
  void *v13; // [rsp+F8h] [rbp+7Fh] BYREF

  v13 = 0LL;
  P = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  v12 = 0LL;
  DestinationString = 0LL;
  SourceString = 0LL;
  v9 = 0LL;
  v7 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ValueName = 0LL;
  if ( KeGetCurrentThread()->PreviousMode != 1 )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, 1) || PsIsCurrentThreadInServerSilo() )
  {
    CachedContextBaseKey = STATUS_PRIVILEGE_NOT_HELD;
  }
  else
  {
    CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v13);
    if ( CachedContextBaseKey >= 0 )
    {
      ValueName.Buffer = (wchar_t *)L"Control\\Pnp";
      *(_DWORD *)&ValueName.Length = 1572886;
      CachedContextBaseKey = IopOpenRegistryKeyEx(&KeyHandle, v13, &ValueName, 0xF003Fu);
      if ( CachedContextBaseKey >= 0 )
      {
        if ( IopGetRegistryValue(KeyHandle, L"DisableLKG", 0, &P) < 0 )
        {
          goto LABEL_19;
        }
        v1 = 0;
        if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
        {
          v1 = *((_BYTE *)P + *((unsigned int *)P + 2));
        }
        ExFreePoolWithTag(P, 0);
        if ( v1 )
        {
          *(_DWORD *)&ValueName.Length = 1441812;
          ValueName.Buffer = L"DisableLKG";
          CachedContextBaseKey = ZwDeleteValueKey(KeyHandle, &ValueName);
          if ( CachedContextBaseKey >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\LastKnownGoodRecovery\\LastGood");
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Length = 48;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( ZwOpenKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes) >= 0 )
            {
              ZwDeleteKey(Handle);
            }
            RtlInitUnicodeString(&v9, L"\\Registry\\Machine\\System\\LastKnownGoodRecovery\\LastGood.Tmp");
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &v9;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( ZwOpenKey(&v12, KEY_ALL_ACCESS, &ObjectAttributes) >= 0 )
            {
              ZwDeleteKey(v12);
            }
            RtlInitUnicodeString(&SourceString, L"\\SystemRoot\\LastGood");
            IopFileUtilWalkDirectoryTreeBottomUp(&SourceString);
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &SourceString;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            ZwDeleteFile(&ObjectAttributes);
            RtlInitUnicodeString(&v7, L"\\SystemRoot\\LastGood.Tmp");
            IopFileUtilWalkDirectoryTreeBottomUp(&v7);
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &v7;
            ObjectAttributes.RootDirectory = 0LL;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
            ZwDeleteFile(&ObjectAttributes);
            CachedContextBaseKey = 0;
          }
        }
        else
        {
LABEL_19:
          CachedContextBaseKey = STATUS_UNSUCCESSFUL;
        }
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v12 )
  {
    ZwClose(v12);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return CachedContextBaseKey;
}
