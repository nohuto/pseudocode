/*
 * XREFs of RtlFormatCurrentUserKeyPath
 * Callers:
 *     LdrpCodeAuthzInitialize
 *     RtlOpenCurrentUser
 *     RtlpGetRegistryHandle
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtQueryInformationToken
 *     RtlConvertSidToUnicodeString
 *     RtlFreeAnsiString
 *     RtlpAllocateAtom
 *     RtlValidSid
 *     wcslen
 */

NTSTATUS RtlFormatCurrentUserKeyPath(PUNICODE_STRING CurrentUserKeyPath)
{
  NTSTATUS result; // eax
  unsigned __int8 *v3; // rbx
  __int16 v4; // bp
  __int16 v5; // dx
  __int16 v6; // si
  SIZE_T v7; // rcx
  wchar_t *Atom; // rax
  unsigned __int16 v9; // si
  size_t v10; // rax
  unsigned int v11; // ebp
  wchar_t *v12; // r14
  wchar_t *Buffer; // rax
  unsigned __int64 v14; // rdx
  int v15; // ebx
  ULONG ReturnLength; // [rsp+30h] [rbp-A8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-A0h] BYREF
  PSID TokenInformation[12]; // [rsp+50h] [rbp-88h] BYREF

  ReturnLength = 0;
  *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
  result = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, TokenInformation, 0x58u, &ReturnLength);
  if ( result >= 0 )
  {
    v3 = (unsigned __int8 *)TokenInformation[0];
    if ( RtlValidSid(TokenInformation[0]) == 1 )
    {
      if ( v3[2] || v3[3] )
      {
        v4 = 36;
        v5 = 70;
      }
      else
      {
        v4 = 28;
        v5 = 62;
      }
      v6 = 22 * v3[1];
      CurrentUserKeyPath->Length = 0;
      v7 = (unsigned __int16)(v5 + v6);
      CurrentUserKeyPath->MaximumLength = v7;
      Atom = (wchar_t *)RtlpAllocateAtom(v7);
      CurrentUserKeyPath->Buffer = Atom;
      if ( Atom )
      {
        v9 = v4 + v6;
        v10 = wcslen(L"\\REGISTRY\\USER\\");
        if ( v10 <= 0x7FFE )
        {
          v11 = (unsigned __int16)(2 * v10);
          if ( CurrentUserKeyPath->Length + v11 <= CurrentUserKeyPath->MaximumLength )
          {
            v12 = &CurrentUserKeyPath->Buffer[(unsigned __int64)CurrentUserKeyPath->Length >> 1];
            memmove(v12, L"\\REGISTRY\\USER\\", (unsigned __int16)(2 * v10));
            CurrentUserKeyPath->Length += v11;
            if ( (unsigned int)CurrentUserKeyPath->Length + 1 < CurrentUserKeyPath->MaximumLength )
            {
              v12[(unsigned __int64)v11 >> 1] = 0;
            }
          }
        }
        Buffer = CurrentUserKeyPath->Buffer;
        v14 = (unsigned __int64)CurrentUserKeyPath->Length >> 1;
        UnicodeString.MaximumLength = v9;
        UnicodeString.Length = 0;
        UnicodeString.Buffer = &Buffer[v14];
        v15 = RtlConvertSidToUnicodeString(&UnicodeString, TokenInformation[0], 0);
        if ( v15 < 0 )
        {
          RtlFreeAnsiString(CurrentUserKeyPath);
        }
        else
        {
          CurrentUserKeyPath->Length += UnicodeString.Length;
        }
        return v15;
      }
      else
      {
        return STATUS_NO_MEMORY;
      }
    }
    else
    {
      return STATUS_INVALID_SID;
    }
  }
  return result;
}
