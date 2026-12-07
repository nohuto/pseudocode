/*
 * XREFs of LookupSidInTable
 * Callers:
 *     LocalConvertAclToString
 *     LocalConvertStringSDToSD_Rev1
 *     LocalGetAclForString
 *     LocalGetSidForString
 *     LocalGetStringForSid
 *     SeConvertStringSidToSid
 * Callees:
 *     _wcsnicmp
 *     memmove
 *     RtlEqualSid
 *     RtlLengthSid
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SddlpAlloc
 */

_BYTE *__fastcall LookupSidInTable(wchar_t *Str1, PSID Sid, __int64 a3, __int64 a4, int a5, char a6, _QWORD *a7)
{
  unsigned int v9; // ebx
  unsigned int v10; // esi
  BOOL v11; // r14d
  char v12; // bp
  __int64 v13; // rdi
  __int64 v14; // rbx
  int v16; // ecx
  ULONG v17; // ecx
  __int64 v18; // rsi
  void *v19; // rcx
  ULONG v20; // ebp
  PVOID v21; // rax
  void *v22; // rdi
  PUCHAR v23; // rax
  int v24; // [rsp+60h] [rbp+8h]
  int v26; // [rsp+78h] [rbp+20h]

  if ( __PAIR128__((unsigned __int64)Str1, (unsigned __int64)Sid) == 0 )
  {
    return 0LL;
  }
  v9 = 0;
  v10 = 68;
  v11 = 0;
  v24 = 0;
  v26 = 68;
  *a7 = 0LL;
  if ( Str1 )
  {
    v12 = 0;
    if ( !wcsnicmp(Str1, L"EA", 2uLL) )
    {
      v11 = 1;
      goto LABEL_8;
    }
    if ( wcsnicmp(Str1, L"SA", 2uLL) )
    {
      if ( wcsnicmp(Str1, L"RO", 2uLL) )
      {
        v11 = wcsnicmp(Str1, L"EK", 2uLL) == 0;
        goto LABEL_8;
      }
      goto LABEL_7;
    }
LABEL_29:
    v11 = 1;
    v24 = 1;
    goto LABEL_8;
  }
  v12 = 1;
  v16 = *RtlSubAuthorityCountSid(Sid);
  if ( !(_BYTE)v16 )
  {
    goto LABEL_8;
  }
  v17 = *RtlSubAuthoritySid(Sid, v16 - 1);
  switch ( v17 )
  {
    case 0x207u:
      goto LABEL_7;
    case 0x206u:
      goto LABEL_29;
    case 0x1F2u:
    case 0x20Fu:
LABEL_7:
      v11 = 1;
      goto LABEL_8;
  }
  do
  {
LABEL_8:
    v13 = 104LL * v9;
    if ( v12 )
    {
      if ( RtlEqualSid(Sid, *(PSID *)&byte_140E0CF40[v13 + 16]) )
      {
        return &byte_140E0CF40[v13];
      }
    }
    else
    {
      if ( !wcsnicmp(Str1, (const wchar_t *)&byte_140E0CF40[v13 + 2], *(unsigned int *)&byte_140E0CF40[v13 + 12]) )
      {
        return &byte_140E0CF40[v13];
      }
      if ( v11
        && a6
        && !a3
        && byte_140E0CF40[104 * v9]
        && *(_QWORD *)&byte_140E0CF40[v13 + 16]
        && !wcsnicmp(L"DA", (const wchar_t *)&byte_140E0CF40[v13 + 2], *(unsigned int *)&byte_140E0CF40[v13 + 12]) )
      {
        v10 = v9;
        v26 = v9;
      }
      else
      {
        v10 = v26;
      }
    }
    ++v9;
  }
  while ( v9 < 0x44 );
  v14 = 0LL;
  if ( v11 && a6 && !a3 && v10 < 0x44 )
  {
    if ( v24 )
    {
      if ( v12 )
      {
        *a7 = Sid;
      }
      else
      {
        v18 = 104LL * v10;
        v19 = *(void **)&byte_140E0CF40[v18 + 16];
        if ( v19 )
        {
          v20 = RtlLengthSid(v19);
          v21 = SddlpAlloc(v20 + 1);
          *a7 = v21;
          v22 = v21;
          if ( v21 )
          {
            _mm_lfence();
            memmove(v21, *(const void **)&byte_140E0CF40[v18 + 16], v20);
            v23 = RtlSubAuthorityCountSid(*(PSID *)&byte_140E0CF40[v18 + 16]);
            *RtlSubAuthoritySid(v22, (unsigned int)*v23 - 1) = 518;
          }
        }
      }
    }
    else
    {
      return &byte_140E0CF40[104 * v10];
    }
  }
  return (_BYTE *)v14;
}
