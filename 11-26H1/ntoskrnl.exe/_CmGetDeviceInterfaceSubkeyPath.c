/*
 * XREFs of _CmGetDeviceInterfaceSubkeyPath
 * Callers:
 *     _CmCreateDeviceInterfaceWorker
 *     _CmGetDeviceInterfaceClassGuid
 * Callees:
 *     __security_check_cookie
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 *     ScanHexFormat
 *     wcschr
 */

__int64 __fastcall CmGetDeviceInterfaceSubkeyPath(
        __int64 a1,
        const WCHAR *a2,
        char a3,
        const WCHAR *a4,
        _WORD *a5,
        unsigned int a6)
{
  const WCHAR *v7; // rdi
  unsigned __int64 Length; // r9
  _QWORD *v9; // r8
  int v10; // r8d
  _WORD *v11; // rax
  _WORD *v12; // rdx
  unsigned __int64 v13; // rdx
  NTSTATUS inited; // r12d
  NTSTATUS v15; // r10d
  WCHAR *v17; // r9
  __int64 v18; // rsi
  __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // r8
  WCHAR *v22; // rdx
  wchar_t *v23; // rax
  __int64 v24; // rcx
  _WORD *v25; // r15
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // r12
  WCHAR *v28; // rdx
  const WCHAR *v29; // rcx
  _WORD *v30; // r14
  unsigned __int64 v31; // rsi
  unsigned __int64 v32; // r11
  __int64 v33; // rcx
  __int64 v34; // r8
  _WORD *v35; // rbx
  __int64 v36; // r9
  _WORD *v37; // rdx
  _WORD *v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rdi
  const wchar_t *v41; // r9
  __int64 v42; // rax
  _WORD *v43; // r8
  __int64 v44; // r11
  unsigned __int64 v45; // rdx
  _WORD *v46; // r8
  _WORD *v47; // rcx
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING v50; // [rsp+90h] [rbp-70h] BYREF
  __int128 v51; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v52; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v53; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR SourceString[40]; // [rsp+D0h] [rbp-30h] BYREF

  v51 = 0LL;
  v7 = a2;
  v50 = 0LL;
  DestinationString = 0LL;
  v52 = 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, a2) < 0
    || (unsigned __int16)(DestinationString.MaximumLength >> 1) < 0x31u )
  {
    return (unsigned int)-1073741773;
  }
  PsGetCurrentServerSiloGlobals();
  Length = DestinationString.Length;
  if ( DestinationString.Length < 8u || *(_QWORD *)L"\\??\\" != *(_QWORD *)DestinationString.Buffer )
  {
    PsGetCurrentServerSiloGlobals();
    if ( (unsigned int)Length < 8 || *(_QWORD *)L"\\\\?\\" != *v9 )
    {
      return (unsigned int)-1073741773;
    }
  }
  v10 = 0;
  v11 = v7 + 4;
  v12 = 0LL;
  while ( *v11 )
  {
    if ( *v11 == 92 )
    {
      if ( (unsigned int)++v10 > 1 )
      {
        return (unsigned int)-1073741773;
      }
      v12 = v11;
    }
    ++v11;
  }
  v13 = v12 ? v12 - v7 : Length >> 1;
  if ( v13 > 0xFFFFFFFF || (unsigned int)v13 < 0x30 )
  {
    return (unsigned int)-1073741773;
  }
  v17 = SourceString;
  v18 = 38LL;
  v19 = 39LL;
  v20 = 38LL;
  v21 = 39LL;
  v22 = (WCHAR *)&v7[(unsigned int)v13 - 38];
  while ( v20 && *v22 )
  {
    *v17++ = *v22++;
    --v20;
    if ( !--v21 )
    {
      return (unsigned int)-2147483643;
    }
  }
  *v17 = 0;
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  v53 = 0LL;
  if ( (unsigned int)ScanHexFormat(
                       DestinationString.Buffer,
                       DestinationString.Length >> 1,
                       L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                       &v52,
                       (char *)&v52 + 4,
                       (char *)&v52 + 6,
                       &v53,
                       (char *)&v53 + 2,
                       (char *)&v53 + 4,
                       (char *)&v53 + 6,
                       (char *)&v53 + 8,
                       (char *)&v53 + 10,
                       (char *)&v53 + 12,
                       (char *)&v53 + 14) == -1 )
  {
    return (unsigned int)-1073741773;
  }
  v23 = wcschr(v7 + 4, 0x5Cu);
  v24 = -1LL;
  if ( v23 )
  {
    v25 = v23 + 1;
    v26 = v23 - v7;
  }
  else
  {
    v25 = 0LL;
    v26 = -1LL;
    do
    {
      ++v26;
    }
    while ( v7[v26] );
  }
  if ( v26 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  if ( (unsigned int)v26 < 0x30 )
  {
    return (unsigned int)-1073741773;
  }
  v27 = (unsigned int)(v26 + 1);
  if ( a3 )
  {
    if ( v25 )
    {
      do
      {
        ++v24;
      }
      while ( v25[v24] );
      v27 += v24 + 2;
    }
    else
    {
      v27 += 2LL;
    }
  }
  if ( v27 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  if ( !a4 )
  {
    goto LABEL_46;
  }
  v28 = (WCHAR *)a4;
  v29 = &v7[(unsigned int)v26 - 38];
  while ( v18 && *v29 )
  {
    *v28++ = *v29++;
    --v18;
    if ( !--v19 )
    {
      v15 = STATUS_BUFFER_OVERFLOW;
      *(v28 - 1) = 0;
      *a4 = 0;
      return (unsigned int)v15;
    }
  }
  *v28 = 0;
  v15 = RtlInitUnicodeStringEx(&v50, a4);
  if ( v15 >= 0 )
  {
    v53 = 0LL;
    if ( (unsigned int)ScanHexFormat(
                         v50.Buffer,
                         v50.Length >> 1,
                         L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                         &v51,
                         (char *)&v51 + 4,
                         (char *)&v51 + 6,
                         &v53,
                         (char *)&v53 + 2,
                         (char *)&v53 + 4,
                         (char *)&v53 + 6,
                         (char *)&v53 + 8,
                         (char *)&v53 + 10,
                         (char *)&v53 + 12,
                         (char *)&v53 + 14) == -1 )
    {
      return (unsigned int)-1073741811;
    }
    BYTE8(v51) = v53;
    BYTE9(v51) = BYTE2(v53);
    BYTE10(v51) = BYTE4(v53);
    BYTE11(v51) = BYTE6(v53);
    BYTE12(v51) = BYTE8(v53);
    BYTE13(v51) = BYTE10(v53);
    BYTE14(v51) = BYTE12(v53);
    HIBYTE(v51) = BYTE14(v53);
LABEL_46:
    if ( (unsigned int)v27 > a6 )
    {
      return (unsigned int)-1073741789;
    }
    v30 = 0LL;
    v31 = 0LL;
    if ( a6 )
    {
      if ( a6 > 0x7FFFFFFF )
      {
        v15 = STATUS_INVALID_PARAMETER;
        *a5 = 0;
        return (unsigned int)v15;
      }
      v32 = a6;
      if ( (unsigned int)v26 >= 0x7FFFFFFF )
      {
        v15 = STATUS_INVALID_PARAMETER;
        v35 = a5;
        *a5 = 0;
      }
      else
      {
        v33 = (unsigned int)v26;
        v34 = a6;
        v35 = a5;
        v36 = 0LL;
        v37 = a5;
        while ( v33 && *v7 )
        {
          *v37++ = *v7++;
          --v33;
          ++v36;
          if ( !--v34 )
          {
            --v37;
            v15 = STATUS_BUFFER_OVERFLOW;
            --v36;
            goto LABEL_56;
          }
        }
        v15 = 0;
LABEL_56:
        *v37 = 0;
        if ( v15 >= 0 )
        {
          v32 = a6 - v36;
          v38 = &a5[v36];
LABEL_58:
          v30 = v38;
          v31 = v32;
          goto LABEL_63;
        }
      }
      *v35 = 0;
      v38 = v35;
      if ( v15 == STATUS_BUFFER_OVERFLOW )
      {
        goto LABEL_58;
      }
    }
    else
    {
      v35 = a5;
      v15 = STATUS_INVALID_PARAMETER;
    }
LABEL_63:
    if ( v15 < 0 )
    {
      return (unsigned int)v15;
    }
    *(_QWORD *)v35 = 0x23003F00230023LL;
    if ( !a3 )
    {
      return (unsigned int)v15;
    }
    v39 = 2147483646LL;
    if ( !v31 )
    {
      v15 = STATUS_INVALID_PARAMETER;
LABEL_75:
      if ( v15 >= 0 && v25 )
      {
        if ( v31 )
        {
          if ( v31 > 0x7FFFFFFF )
          {
            v15 = STATUS_INVALID_PARAMETER;
            *v30 = 0;
          }
          else
          {
            v45 = v31;
            v46 = v30;
            do
            {
              if ( !v39 )
              {
                break;
              }
              if ( !*v25 )
              {
                break;
              }
              *v46++ = *v25++;
              --v39;
              --v45;
            }
            while ( v45 );
            v47 = v46 - 1;
            v15 = STATUS_BUFFER_OVERFLOW;
            if ( v45 )
            {
              v47 = v46;
              v15 = 0;
            }
            *v47 = 0;
            if ( !v45 && (v31 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
            {
              *v30 = 0;
            }
          }
        }
        else
        {
          return (unsigned int)-1073741811;
        }
      }
      return (unsigned int)v15;
    }
    if ( v31 <= 0x7FFFFFFF )
    {
      v40 = v31;
      v41 = L"\\#";
      v42 = 2147483646LL;
      v43 = v30;
      v44 = 0LL;
      do
      {
        if ( !v42 || !*v41 )
        {
          v30 += v44;
          v15 = 0;
          *v43 = 0;
          v31 = v40 - v44;
          goto LABEL_75;
        }
        *v43++ = *v41++;
        --v42;
        ++v44;
        --v31;
      }
      while ( v31 );
      *(v43 - 1) = 0;
      v31 = v40 & 0x7FFFFFFFFFFFFFFFLL;
      if ( (v40 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      {
        *v30 = 0;
      }
      else
      {
        v31 = v40 - (v44 - 1);
        v30 += v44 - 1;
      }
      v15 = STATUS_BUFFER_OVERFLOW;
      goto LABEL_75;
    }
    *v30 = 0;
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v15;
}
