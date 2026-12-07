/*
 * XREFs of CreateMergeLink
 * Callers:
 *     CreateRegistryLinksForMachine
 * Callees:
 *     __security_check_cookie
 *     CreateKeyRecursively
 */

int __fastcall CreateMergeLink(__int128 *a1, PVOID *a2)
{
  int result; // eax
  void *v5; // rdx
  __int128 v6; // xmm0
  NTSTATUS v7; // esi
  void *v8; // rdx
  NTSTATUS v9; // ebx
  int v10; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-29h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-21h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-11h] BYREF
  __int128 v15; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 KeyInformation; // [rsp+88h] [rbp+2Fh] BYREF
  int v17; // [rsp+90h] [rbp+37h]

  KeyInformation = 0LL;
  v17 = 0;
  ResultLength = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v15 = 0LL;
  result = CreateKeyRecursively(&KeyHandle, a2, a1, 1);
  if ( result != -1073741790 )
  {
    if ( result == -1073741771 )
    {
      v6 = *a1;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      v15 = v6;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENLINK;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v15;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      result = NtOpenKey(&KeyHandle, 0x3001Fu, &ObjectAttributes);
      if ( result < 0 )
      {
        return result;
      }
      v7 = NtQueryKey(KeyHandle, KeyFlagsInformation, &KeyInformation, 0xCu, &ResultLength);
      if ( v7 < 0 )
      {
        NtClose(KeyHandle);
        return v7;
      }
      if ( (BYTE4(KeyInformation) & 3) != 2 )
      {
        NtClose(KeyHandle);
        goto LABEL_15;
      }
      v7 = NtDeleteKey(KeyHandle);
      NtClose(KeyHandle);
      if ( v7 < 0 )
      {
        return v7;
      }
      result = CreateKeyRecursively(&KeyHandle, v8, a1, 1);
    }
    if ( result < 0 )
    {
      if ( result != -1073741771 )
      {
        return result;
      }
    }
    else
    {
      v9 = NtSetValueKey(KeyHandle, &SymbolicLinkValueName, 0, 6u, a2[1], *(unsigned __int16 *)a2);
      NtClose(KeyHandle);
      if ( v9 < 0 )
      {
        return v9;
      }
    }
LABEL_15:
    v10 = CreateKeyRecursively(&Handle, v5, (__int128 *)a2, 0);
    v9 = v10;
    if ( v10 < 0 )
    {
      if ( v10 == -1073741771 || v10 == -1073741790 )
      {
        return 0;
      }
    }
    else
    {
      NtClose(Handle);
    }
    return v9;
  }
  return result;
}
