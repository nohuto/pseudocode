/*
 * XREFs of _CmGetDeviceInterfaceRegKeyPath
 * Callers:
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     PiDqGetRelativeObjectRegPath
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCatExW
 *     RtlStringCchPrintfExW
 *     ScanHexFormat
 *     wcschr
 */

__int64 __fastcall CmGetDeviceInterfaceRegKeyPath(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        wchar_t *a6,
        unsigned int cchDest,
        _DWORD *a8)
{
  const WCHAR *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  bool v11; // zf
  unsigned __int64 v12; // rax
  _WORD *v13; // r15
  unsigned __int64 Length; // r9
  _QWORD *v15; // r8
  int v16; // r8d
  _WORD *v17; // rcx
  _WORD *v18; // rdx
  NTSTATUS inited; // r14d
  unsigned __int64 v21; // rdx
  __int64 v22; // r12
  int v23; // r8d
  __int64 v24; // rax
  NTSTRSAFE_PWSTR *v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // edi
  unsigned __int64 v29; // rax
  wchar_t *v30; // rsi
  NTSTATUS v31; // eax
  unsigned __int64 v32; // rdi
  unsigned __int64 v33; // rcx
  wchar_t *v34; // rax
  unsigned __int64 v35; // rdx
  const WCHAR *v36; // rcx
  wchar_t *v37; // rax
  wchar_t *v38; // rcx
  WCHAR *v39; // r9
  __int64 v40; // r12
  __int64 v41; // r13
  __int64 v42; // rcx
  __int64 v43; // r8
  const WCHAR *v44; // rdx
  wchar_t *v45; // rax
  _WORD *v46; // r15
  unsigned __int64 v47; // rbx
  unsigned __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rsi
  WCHAR *v51; // rdx
  const WCHAR *v52; // rcx
  unsigned int v53; // r12d
  _WORD *v54; // r13
  unsigned __int64 v55; // r10
  _WORD *v56; // rcx
  unsigned __int64 v57; // r9
  __int64 v58; // rdx
  _QWORD *v59; // rbx
  __int64 v60; // r8
  const wchar_t *v61; // rdx
  __int64 v62; // rcx
  unsigned __int64 v63; // rbx
  _WORD *v64; // r8
  __int64 v65; // r9
  __int64 v66; // rcx
  unsigned __int64 v67; // rdx
  _WORD *v68; // r8
  _WORD *v69; // rcx
  bool v70; // cf
  __int64 v71; // rax
  __int64 v72; // rax
  size_t *dwFlags; // [rsp+20h] [rbp-E0h]
  NTSTRSAFE_PCWSTR pszFormat; // [rsp+28h] [rbp-D8h]
  char v75; // [rsp+70h] [rbp-90h]
  _WORD *P; // [rsp+78h] [rbp-88h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v78; // [rsp+90h] [rbp-70h]
  NTSTRSAFE_PWSTR pszDest; // [rsp+98h] [rbp-68h]
  int v80; // [rsp+A0h] [rbp-60h]
  int v81; // [rsp+A4h] [rbp-5Ch]
  __int64 v82; // [rsp+A8h] [rbp-58h]
  _DWORD *v83; // [rsp+B0h] [rbp-50h]
  UNICODE_STRING v84; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v85; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v86; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v87; // [rsp+E8h] [rbp-18h]
  WCHAR v88[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR SourceString[40]; // [rsp+150h] [rbp+50h] BYREF

  pszDest = a6;
  v8 = a2;
  v83 = a8;
  v78 = a4;
  v80 = a3;
  if ( !a3 || (a3 & 0xFFFFFCCC) != 0 )
  {
    return 3221225485LL;
  }
  v81 = (unsigned __int8)a3;
  if ( (((unsigned __int8)a3 - 48) & 0xFFFFFFFD) == 0 )
  {
    v75 = 1;
    goto LABEL_5;
  }
  if ( (unsigned __int8)a3 != 49 )
  {
    return 3221225485LL;
  }
  v75 = 0;
LABEL_5:
  v9 = -1LL;
  v10 = -1LL;
  do
  {
    v11 = a2[++v10] == 0;
  }
  while ( !v11 );
  v12 = 2 * v10 + 6;
  if ( v12 > 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  v82 = (unsigned int)v12;
  P = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v12, 'RPNP');
  v13 = P;
  if ( P )
  {
    v85 = 0LL;
    v84 = 0LL;
    DestinationString = 0LL;
    v86 = 0LL;
    if ( RtlInitUnicodeStringEx(&DestinationString, v8) < 0
      || (unsigned __int16)(DestinationString.MaximumLength >> 1) < 0x31u )
    {
      goto LABEL_26;
    }
    PsGetCurrentServerSiloGlobals();
    Length = DestinationString.Length;
    if ( DestinationString.Length < 8u || *(_QWORD *)L"\\??\\" != *(_QWORD *)DestinationString.Buffer )
    {
      PsGetCurrentServerSiloGlobals();
      if ( (unsigned int)Length < 8 || *(_QWORD *)L"\\\\?\\" != *v15 )
      {
        goto LABEL_26;
      }
    }
    v16 = 0;
    v17 = v8 + 4;
    v18 = 0LL;
    while ( *v17 )
    {
      if ( *v17 == 92 )
      {
        if ( (unsigned int)++v16 > 1 )
        {
          goto LABEL_26;
        }
        v18 = v17;
      }
      ++v17;
    }
    v21 = v18 ? v18 - v8 : Length >> 1;
    if ( v21 > 0xFFFFFFFF || (unsigned int)v21 < 0x30 )
    {
      goto LABEL_26;
    }
    v39 = SourceString;
    v40 = 38LL;
    v41 = 39LL;
    v42 = 38LL;
    v43 = 39LL;
    v44 = &v8[(unsigned int)v21 - 38];
    while ( v42 && *v44 )
    {
      *v39++ = *v44++;
      --v42;
      if ( !--v43 )
      {
        inited = STATUS_BUFFER_OVERFLOW;
        goto LABEL_27;
      }
    }
    *v39 = 0;
    inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
    if ( inited < 0 )
    {
      goto LABEL_27;
    }
    pszFormat = (NTSTRSAFE_PCWSTR)&v86 + 3;
    dwFlags = (size_t *)((char *)&v86 + 4);
    v87 = 0LL;
    if ( (unsigned int)ScanHexFormat(
                         DestinationString.Buffer,
                         DestinationString.Length >> 1,
                         L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                         &v86) == -1 )
    {
LABEL_26:
      inited = STATUS_OBJECT_NAME_INVALID;
      goto LABEL_27;
    }
    v45 = wcschr(v8 + 4, 0x5Cu);
    if ( v45 )
    {
      v46 = v45 + 1;
      v47 = v45 - v8;
    }
    else
    {
      v46 = 0LL;
      v47 = -1LL;
      do
      {
        ++v47;
      }
      while ( v8[v47] );
    }
    if ( v47 > 0xFFFFFFFF )
    {
      goto LABEL_20;
    }
    if ( (unsigned int)v47 < 0x30 )
    {
      v13 = P;
      inited = STATUS_OBJECT_NAME_INVALID;
      goto LABEL_22;
    }
    v48 = (unsigned int)(v47 + 1);
    *(_QWORD *)&DestinationString.Length = v48;
    if ( v75 )
    {
      if ( v46 )
      {
        v49 = -1LL;
        do
        {
          ++v49;
        }
        while ( v46[v49] );
        v48 += v49 + 2;
      }
      else
      {
        v48 += 2LL;
      }
      *(_QWORD *)&DestinationString.Length = v48;
    }
    if ( v48 > 0xFFFFFFFF )
    {
LABEL_20:
      v13 = P;
      goto LABEL_21;
    }
    v50 = (unsigned int)v47;
    v51 = v88;
    v52 = &v8[(unsigned int)v47 - 38];
    while ( v40 && *v52 )
    {
      *v51++ = *v52++;
      --v40;
      if ( !--v41 )
      {
        v13 = P;
        *(v51 - 1) = 0;
        inited = STATUS_BUFFER_OVERFLOW;
        v88[0] = 0;
        goto LABEL_22;
      }
    }
    *v51 = 0;
    inited = RtlInitUnicodeStringEx(&v84, v88);
    if ( inited < 0 )
    {
      goto LABEL_101;
    }
    pszFormat = (NTSTRSAFE_PCWSTR)&v85 + 3;
    dwFlags = (size_t *)((char *)&v85 + 4);
    v87 = 0LL;
    if ( (unsigned int)ScanHexFormat(
                         v84.Buffer,
                         v84.Length >> 1,
                         L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                         &v85) == -1 )
    {
      goto LABEL_163;
    }
    BYTE8(v85) = v87;
    BYTE9(v85) = BYTE2(v87);
    BYTE10(v85) = BYTE4(v87);
    BYTE11(v85) = BYTE6(v87);
    BYTE12(v85) = BYTE8(v87);
    BYTE13(v85) = BYTE10(v87);
    BYTE14(v85) = BYTE12(v87);
    HIBYTE(v85) = BYTE14(v87);
    v53 = (unsigned int)v82 >> 1;
    if ( *(_DWORD *)&DestinationString.Length > (unsigned int)v82 >> 1 )
    {
      v13 = P;
      inited = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_22;
    }
    v54 = 0LL;
    v55 = 0LL;
    if ( (unsigned int)v82 < 2 )
    {
      inited = STATUS_INVALID_PARAMETER;
      if ( v53 )
      {
        v13 = P;
        *P = 0;
        goto LABEL_22;
      }
      v59 = P;
      goto LABEL_100;
    }
    v56 = P;
    v57 = v53;
    if ( (unsigned int)v47 >= 0x7FFFFFFF )
    {
      inited = STATUS_INVALID_PARAMETER;
      v70 = (unsigned int)v47 < 0x7FFFFFFF;
      *P = 0;
      v59 = P;
      if ( v70 )
      {
        inited = 0;
      }
    }
    else
    {
      v58 = v53;
      v59 = P;
      v60 = 0LL;
      while ( v50 && *v8 )
      {
        *v56++ = *v8++;
        --v50;
        ++v60;
        if ( !--v58 )
        {
          goto LABEL_96;
        }
      }
      inited = 0;
      if ( !v58 )
      {
LABEL_96:
        --v56;
        inited = STATUS_BUFFER_OVERFLOW;
        --v60;
      }
      v57 = v53 - v60;
      *v56 = 0;
      v56 = &P[v60];
      if ( inited >= 0 )
      {
LABEL_99:
        v54 = v56;
        v55 = v57;
LABEL_100:
        if ( inited < 0 )
        {
LABEL_101:
          v22 = 2147483646LL;
          goto LABEL_102;
        }
        *v59 = 0x23003F00230023LL;
        if ( v75 )
        {
          if ( !v55 )
          {
            inited = STATUS_INVALID_PARAMETER;
            v22 = 2147483646LL;
            goto LABEL_116;
          }
          if ( v55 <= 0x7FFFFFFF )
          {
            v22 = 2147483646LL;
            v61 = L"\\#";
            v62 = 2147483646LL;
            v63 = v55;
            v64 = v54;
            v65 = 0LL;
            do
            {
              if ( !v62 || !*v61 )
              {
                v54 += v65;
                inited = 0;
                *v64 = 0;
                v55 = v63 - v65;
                goto LABEL_116;
              }
              *v64++ = *v61++;
              --v62;
              ++v65;
              --v55;
            }
            while ( v55 );
            *(v64 - 1) = 0;
            v55 = v63 & 0x7FFFFFFFFFFFFFFFLL;
            if ( (v63 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
            {
              *v54 = 0;
            }
            else
            {
              v55 = v63 - (v65 - 1);
              v54 += v65 - 1;
            }
            inited = STATUS_BUFFER_OVERFLOW;
LABEL_116:
            if ( inited >= 0 && v46 )
            {
              if ( v55 )
              {
                if ( v55 > 0x7FFFFFFF )
                {
                  inited = STATUS_INVALID_PARAMETER;
                }
                else
                {
                  v66 = 2147483646LL;
                  v67 = v55;
                  v68 = v54;
                  do
                  {
                    if ( !v66 )
                    {
                      break;
                    }
                    if ( !*v46 )
                    {
                      break;
                    }
                    *v68++ = *v46++;
                    --v66;
                    --v67;
                  }
                  while ( v67 );
                  v69 = v68 - 1;
                  inited = STATUS_BUFFER_OVERFLOW;
                  if ( v67 )
                  {
                    v69 = v68;
                    inited = 0;
                  }
                  *v69 = 0;
                  if ( v67 || (v55 & 0x7FFFFFFFFFFFFFFFLL) == 0 )
                  {
                    goto LABEL_102;
                  }
                }
                v13 = P;
                v9 = -1LL;
                *v54 = 0;
LABEL_28:
                if ( inited < 0 )
                {
                  goto LABEL_22;
                }
                v23 = v80 & 0x200;
                if ( (v80 & 0x200) != 0 )
                {
                  v25 = (NTSTRSAFE_PWSTR *)v78;
                  if ( v78 )
                  {
                    if ( v78 == -1 )
                    {
                      goto LABEL_169;
                    }
                    v72 = -1LL;
                    do
                    {
                      v11 = v88[++v72] == 0;
                    }
                    while ( !v11 );
                    v26 = v72 + 97;
                    v27 = v72 + 115;
                  }
                  else
                  {
                    v71 = -1LL;
                    do
                    {
                      v11 = v88[++v71] == 0;
                    }
                    while ( !v11 );
                    v26 = v71 + 100;
                    v27 = v71 + 118;
                  }
                }
                else
                {
                  v24 = -1LL;
                  do
                  {
                    v11 = v88[++v24] == 0;
                  }
                  while ( !v11 );
                  v25 = (NTSTRSAFE_PWSTR *)v78;
                  v26 = v24 + 49;
                  v27 = v24 + 67;
                }
                do
                {
                  v11 = v13[++v9] == 0;
                }
                while ( !v11 );
                v28 = v81;
                v29 = v9 + v26;
                if ( v81 != 49 && v81 != 48 )
                {
                  if ( v81 != 50 )
                  {
                    goto LABEL_169;
                  }
                  v29 = v9 + v27;
                }
                if ( v29 > 0xFFFFFFFF )
                {
LABEL_21:
                  inited = STATUS_INTEGER_OVERFLOW;
                  goto LABEL_22;
                }
                if ( v83 )
                {
                  *v83 = v29;
                }
                if ( (unsigned int)v29 > cchDest )
                {
                  inited = STATUS_BUFFER_TOO_SMALL;
                  goto LABEL_22;
                }
                v30 = pszDest;
                if ( v23 )
                {
                  if ( (_DWORD)v25 )
                  {
                    inited = 0;
                    if ( (_DWORD)v25 == -1 )
                    {
                      goto LABEL_42;
                    }
                    v31 = RtlStringCchPrintfExW(pszDest, cchDest, 0LL, 0LL, 0x800u, L"%s\\%04u\\%s\\%s\\%s");
                  }
                  else
                  {
                    v31 = RtlStringCchPrintfExW(pszDest, cchDest, 0LL, 0LL, 0x800u, L"%s\\%s\\%s\\%s");
                  }
                }
                else
                {
                  v31 = RtlStringCchPrintfExW(pszDest, cchDest, 0LL, 0LL, 0x800u, L"%s\\%s\\%s");
                }
                inited = v31;
LABEL_42:
                if ( inited < 0 )
                {
                  goto LABEL_22;
                }
                if ( v28 != 50 )
                {
                  goto LABEL_22;
                }
                v32 = cchDest;
                inited = RtlStringCchCatExW(v30, cchDest, L"\\", v25, dwFlags, (ULONG)pszFormat);
                if ( inited < 0 )
                {
                  goto LABEL_22;
                }
                if ( cchDest - 1 <= 0x7FFFFFFE )
                {
                  v33 = cchDest;
                  v34 = v30;
                  do
                  {
                    if ( !*v34 )
                    {
                      break;
                    }
                    ++v34;
                    --v33;
                  }
                  while ( v33 );
                  inited = STATUS_INVALID_PARAMETER;
                  if ( v33 )
                  {
                    inited = 0;
                    v35 = cchDest - v33;
                    v32 = v33;
                  }
                  else
                  {
                    v35 = 0LL;
                  }
                  if ( !v33 )
                  {
                    goto LABEL_22;
                  }
                  if ( v32 <= 1 )
                  {
                    inited = STATUS_BUFFER_OVERFLOW;
                    if ( !v30 )
                    {
                      inited = STATUS_INVALID_PARAMETER;
                    }
                  }
                  else
                  {
                    v36 = L"Device Parameters";
                    v37 = &v30[v35];
                    do
                    {
                      if ( !v22 )
                      {
                        break;
                      }
                      if ( !*v36 )
                      {
                        break;
                      }
                      *v37++ = *v36++;
                      --v22;
                      --v32;
                    }
                    while ( v32 );
                    v38 = v37 - 1;
                    inited = STATUS_BUFFER_OVERFLOW;
                    if ( v32 )
                    {
                      v38 = v37;
                      inited = 0;
                    }
                    *v38 = 0;
                    if ( v32 )
                    {
                      goto LABEL_22;
                    }
                  }
                  *v30 = 0;
LABEL_22:
                  ExFreePoolWithTag(v13, 0);
                  return (unsigned int)inited;
                }
LABEL_169:
                inited = STATUS_INVALID_PARAMETER;
                goto LABEL_22;
              }
              inited = STATUS_INVALID_PARAMETER;
            }
LABEL_102:
            v13 = P;
            v9 = -1LL;
            goto LABEL_28;
          }
          *v54 = 0;
LABEL_163:
          v13 = P;
          inited = STATUS_INVALID_PARAMETER;
          goto LABEL_22;
        }
        v13 = P;
        v9 = -1LL;
LABEL_27:
        v22 = 2147483646LL;
        goto LABEL_28;
      }
    }
    if ( v53 )
    {
      v56 = v59;
      *(_WORD *)v59 = 0;
      v57 = v53;
    }
    if ( inited != STATUS_BUFFER_OVERFLOW )
    {
      goto LABEL_100;
    }
    goto LABEL_99;
  }
  return 3221225495LL;
}
