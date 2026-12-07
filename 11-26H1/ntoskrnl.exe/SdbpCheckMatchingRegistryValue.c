/*
 * XREFs of SdbpCheckMatchingRegistryValue
 * Callers:
 *     SdbpCheckMatchingRegistryEntry
 *     SdbpCheckMatchingWildcardRegistryEntry
 * Callees:
 *     _wcsicmp
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     AslStringDuplicate
 *     AslStringPatternMatchExW
 *     memcmp
 *     memmove
 *     RtlInitUnicodeString
 *     SdbpUmaInit_PCVOID
 *     SdbpUmaInit_PCWSTR
 *     ZwQueryValueKey
 */

__int64 __fastcall SdbpCheckMatchingRegistryValue(
        void *a1,
        unsigned __int16 *a2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        __int64 a6,
        char *Source,
        size_t Size,
        _DWORD *a9)
{
  unsigned int *v9; // rdi
  unsigned int v10; // esi
  __int64 v13; // rcx
  wchar_t *v14; // r12
  unsigned __int16 *v15; // r13
  WCHAR *v16; // r14
  const WCHAR *v17; // rdx
  NTSTATUS v18; // eax
  _DWORD *v19; // r15
  __int64 v20; // rcx
  bool v21; // zf
  WCHAR *v22; // rax
  WCHAR *i; // rcx
  WCHAR *v24; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-51h] BYREF
  PCWSTR SourceString; // [rsp+38h] [rbp-49h] BYREF
  void *Buf1[2]; // [rsp+40h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-31h] BYREF
  wchar_t *Str1[2]; // [rsp+60h] [rbp-21h] BYREF
  __int128 v31; // [rsp+70h] [rbp-11h] BYREF

  v9 = 0LL;
  SourceString = 0LL;
  ResultLength = 0;
  v10 = 0;
  DestinationString = 0LL;
  *(_OWORD *)Str1 = 0LL;
  v31 = 0LL;
  *(_OWORD *)Buf1 = 0LL;
  SdbpUmaInit_PCWSTR(a2, Str1);
  SdbpUmaInit_PCWSTR(a4, (unsigned __int16 **)&v31);
  SdbpUmaInit_PCVOID(Source, Size, (char **)Buf1);
  v14 = Str1[0];
  v15 = (unsigned __int16 *)v31;
  if ( !Str1[0] && Str1[1] || !(_QWORD)v31 && *((_QWORD *)&v31 + 1) || !Buf1[0] && Buf1[1] )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingRegistryValue", 1205LL, (__int64)"Out of memory");
    goto LABEL_56;
  }
  v16 = 0LL;
  if ( !Str1[0] || !*Str1[0] )
  {
    goto LABEL_52;
  }
  if ( wcsicmp(Str1[0], L"dbRegistryDefaultName") )
  {
    if ( (int)AslStringDuplicate(&SourceString, v14) < 0 )
    {
      goto LABEL_56;
    }
    v17 = SourceString;
  }
  else
  {
    v17 = 0LL;
  }
  RtlInitUnicodeString(&DestinationString, v17);
  v18 = ZwQueryValueKey(a1, &DestinationString, KeyValueFullInformation, 0LL, 0, &ResultLength);
  if ( v18 < 0 && v18 != STATUS_BUFFER_OVERFLOW && v18 != STATUS_BUFFER_TOO_SMALL )
  {
    v10 = 1;
    goto LABEL_56;
  }
  v9 = (unsigned int *)AslAlloc(v13, ResultLength);
  if ( !v9 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingRegistryValue", 1249LL, (__int64)"Failed to allocate memory");
    goto LABEL_56;
  }
  if ( ZwQueryValueKey(a1, &DestinationString, KeyValueFullInformation, v9, ResultLength, &ResultLength) < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingRegistryValue", 1260LL, (__int64)"Failed to read value");
    goto LABEL_53;
  }
  if ( a3 )
  {
    v13 = v9[1];
    if ( (_DWORD)v13 != a3 )
    {
      goto LABEL_25;
    }
    v19 = (unsigned int *)((char *)v9 + v9[2]);
    v20 = (unsigned int)(v13 - 1);
    if ( (_DWORD)v20 && (v20 = (unsigned int)(v20 - 1), (_DWORD)v20) )
    {
      v13 = (unsigned int)(v20 - 1);
      if ( !(_DWORD)v13 )
      {
        if ( Size != v9[3] )
        {
          goto LABEL_25;
        }
        v21 = memcmp(Buf1[0], (char *)v9 + v9[2], Size) == 0;
        goto LABEL_44;
      }
      v13 = (unsigned int)(v13 - 1);
      if ( !(_DWORD)v13 )
      {
        v21 = a5 == *v19;
        goto LABEL_44;
      }
      v13 = (unsigned int)(v13 - 3);
      if ( (_DWORD)v13 )
      {
        if ( (_DWORD)v13 != 4 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpCheckMatchingRegistryValue",
            1396LL,
            (__int64)"Unknown registry value data type");
          goto LABEL_53;
        }
        v21 = a6 == *(_QWORD *)v19;
LABEL_44:
        if ( !v21 )
        {
          goto LABEL_25;
        }
        goto LABEL_52;
      }
      v22 = (WCHAR *)AslAlloc(v13, v9[3] + 2LL);
      v16 = v22;
      if ( !v22 )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingRegistryValue", 1321LL, (__int64)"Failed to allocate memory");
        goto LABEL_53;
      }
      memmove(v22, v19, v9[3]);
      v16[(unsigned __int64)v9[3] >> 1] = 0;
      for ( i = v16; i < (WCHAR *)((char *)v16 + (v9[3] & 0xFFFFFFFE)); ++i )
      {
        if ( !*i )
        {
          if ( !i[1] )
          {
            break;
          }
          *i = 59;
        }
      }
    }
    else
    {
      v24 = (WCHAR *)AslAlloc(v20, v9[3] + 2LL);
      v16 = v24;
      if ( !v24 )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingRegistryValue", 1297LL, (__int64)"Failed to allocate memory");
        goto LABEL_53;
      }
      memmove(v24, v19, v9[3]);
      v16[(unsigned __int64)v9[3] >> 1] = 0;
    }
    if ( !(unsigned int)AslStringPatternMatchExW(v15, v16) )
    {
      goto LABEL_25;
    }
LABEL_52:
    *a9 = 1;
    v10 = 1;
    if ( !v9 )
    {
      goto LABEL_54;
    }
    goto LABEL_53;
  }
  *a9 = 1;
LABEL_25:
  v10 = 1;
LABEL_53:
  AslFree(v13, v9);
LABEL_54:
  if ( v16 )
  {
    AslFree(v13, v16);
  }
LABEL_56:
  if ( SourceString )
  {
    AslFree(v13, (void *)SourceString);
  }
  if ( v14 && v14 != Str1[1] )
  {
    AslFree(v13, v14);
  }
  if ( v15 && v15 != *((unsigned __int16 **)&v31 + 1) )
  {
    AslFree(v13, v15);
  }
  if ( Buf1[0] && Buf1[0] != Buf1[1] )
  {
    AslFree(v13, Buf1[0]);
  }
  return v10;
}
