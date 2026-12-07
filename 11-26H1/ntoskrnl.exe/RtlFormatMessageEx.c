/*
 * XREFs of RtlFormatMessageEx
 * Callers:
 *     PiGetDeviceRegistryProperty
 *     PiGetDeviceRegProperty
 *     RtlFormatMessage
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlStringCbCopyExW
 *     RtlStringCchCopyW
 *     RtlStringCchPrintfExW
 */

NTSTATUS RtlFormatMessageEx(
        PCWSTR MessageFormat,
        ULONG MaximumWidth,
        BOOLEAN IgnoreInserts,
        BOOLEAN ArgumentsAreAnsi,
        BOOLEAN ArgumentsAreAnArray,
        va_list *Arguments,
        PWSTR Buffer,
        ULONG Length,
        PULONG ReturnLength,
        PPARSE_MESSAGE_CONTEXT ParseContext)
{
  PWSTR v10; // r11
  BOOLEAN v12; // si
  ULONG v13; // r14d
  PWSTR v14; // rbx
  unsigned int v15; // r9d
  signed int v16; // edi
  char *v17; // r13
  WCHAR v18; // dx
  PCWSTR v19; // r8
  PCWSTR v20; // r10
  PWSTR v21; // rax
  __int64 v22; // rcx
  char *v23; // rsi
  PULONG v24; // rcx
  char *v26; // rdx
  int v27; // ecx
  PCWSTR v28; // r8
  unsigned int v29; // r15d
  PCWSTR v30; // r9
  unsigned int v31; // eax
  unsigned int v32; // edx
  unsigned int v33; // edx
  __int64 v34; // rsi
  unsigned int v35; // r14d
  wchar_t *v36; // rcx
  char v37; // dl
  int v38; // edx
  NTSTATUS v39; // eax
  PCWSTR v40; // r8
  PCWSTR v41; // r12
  char *i; // rdx
  wchar_t v43; // ax
  va_list *v44; // r15
  wchar_t *v45; // r9
  __int16 v46; // ax
  unsigned int v47; // eax
  int v48; // ecx
  const wchar_t *v49; // r8
  unsigned int v50; // eax
  int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // edx
  __int64 v54; // r8
  __int64 v55; // rax
  _QWORD *v56; // rcx
  wchar_t *v57; // r11
  va_list v58; // r9
  va_list v59; // r8
  __int64 v60; // rax
  unsigned int v61; // ecx
  va_list *v62; // rcx
  __int64 v63; // r10
  va_list *v64; // rcx
  __int64 v65; // rax
  char *v66; // rcx
  __int16 v67; // ax
  __int64 v68; // rax
  __int64 v69; // rsi
  __int64 v70; // [rsp+30h] [rbp-D0h]
  unsigned int v73; // [rsp+54h] [rbp-ACh]
  unsigned int v74; // [rsp+58h] [rbp-A8h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+60h] [rbp-A0h] BYREF
  NTSTRSAFE_PWSTR v76; // [rsp+68h] [rbp-98h] BYREF
  va_list *v77; // [rsp+70h] [rbp-90h]
  int v78; // [rsp+78h] [rbp-88h]
  ULONG v79; // [rsp+7Ch] [rbp-84h]
  PWSTR v80; // [rsp+80h] [rbp-80h]
  PULONG v81; // [rsp+88h] [rbp-78h]
  _QWORD v82[200]; // [rsp+90h] [rbp-70h]
  wchar_t pszDest; // [rsp+6D0h] [rbp+5D0h] BYREF
  _WORD v84[30]; // [rsp+6D2h] [rbp+5D2h] BYREF
  char v85; // [rsp+70Eh] [rbp+60Eh] BYREF

  v10 = Buffer;
  v12 = IgnoreInserts;
  v13 = MaximumWidth;
  v14 = Buffer;
  v81 = ReturnLength;
  v15 = 0;
  v79 = MaximumWidth;
  v77 = Arguments;
  v80 = Buffer;
  ppszDestEnd = 0LL;
  v76 = 0LL;
  v73 = 0;
  v16 = Length >> 1;
  v78 = 37;
LABEL_2:
  v74 = v15;
  v17 = 0LL;
  while ( 1 )
  {
    v18 = *MessageFormat;
    if ( !*MessageFormat )
    {
      break;
    }
    v19 = MessageFormat + 1;
    v20 = MessageFormat;
    if ( v18 == (_WORD)v78 )
    {
      v27 = *v19;
      if ( (unsigned __int16)(v27 - 49) <= 8u )
      {
        v28 = MessageFormat;
        v29 = v27 - 48;
        v30 = MessageFormat;
        MessageFormat += 2;
        v31 = *MessageFormat;
        if ( v31 < 0x30 )
        {
          v40 = v28 + 3;
          v34 = (unsigned int)(v27 - 49);
        }
        else
        {
          if ( v31 > 0x39 )
          {
            v34 = (unsigned int)(v27 - 49);
            goto LABEL_37;
          }
          v32 = v31 + 10 * v27;
          MessageFormat = v20 + 3;
          v31 = v20[3];
          v29 = v32 - 528;
          if ( v31 < 0x30 )
          {
            v40 = v30 + 4;
            v34 = v32 - 529;
          }
          else
          {
            if ( v31 > 0x39 )
            {
              v34 = v32 - 529;
              goto LABEL_37;
            }
            v33 = v31 + 10 * v32;
            MessageFormat = v20 + 4;
            LOWORD(v31) = v20[4];
            v29 = v33 - 5328;
            if ( (unsigned __int16)v31 >= 0x30u )
            {
              if ( (unsigned __int16)v31 <= 0x39u )
              {
                return STATUS_INVALID_PARAMETER;
              }
              v34 = v33 - 5329;
LABEL_37:
              v35 = 0;
LABEL_38:
              RtlStringCbCopyExW(&pszDest, 0x40uLL, L"%s", &ppszDestEnd, 0LL, 0);
              v36 = ppszDestEnd;
              v37 = 1;
              goto LABEL_39;
            }
            v40 = v30 + 5;
            v34 = v33 - 5329;
          }
        }
        v35 = 0;
        if ( (_WORD)v31 != 33 )
        {
          goto LABEL_38;
        }
        v41 = v40;
        pszDest = 37;
        v36 = v84;
        for ( i = (char *)v84; ; i += 2 )
        {
          v43 = *v41;
          ppszDestEnd = v36;
          if ( v43 == 33 )
          {
            break;
          }
          if ( !v43 || i >= &v85 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( v43 == 42 )
          {
            if ( v35 > 1 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            ++v35;
          }
          *v36 = v43;
          ++v41;
          v36 = (wchar_t *)(i + 2);
        }
        v37 = 0;
        *v36 = 0;
        MessageFormat = v41 + 1;
LABEL_39:
        if ( IgnoreInserts )
        {
          if ( v37 == 1 )
          {
            goto LABEL_60;
          }
          v38 = pszDest - 37;
          if ( pszDest == 37 )
          {
            v38 = v84[0] - 115;
            if ( v84[0] == 115 )
            {
              v38 = v84[1];
            }
          }
          if ( !v38 )
          {
LABEL_60:
            LODWORD(v70) = v29;
            v39 = RtlStringCchPrintfExW(v14, v16, &v76, 0LL, 0, L"%%%u", v70);
          }
          else
          {
            LODWORD(v70) = v29;
            v39 = RtlStringCchPrintfExW(v14, v16, &v76, 0LL, 0, L"%%%u!%s!", v70, v84);
          }
LABEL_93:
          if ( v39 < 0 )
          {
            return STATUS_BUFFER_OVERFLOW;
          }
          v65 = v76 - v14;
          v16 -= v65;
          if ( v16 < 0 )
          {
            return STATUS_BUFFER_OVERFLOW;
          }
          v15 = v74;
          v10 = v80;
          v13 = v79;
          v22 = (int)v65;
          goto LABEL_122;
        }
        v44 = v77;
        if ( !v77 || v35 + (unsigned int)v34 >= 0xC8 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( ArgumentsAreAnsi )
        {
          v45 = v36 - 1;
          v46 = *(v36 - 1);
          switch ( v46 )
          {
            case 'c':
              v47 = *(v36 - 2);
              LOWORD(v47) = v47 - 104;
              if ( (unsigned __int16)v47 > 0xFu || (v48 = 32785, !_bittest(&v48, v47)) )
              {
                v49 = L"hc";
                goto LABEL_72;
              }
              break;
            case 's':
              v50 = *(v36 - 2);
              LOWORD(v50) = v50 - 104;
              if ( (unsigned __int16)v50 > 0xFu || (v51 = 32785, !_bittest(&v51, v50)) )
              {
                v49 = L"hs";
LABEL_72:
                RtlStringCchCopyW(v45, 3uLL, v49);
              }
              break;
            case 'S':
              *v45 = 115;
              break;
            case 'C':
              *v45 = 99;
              break;
          }
        }
        v52 = v73;
        if ( (unsigned int)v34 >= v73 )
        {
          do
          {
            v53 = v52 + 1;
            v54 = v52;
            if ( ArgumentsAreAnArray )
            {
              v55 = (__int64)*v44++;
            }
            else
            {
              v56 = *v44;
              *v44 += 8;
              v55 = *v56;
            }
            v82[v54] = v55;
            v52 = v53;
          }
          while ( (unsigned int)v34 >= v53 );
          v77 = v44;
          v73 = v53;
        }
        v57 = (wchar_t *)v82[v34];
        v58 = 0LL;
        ppszDestEnd = v57;
        v59 = 0LL;
        if ( v35 )
        {
          if ( ArgumentsAreAnArray )
          {
            v58 = *v44;
            v60 = v52;
            v61 = v52 + 1;
            ++v44;
            v73 = v61;
            v77 = v44;
            v82[v60] = v58;
          }
          else
          {
            v62 = (va_list *)*v44;
            *v44 += 8;
            v58 = *v62;
            v61 = v73;
          }
          if ( v35 > 1 )
          {
            v73 = v61 + 1;
            v63 = v61;
            if ( ArgumentsAreAnArray )
            {
              v59 = *v44;
              v77 = v44 + 1;
            }
            else
            {
              v64 = (va_list *)*v44;
              *v44 += 8;
              v59 = *v64;
            }
            v82[v63] = v59;
          }
        }
        v39 = RtlStringCchPrintfExW(v14, v16, &v76, 0LL, 0, &pszDest, v57, v58, v59);
        goto LABEL_93;
      }
      if ( v27 == 48 )
      {
        break;
      }
      if ( !(_WORD)v27 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      switch ( v27 )
      {
        case 'r':
          if ( --v16 < 0 )
          {
            return STATUS_BUFFER_OVERFLOW;
          }
          *v14 = 13;
          MessageFormat += 2;
          v22 = 1LL;
LABEL_101:
          v17 = 0LL;
          v15 = 0;
          goto LABEL_11;
        case 'n':
          v16 -= 2;
          if ( v16 < 0 )
          {
            return STATUS_BUFFER_OVERFLOW;
          }
          *(_DWORD *)v14 = 655373;
          MessageFormat += 2;
          v22 = 2LL;
          goto LABEL_101;
        case 't':
          if ( --v16 < 0 )
          {
            return STATUS_BUFFER_OVERFLOW;
          }
          if ( (v15 & 7) != 0 )
          {
            v15 = (v15 + 7) & 0xFFFFFFF8;
          }
          else
          {
            v15 += 8;
          }
          v17 = (char *)v14;
          *v14 = 9;
          break;
        case 'b':
          if ( --v16 < 0 )
          {
            return STATUS_BUFFER_OVERFLOW;
          }
          v17 = (char *)v14;
          *v14 = 32;
          break;
        default:
          if ( v12 )
          {
            v16 -= 2;
            if ( v16 < 0 )
            {
              return STATUS_BUFFER_OVERFLOW;
            }
            *v14 = 37;
            v22 = 2LL;
            v14[1] = *v19;
            goto LABEL_121;
          }
          if ( --v16 < 0 )
          {
            return STATUS_BUFFER_OVERFLOW;
          }
          *v14 = v27;
          break;
      }
      v22 = 1LL;
LABEL_121:
      MessageFormat += 2;
LABEL_122:
      if ( !v14 )
      {
        goto LABEL_101;
      }
      v15 += (v22 * 2) >> 1;
LABEL_11:
      v74 = v15;
      v23 = (char *)&v14[v22];
      v14 = (PWSTR)((char *)v14 + v22 * 2);
      if ( v13 && v13 != -1 && v15 >= v13 )
      {
        if ( v17 )
        {
          v26 = v17;
          do
          {
            if ( *(_WORD *)v26 != 32 && *(_WORD *)v26 != 9 )
            {
              break;
            }
            v26 += 2;
          }
          while ( v26 != v23 );
          if ( v17 > (char *)v80 )
          {
            do
            {
              v66 = v17 - 2;
              v67 = *((_WORD *)v17 - 1);
              if ( v67 != 32 && v67 != 9 )
              {
                break;
              }
              v17 -= 2;
            }
            while ( v66 > (char *)v80 );
          }
          v68 = (v26 - v17) >> 1;
          if ( (_DWORD)v68 == 1 )
          {
            if ( --v16 >= 0 )
            {
              goto LABEL_139;
            }
            return STATUS_BUFFER_OVERFLOW;
          }
          if ( (unsigned int)v68 > 2 )
          {
            v16 = v68 + v16 - 2;
          }
LABEL_139:
          v69 = (v23 - v26) >> 1;
          memmove(v17 + 4, v26, 2 * v69);
          v15 = v69;
          *(_DWORD *)v17 = 655373;
          v14 = (PWSTR)&v17[2 * (unsigned int)v69];
        }
        else
        {
          v16 -= 2;
          if ( v16 < 0 )
          {
            return STATUS_BUFFER_OVERFLOW;
          }
          *(_DWORD *)v23 = 655373;
          v15 = 0;
        }
        v10 = v80;
        v14 += 2;
        v12 = IgnoreInserts;
        goto LABEL_2;
      }
      v12 = IgnoreInserts;
    }
    else
    {
      ++MessageFormat;
      if ( v18 == 13 )
      {
        if ( *v19 == 10 )
        {
          goto LABEL_124;
        }
      }
      else
      {
        if ( v18 != 10 )
        {
          goto LABEL_7;
        }
        if ( *v19 == 13 )
        {
LABEL_124:
          MessageFormat = v20 + 2;
        }
      }
      if ( v13 )
      {
        v17 = (char *)v14;
        v18 = 32;
LABEL_7:
        if ( --v16 < 0 )
        {
          return STATUS_BUFFER_OVERFLOW;
        }
        ++v15;
        *v14 = v18;
        v21 = v14;
        v22 = 1LL;
        if ( v18 != 32 )
        {
          v21 = (PWSTR)v17;
        }
        v17 = (char *)v21;
        goto LABEL_11;
      }
      v16 -= 2;
      if ( v16 < 0 )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
      v15 = 0;
      *(_DWORD *)v14 = 655373;
      v74 = 0;
      v17 = 0LL;
      v14 += 2;
    }
  }
  if ( v16 < 1 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  v24 = v81;
  *v14 = 0;
  if ( v24 )
  {
    *v24 = 2 * (((char *)v14 - (char *)v10 + 2) >> 1);
  }
  return 0;
}
