/*
 * XREFs of NtLockProductActivationKeys
 * Callers:
 *     DifNtLockProductActivationKeysWrapper
 * Callees:
 *     __security_check_cookie
 *     IsRegistryKeyLocked
 *     RtlInitUnicodeString
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     wcscat_s
 *     wcscpy_s
 *     wcsncat_s
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwLockRegistryKey
 *     ZwOpenKey
 */

NTSTATUS NtLockProductActivationKeys(ULONG *pPrivateVer, ULONG *pSafeMode)
{
  unsigned __int64 v3; // rdx
  __int16 v4; // r8
  __int16 v5; // cx
  __int64 i; // r9
  unsigned int v7; // r10d
  unsigned int v8; // r11d
  unsigned int v9; // edi
  int v10; // esi
  unsigned int v11; // r8d
  NTSTATUS result; // eax
  NTSTATUS v13; // ebx
  ULONG v14; // esi
  NTSTATUS v15; // edi
  NTSTATUS v16; // eax
  int v17; // edi
  int ULongFromUser; // eax
  char v19[8]; // [rsp+30h] [rbp-918h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-910h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-908h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-900h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-8F8h] BYREF
  OBJECT_ATTRIBUTES v24; // [rsp+80h] [rbp-8C8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-898h] BYREF
  UNICODE_STRING v26; // [rsp+C0h] [rbp-888h] BYREF
  WCHAR SourceString[2]; // [rsp+D0h] [rbp-878h] BYREF
  __int64 v28; // [rsp+D4h] [rbp-874h]
  __int128 v29; // [rsp+DCh] [rbp-86Ch]
  __int128 v30; // [rsp+ECh] [rbp-85Ch]
  __int128 v31; // [rsp+FCh] [rbp-84Ch]
  char KeyInformation[12]; // [rsp+110h] [rbp-838h] BYREF
  unsigned int v33; // [rsp+11Ch] [rbp-82Ch]
  wchar_t Src[504]; // [rsp+120h] [rbp-828h] BYREF
  wchar_t Dst[512]; // [rsp+510h] [rbp-438h] BYREF

  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  KeyHandle = 0LL;
  ResultLength = 0;
  *(_DWORD *)SourceString = -1752796083;
  v28 = 0x2FE77C3EAD5998F8LL;
  v29 = xmmword_1400217DC;
  v30 = xmmword_1400217EC;
  v31 = xmmword_1400217FC;
  v3 = 0LL;
  v4 = -21647;
  do
  {
    v5 = SourceString[v3] ^ (v4 + SourceString[v3]);
    v4 = v5;
    ++v3;
  }
  while ( v3 < 0x1E );
  if ( v5 != -18097 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  for ( i = 52LL; i != -1; --i )
  {
    v7 = *(_DWORD *)((char *)SourceString + i);
    v8 = *(_DWORD *)((char *)&v28 + i);
    v9 = -957401312;
    v10 = 32;
    do
    {
      v11 = v9;
      v8 -= (v9 + *(_DWORD *)&abWPAStringKey[4 * ((v9 >> 11) & 3)]) ^ (v7 + ((16 * v7) ^ (v7 >> 5)));
      v9 += 1640531527;
      v7 -= (*(_DWORD *)&abWPAStringKey[4 * (v9 & 3)] + v11 + 1640531527) ^ (v8 + ((16 * v8) ^ (v8 >> 5)));
      --v10;
    }
    while ( v10 );
    *(_DWORD *)((char *)SourceString + i) = v7;
    *(_DWORD *)((char *)&v28 + i) = v8;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  if ( KeGetCurrentThread()->PreviousMode )
  {
    if ( pSafeMode )
    {
      ULongFromUser = RtlReadULongFromUser(pSafeMode);
      RtlWriteULongToUser(pSafeMode, ULongFromUser);
      *pSafeMode = InitSafeBootMode;
    }
  }
  else if ( pSafeMode )
  {
    *pSafeMode = InitSafeBootMode;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  v13 = result;
  if ( result >= 0 )
  {
    v14 = 0;
    while ( 1 )
    {
      v15 = ZwEnumerateKey(KeyHandle, v14, KeyBasicInformation, KeyInformation, 0x400u, &ResultLength);
      if ( v15 == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      v26 = 0LL;
      memset(&v24, 0, 44);
      Handle = 0LL;
      if ( v15 < 0 )
      {
        v13 = v15;
        break;
      }
      if ( v33 + 64 > 0x400 )
      {
        v13 = STATUS_NO_MEMORY;
      }
      else
      {
        wcscpy_s(Dst, 0x200uLL, SourceString);
        wcsncat_s(Dst, 0x200uLL, Src, (unsigned __int64)v33 >> 1);
        wcscat_s(Dst, 0x200uLL, L"\\");
        RtlInitUnicodeString(&v26, Dst);
        v24.Length = 48;
        v24.RootDirectory = 0LL;
        v24.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        v24.ObjectName = &v26;
        *(_OWORD *)&v24.SecurityDescriptor = 0LL;
        v16 = ZwOpenKey(&Handle, KEY_READ, &v24);
        if ( v16 < 0 )
        {
          v13 = v16;
        }
        else
        {
          v19[0] = 0;
          v17 = IsRegistryKeyLocked(Handle, v19);
          if ( v17 >= 0 && !v19[0] )
          {
            v17 = ZwLockRegistryKey(Handle);
          }
          ZwClose(Handle);
          if ( v17 >= 0 )
          {
            v17 = v13;
          }
          v13 = v17;
        }
        ++v14;
      }
    }
    ZwClose(KeyHandle);
    result = 0;
    if ( v15 != STATUS_NO_MORE_ENTRIES )
    {
      return v13;
    }
  }
  return result;
}
