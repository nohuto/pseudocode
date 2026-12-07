/*
 * XREFs of RtlConvertSidToUnicodeString
 * Callers:
 *     AVrfpAppendCurrentUserSid
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     RtlFormatCurrentUserKeyPath
 *     RtlpGetTokenNamedObjectPath
 *     WerEscalationLazyInit
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlCreateUnicodeString
 *     RtlIntegerToUnicode
 *     RtlLargeIntegerToUnicode
 *     RtlValidSid
 *     wcscat_s
 *     wcscpy_s
 */

NTSTATUS __stdcall RtlConvertSidToUnicodeString(
        PUNICODE_STRING UnicodeString,
        PSID Sid,
        BOOLEAN AllocateDestinationString)
{
  char *v6; // rbx
  NTSTATUS result; // eax
  unsigned __int8 i; // di
  BOOLEAN v9; // al
  NTSTATUS v10; // ecx
  int v11; // eax
  __int64 v12; // rdx
  unsigned int MaximumLength; // ecx
  unsigned int v14; // ebx
  wchar_t *Buffer; // rdi
  unsigned __int64 v16; // rbx
  size_t v17; // r8
  wchar_t *v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-248h] BYREF
  wchar_t Destination; // [rsp+30h] [rbp-238h] BYREF
  char v21[4]; // [rsp+38h] [rbp-230h] BYREF
  char v22[496]; // [rsp+3Ch] [rbp-22Ch] BYREF
  _BYTE v23[2]; // [rsp+22Ch] [rbp-3Ch] BYREF
  _BYTE v24[2]; // [rsp+22Eh] [rbp-3Ah] BYREF

  if ( RtlValidSid(Sid) != 1 || *(_BYTE *)Sid != 1 )
  {
    return STATUS_INVALID_SID;
  }
  wcscpy_s(&Destination, 0x100uLL, L"S-1-");
  if ( *((_BYTE *)Sid + 2) || *((_BYTE *)Sid + 3) )
  {
    wcscat_s(&Destination, 0x100uLL, L"0x");
    v6 = v22;
    v11 = *((unsigned __int8 *)Sid + 5);
    HIDWORD(v19) = *((unsigned __int8 *)Sid + 3) | (*((unsigned __int8 *)Sid + 2) << 8);
    LODWORD(v19) = *((unsigned __int8 *)Sid + 7) | (*((unsigned __int8 *)Sid + 6) << 8) | (v11 << 16) | (*((unsigned __int8 *)Sid + 4) << 24);
    result = RtlLargeIntegerToUnicode((unsigned __int64 *)&v19, v12, 250, v22, v19);
  }
  else
  {
    v6 = v21;
    result = RtlIntegerToUnicode(_byteswap_ulong(*((_DWORD *)Sid + 1)), 0xAu, 252, v21);
  }
  if ( result >= 0 )
  {
    for ( i = 0; i < *((_BYTE *)Sid + 1); ++i )
    {
      for ( ; v6 < v23; v6 += 2 )
      {
        if ( !*(_WORD *)v6 )
        {
          break;
        }
      }
      *(_WORD *)v6 = 45;
      v6 += 2;
      result = RtlIntegerToUnicode(
                 *((_DWORD *)Sid + i + 2),
                 0xAu,
                 256 - (unsigned int)((v6 - (char *)&Destination) >> 1),
                 v6);
      if ( result < 0 )
      {
        return result;
      }
    }
    if ( AllocateDestinationString )
    {
      v9 = RtlCreateUnicodeString(UnicodeString, &Destination);
      v10 = STATUS_NO_MEMORY;
      if ( v9 )
      {
        return 0;
      }
    }
    else
    {
      for ( ; v6 < v24; v6 += 2 )
      {
        if ( !*(_WORD *)v6 )
        {
          break;
        }
      }
      MaximumLength = UnicodeString->MaximumLength;
      v14 = 2 * ((v6 - (char *)&Destination) >> 1);
      if ( v14 >= MaximumLength )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        Buffer = UnicodeString->Buffer;
        if ( (unsigned __int16)v14 <= (unsigned __int16)MaximumLength )
        {
          MaximumLength = (unsigned __int16)v14;
        }
        v16 = MaximumLength;
        v17 = MaximumLength;
        v18 = UnicodeString->Buffer;
        UnicodeString->Length = v16;
        memmove(v18, &Destination, v17);
        if ( (unsigned __int64)UnicodeString->Length + 2 <= UnicodeString->MaximumLength )
        {
          Buffer[v16 >> 1] = 0;
        }
        return 0;
      }
    }
    return v10;
  }
  return result;
}
