/*
 * XREFs of LdrpCodeAuthzInitialize
 * Callers:
 *     LdrpInitializeKernel32Functions
 * Callees:
 *     __security_check_cookie
 *     LdrGetProcedureAddressForCaller
 *     LdrLoadDll
 *     LdrUnloadDll
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlFormatCurrentUserKeyPath
 *     RtlFreeHeap_0
 *     RtlImageNtHeaderEx
 *     RtlpSysVolFree
 *     wcslen
 *     ZwQueryKey
 */

__int64 LdrpCodeAuthzInitialize()
{
  int v0; // ebx
  PVOID v1; // rbx
  unsigned int Length; // edi
  wchar_t *Buffer; // r14
  char *v4; // r15
  size_t v5; // rax
  unsigned int v6; // esi
  char *v7; // r15
  NTSTATUS v8; // edi
  NTSTATUS v10; // edi
  NTSTATUS v11; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  PVOID BaseAddress[2]; // [rsp+40h] [rbp-C0h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp-B0h] BYREF
  PVOID DllHandle; // [rsp+58h] [rbp-A8h] BYREF
  PVOID ProcedureAddress; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING CurrentUserKeyPath; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  __int128 KeyInformation; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v21; // [rsp+B8h] [rbp-48h]
  __int128 v22; // [rsp+C8h] [rbp-38h]
  _BYTE KeyValueInformation[4]; // [rsp+E0h] [rbp-20h] BYREF
  int v24; // [rsp+E4h] [rbp-1Ch]
  int v25; // [rsp+E8h] [rbp-18h]
  unsigned int v26; // [rsp+ECh] [rbp-14h]
  PVOID CallerAddress; // [rsp+168h] [rbp+68h]

  DllHandle = 0LL;
  ProcedureAddress = 0LL;
  OutHeaders = 0LL;
  if ( LdrpIsSecureProcess )
  {
    return 0LL;
  }
  RtlImageNtHeaderEx(3u, NtCurrentPeb()->ImageBaseAddress, 0LL, &OutHeaders);
  if ( (unsigned __int16)(OutHeaders->OptionalHeader.Subsystem - 2) > 1u )
  {
    return 0LL;
  }
  KeyHandle = 0LL;
  ResultLength = 0;
  if ( NtOpenKey(&KeyHandle, 3u, (POBJECT_ATTRIBUTES)&::ObjectAttributes) >= 0 )
  {
    v11 = NtQueryValueKey(
            KeyHandle,
            &stru_180173140,
            KeyValuePartialInformation,
            KeyValueInformation,
            0x50u,
            &ResultLength);
    NtClose(KeyHandle);
    if ( v11 >= 0 && v26 && v24 == 4 && v25 == 4 )
    {
      return 0LL;
    }
  }
  OutHeaders = 0LL;
  ResultLength = 0;
  KeyInformation = 0LL;
  v0 = 0;
  KeyHandle = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( NtOpenKey((PHANDLE)&OutHeaders, KEY_READ, &stru_1801C27C8) >= 0 )
  {
    v10 = ZwQueryKey(OutHeaders, KeyFullInformation, &KeyInformation, 0x30u, &ResultLength);
    NtClose(OutHeaders);
    if ( (int)(v10 + 0x80000000) < 0 || v10 == STATUS_BUFFER_OVERFLOW )
    {
      if ( DWORD1(v21) )
      {
        v0 = 2;
      }
    }
  }
  if ( NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, (POBJECT_ATTRIBUTES)&stru_180173050) >= 0 )
  {
    if ( NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x50u, &ResultLength) >= 0
      && v24 == 4
      && v25 == 4
      && v26 > 1 )
    {
      v0 = 1;
    }
    NtClose(KeyHandle);
  }
  if ( v0 != 1 )
  {
    CurrentUserKeyPath = 0LL;
    *(_OWORD *)BaseAddress = 0LL;
    memset(&ObjectAttributes, 0, 44);
    if ( RtlFormatCurrentUserKeyPath(&CurrentUserKeyPath) >= 0 )
    {
      Length = CurrentUserKeyPath.Length;
      Buffer = CurrentUserKeyPath.Buffer;
      LOWORD(BaseAddress[0]) = 0;
      if ( (unsigned int)CurrentUserKeyPath.Length + 120 > 0xFFFE
        || (WORD1(BaseAddress[0]) = CurrentUserKeyPath.Length + 120,
            (BaseAddress[1] = RtlAllocateHeap_0(
                                NtCurrentPeb()->ProcessHeap,
                                NtdllBaseTag + 1572864,
                                (unsigned __int16)(CurrentUserKeyPath.Length + 120))) == 0LL) )
      {
LABEL_31:
        if ( Buffer )
        {
          RtlpSysVolFree(Buffer);
        }
        goto LABEL_7;
      }
      if ( (_WORD)Length )
      {
        if ( LOWORD(BaseAddress[0]) + Length > WORD1(BaseAddress[0]) )
        {
LABEL_30:
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress[1]);
          goto LABEL_31;
        }
        v4 = (char *)BaseAddress[1] + 2 * ((unsigned __int64)LOWORD(BaseAddress[0]) >> 1);
        memmove(v4, Buffer, Length);
        LOWORD(BaseAddress[0]) += Length;
        if ( (unsigned int)LOWORD(BaseAddress[0]) + 1 < WORD1(BaseAddress[0]) )
        {
          *(_WORD *)&v4[2 * ((unsigned __int64)Length >> 1)] = 0;
        }
      }
      v5 = wcslen(L"\\Software\\Policies\\Microsoft\\Windows\\Safer\\CodeIdentifiers");
      if ( v5 <= 0x7FFE )
      {
        v6 = (unsigned __int16)(2 * v5);
        if ( v6 + LOWORD(BaseAddress[0]) <= WORD1(BaseAddress[0]) )
        {
          v7 = (char *)BaseAddress[1] + 2 * ((unsigned __int64)LOWORD(BaseAddress[0]) >> 1);
          memmove(v7, L"\\Software\\Policies\\Microsoft\\Windows\\Safer\\CodeIdentifiers", (unsigned __int16)(2 * v5));
          LOWORD(BaseAddress[0]) += v6;
          if ( (unsigned int)LOWORD(BaseAddress[0]) + 1 < WORD1(BaseAddress[0]) )
          {
            *(_WORD *)&v7[2 * ((unsigned __int64)v6 >> 1)] = 0;
          }
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
          {
            v8 = NtQueryValueKey(
                   KeyHandle,
                   &ValueName,
                   KeyValuePartialInformation,
                   KeyValueInformation,
                   0x50u,
                   &ResultLength);
            NtClose(KeyHandle);
            if ( v8 >= 0 && v24 == 4 && v25 == 4 && v26 > 1 )
            {
              v0 = 1;
            }
          }
        }
      }
      goto LABEL_30;
    }
  }
LABEL_7:
  if ( v0 )
  {
    if ( v0 == 2 )
    {
      LdrpSaferIsDllAllowedRoutine = __ROR8__(
                                       (unsigned __int64)LdrpCodeAuthzCheckDllAllowedSrpV2 ^ SharedUserData.Cookie,
                                       SharedUserData.Cookie & 0x3F);
      LdrpAdvapi32DllHandle = 0x180000000uLL;
    }
    else
    {
      if ( LdrLoadDll(0LL, 0LL, &DllName, &DllHandle) < 0 )
      {
        return 3221225781LL;
      }
      v1 = DllHandle;
      if ( LdrGetProcedureAddressForCaller(DllHandle, &ProcedureName, 0, &ProcedureAddress, 0, CallerAddress) < 0
        || !ProcedureAddress )
      {
        LdrUnloadDll(v1);
        return 3221225785LL;
      }
      LdrpAdvapi32DllHandle = (__int64)v1;
      LdrpSaferIsDllAllowedRoutine = __ROR8__(
                                       (unsigned __int64)ProcedureAddress ^ SharedUserData.Cookie,
                                       SharedUserData.Cookie & 0x3F);
    }
  }
  return 0LL;
}
