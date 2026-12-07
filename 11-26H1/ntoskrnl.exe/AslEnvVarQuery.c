/*
 * XREFs of AslEnvVarQuery
 * Callers:
 *     AslEnvExpandStrings
 *     SdbpGetProcessHistory
 * Callees:
 *     _wcsnicmp
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     memmove
 *     MmIsUserAddress
 *     RtlCopyFromUser
 *     RtlGetNtSystemRoot
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall AslEnvVarQuery(
        WCHAR *a1,
        char *a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  char *v8; // r15
  char *v10; // r12
  __int64 v11; // rcx
  char *v12; // rax
  unsigned int v13; // ebx
  PWSTR NtSystemRoot; // rax
  unsigned __int64 v15; // rbx
  size_t v16; // rbx
  __int64 v17; // r8
  WCHAR *v18; // rax
  WCHAR *v19; // rdx
  WCHAR *v20; // r13
  WCHAR v21; // bx
  WCHAR v22; // di
  bool v23; // zf
  WCHAR *v24; // rdx
  __int16 v25; // ax
  _BYTE *v26; // rdx
  unsigned __int64 v27; // rsi
  unsigned __int64 i; // [rsp+38h] [rbp-50h]
  WCHAR *v30; // [rsp+40h] [rbp-48h]

  v8 = a2;
  v10 = 0LL;
  if ( MmIsUserAddress(a2) )
  {
    v12 = (char *)AslAlloc(v11, 2 * a3);
    v10 = v12;
    if ( !v12 )
    {
      v13 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslEnvVarQuery", 304LL, (__int64)"Out of memory");
      goto LABEL_53;
    }
    RtlCopyFromUser(v12, v8, 2 * a3);
    v8 = v10;
  }
  if ( a3 < 0xA || wcsnicmp((const wchar_t *)v8, L"systemroot", 0xAuLL) )
  {
    if ( !a1 )
    {
LABEL_20:
      v13 = -1073741568;
      goto LABEL_53;
    }
    v18 = (WCHAR *)&v8[2 * a3];
    for ( i = (unsigned __int64)v18; ; v18 = (WCHAR *)i )
    {
      if ( !*a1 )
      {
        goto LABEL_20;
      }
      v19 = a1;
      v30 = a1;
      v20 = (WCHAR *)v8;
      if ( v8 < (char *)v18 )
      {
        do
        {
          if ( !*a1 )
          {
            break;
          }
          v21 = *a1;
          v22 = RtlUpcaseUnicodeChar(*v20);
          v23 = RtlUpcaseUnicodeChar(v21) == v22;
          v18 = (WCHAR *)i;
          if ( !v23 )
          {
            break;
          }
          ++a1;
          ++v20;
        }
        while ( (unsigned __int64)v20 < i );
        v19 = v30;
      }
      if ( v20 == v18 && *a1 == 61 )
      {
        v11 = 1LL;
      }
      else
      {
        v11 = 0LL;
        if ( *a1 )
        {
          do
          {
            if ( *a1 == 61 )
            {
              v25 = 61;
              if ( a1 != v19 )
              {
                break;
              }
            }
            v25 = *++a1;
          }
          while ( *a1 );
        }
        else
        {
          v25 = 0;
        }
        if ( !v25 )
        {
          goto LABEL_39;
        }
      }
      v24 = a1;
      while ( *a1 && (char *)a1 - (char *)v24 < 65534 )
      {
        ++a1;
      }
      if ( (_DWORD)v11 )
      {
        v26 = v24 + 1;
        v27 = ((char *)a1 - v26) >> 1;
        if ( v27 < a5 )
        {
          *a6 = v27;
          memmove(a4, v26, 2 * v27);
          a4[v27] = 0;
          v13 = 0;
        }
        else
        {
          if ( a4 && a5 )
          {
            *a4 = 0;
          }
          *a6 = v27 + 1;
          v13 = -1073741789;
        }
        v11 = 0x80000000LL;
        if ( (int)(v13 + 0x80000000) >= 0 && v13 != -1073741789 )
        {
          v17 = 482LL;
          goto LABEL_18;
        }
        goto LABEL_53;
      }
LABEL_39:
      ++a1;
    }
  }
  NtSystemRoot = RtlGetNtSystemRoot();
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( NtSystemRoot[v15] );
  if ( v15 < a5 )
  {
    *a6 = v15;
    v16 = v15;
    memmove(a4, NtSystemRoot, v16 * 2);
    a4[v16] = 0;
    v13 = 0;
  }
  else
  {
    if ( a4 && a5 )
    {
      *a4 = 0;
    }
    *a6 = v15 + 1;
    v13 = -1073741789;
  }
  v11 = 0x80000000LL;
  if ( (int)(v13 + 0x80000000) >= 0 && v13 != -1073741789 )
  {
    v17 = 338LL;
LABEL_18:
    AslLogCallPrintf(1LL, (__int64)"AslEnvVarQuery", v17, (__int64)"AslpEnvReturnData failed [%x]", v13);
  }
LABEL_53:
  if ( v10 )
  {
    AslFree(v11, v10);
  }
  return v13;
}
