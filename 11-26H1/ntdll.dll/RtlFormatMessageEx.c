/*
 * XREFs of RtlFormatMessageEx
 * Callers:
 *     RtlFormatMessage
 * Callees:
 *     __security_check_cookie
 *     memmove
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
  BOOLEAN v10; // r15
  PCWSTR v11; // r11
  PWSTR v12; // r10
  ULONG v13; // r9d
  PPARSE_MESSAGE_CONTEXT v14; // r8
  signed int v15; // ebp
  WCHAR *v16; // r13
  ULONG cwSavColumn; // r12d
  PWSTR v18; // rbx
  PCWSTR v19; // rdi
  PCWSTR v20; // rsi
  SIZE_T iwDst; // rcx
  SIZE_T iwDstSpace; // rax
  __int16 v23; // ax
  WCHAR *v24; // rcx
  PCWSTR v25; // r8
  WCHAR *v26; // rcx
  __int64 v27; // rdx
  PULONG v28; // rdx
  NTSTATUS result; // eax
  int v30; // edx
  PCWSTR v31; // rcx
  unsigned int v32; // r14d
  PCWSTR v33; // r9
  int v34; // eax
  unsigned int v35; // edx
  _WORD *v36; // r9
  __int64 v37; // r11
  unsigned int v38; // r15d
  __int64 v39; // rcx
  const wchar_t *v40; // rdx
  __int64 v41; // r9
  wchar_t *p_Format; // r10
  __int64 v43; // r8
  char v44; // cl
  _WORD *v45; // r8
  int v46; // eax
  __int64 v47; // rax
  va_list *v48; // r10
  unsigned int v49; // ecx
  __int64 v50; // r8
  unsigned int v51; // edx
  _QWORD *v52; // rcx
  __int64 v53; // rax
  __int64 v54; // r14
  va_list v55; // r9
  __int64 v56; // r8
  char *v57; // rcx
  _WORD *i; // rdi
  __int16 v59; // ax
  unsigned int v60; // r10d
  int v61; // edx
  __int16 v62; // ax
  _WORD *v63; // rdx
  unsigned int v64; // r10d
  BOOLEAN v65; // cl
  __int64 v66; // rax
  __int64 v67; // rax
  WCHAR *v68; // rdx
  __int16 v69; // ax
  WCHAR *v70; // rcx
  unsigned int v71; // eax
  int v72; // ecx
  __int64 v73; // rcx
  const wchar_t *v74; // r9
  __int64 v75; // r8
  _WORD *v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rbx
  WCHAR *v79; // rbx
  unsigned int v80; // eax
  int v81; // ecx
  __int64 v82; // rcx
  const wchar_t *v83; // r9
  __int64 *v84; // rcx
  va_list *v85; // rcx
  char Args[8]; // [rsp+30h] [rbp-758h]
  unsigned int v89; // [rsp+54h] [rbp-734h]
  unsigned int v90; // [rsp+58h] [rbp-730h]
  va_list *v91; // [rsp+60h] [rbp-728h]
  int v93[2]; // [rsp+70h] [rbp-718h] BYREF
  PWSTR v94; // [rsp+78h] [rbp-710h]
  PPARSE_MESSAGE_CONTEXT v95; // [rsp+80h] [rbp-708h]
  PCWSTR v96; // [rsp+88h] [rbp-700h]
  PULONG v97; // [rsp+90h] [rbp-6F8h]
  char v98[8]; // [rsp+A0h] [rbp-6E8h]
  wchar_t Format; // [rsp+6E0h] [rbp-A8h] BYREF
  _WORD v100[30]; // [rsp+6E2h] [rbp-A6h] BYREF
  char v101; // [rsp+71Eh] [rbp-6Ah] BYREF

  v10 = IgnoreInserts;
  v11 = MessageFormat;
  v12 = Buffer;
  v13 = MaximumWidth;
  v14 = ParseContext;
  v15 = Length >> 1;
  v97 = ReturnLength;
  v96 = MessageFormat;
  v95 = ParseContext;
  v91 = Arguments;
  v94 = Buffer;
  *(_QWORD *)v93 = 0LL;
  v89 = 0;
  if ( ParseContext && (ParseContext->fFlags & 1) != 0 )
  {
    cwSavColumn = ParseContext->cwSavColumn;
    ParseContext->fFlags &= ~1u;
    v19 = &MessageFormat[ParseContext->iwSrc];
    iwDst = ParseContext->iwDst;
    iwDstSpace = ParseContext->iwDstSpace;
    v20 = v19;
    v18 = &Buffer[iwDst];
    if ( iwDstSpace == -1LL )
    {
      v16 = 0LL;
    }
    else
    {
      v16 = &Buffer[iwDstSpace];
    }
    v15 -= iwDst;
    if ( !ArgumentsAreAnArray && Arguments )
    {
      *Arguments = ParseContext->lpvArgStart;
    }
    if ( (ParseContext->fFlags & 2) != 0 )
    {
      ParseContext->fFlags &= ~2u;
      goto LABEL_103;
    }
  }
  else
  {
    v16 = 0LL;
    cwSavColumn = 0;
    v18 = Buffer;
    v19 = MessageFormat;
    v20 = MessageFormat;
    if ( !ArgumentsAreAnArray && Arguments && ParseContext )
    {
      ParseContext->lpvArgStart = *Arguments;
    }
  }
  while ( 1 )
  {
    v23 = *v19;
    if ( !*v19 )
    {
      break;
    }
    v24 = (WCHAR *)(v19 + 1);
    v25 = v19;
    if ( v23 == 37 )
    {
      v30 = *v24;
      if ( (unsigned __int16)(v30 - 49) <= 8u )
      {
        v31 = v19;
        v32 = v30 - 48;
        v33 = v19;
        v34 = v30;
        v35 = v19[2];
        v19 += 2;
        if ( v35 < 0x30 )
        {
          v36 = v31 + 3;
          v37 = (unsigned int)(v34 - 49);
          goto LABEL_33;
        }
        if ( v35 > 0x39 )
        {
          v38 = 0;
          v37 = (unsigned int)(v34 - 49);
          v90 = 0;
          goto LABEL_34;
        }
        v60 = v35 + 10 * v34;
        v35 = v25[3];
        v19 = v25 + 3;
        v32 = v60 - 528;
        if ( v35 < 0x30 )
        {
          v36 = v33 + 4;
          v37 = v60 - 529;
          goto LABEL_33;
        }
        if ( v35 > 0x39 )
        {
          v38 = 0;
          v37 = v60 - 529;
          v90 = 0;
          goto LABEL_34;
        }
        v64 = v35 + 10 * v60;
        LOWORD(v35) = v25[4];
        v19 = v25 + 4;
        v32 = v64 - 5328;
        if ( (unsigned __int16)v35 >= 0x30u )
        {
          if ( (unsigned __int16)v35 <= 0x39u )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v38 = 0;
          v37 = v64 - 5329;
          v90 = 0;
          goto LABEL_34;
        }
        v36 = v33 + 5;
        v37 = v64 - 5329;
LABEL_33:
        v38 = 0;
        v90 = 0;
        if ( (_WORD)v35 == 33 )
        {
          v45 = v100;
          Format = 37;
          v57 = (char *)v100;
          for ( i = v36; ; ++i )
          {
            v59 = *i;
            if ( *i == 33 )
            {
              break;
            }
            if ( !v59 || v57 >= &v101 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            if ( v59 == 42 )
            {
              if ( v38 > 1 )
              {
                return STATUS_INVALID_PARAMETER;
              }
              v90 = ++v38;
            }
            *v45 = v59;
            v45 = v57 + 2;
            v57 += 2;
          }
          v44 = 0;
          v19 = i + 1;
          *v45 = 0;
        }
        else
        {
LABEL_34:
          v39 = 2147483646LL;
          v40 = L"%s";
          v41 = 32LL;
          p_Format = &Format;
          v43 = 0LL;
          while ( v39 && *v40 )
          {
            *p_Format++ = *v40++;
            --v39;
            ++v43;
            if ( !--v41 )
            {
              --v43;
              *(p_Format - 1) = 0;
              goto LABEL_43;
            }
          }
          *p_Format = 0;
LABEL_43:
          v44 = 1;
          v45 = &v100[v43 - 1];
        }
        if ( IgnoreInserts )
        {
          if ( v44 == 1 )
          {
            goto LABEL_46;
          }
          v61 = Format - 37;
          if ( Format == 37 )
          {
            v61 = v100[0] - 115;
            if ( v100[0] == 115 )
            {
              v61 = v100[1];
            }
          }
          if ( !v61 )
          {
LABEL_46:
            *(_DWORD *)Args = v32;
            v46 = RtlStringCchPrintfExW(v18, v15, (__int64 *)v93, 0LL, 0, (wchar_t *)L"%%%u", *(_QWORD *)Args);
          }
          else
          {
            *(_DWORD *)Args = v32;
            v46 = RtlStringCchPrintfExW(v18, v15, (__int64 *)v93, 0LL, 0, (wchar_t *)L"%%%u!%s!", *(_QWORD *)Args, v100);
          }
LABEL_47:
          v12 = v94;
          if ( v46 < 0 )
          {
            goto LABEL_40;
          }
          v47 = (__int64)(*(_QWORD *)v93 - (_QWORD)v18) >> 1;
          v15 -= v47;
          if ( v15 < 0 )
          {
            goto LABEL_40;
          }
          v13 = MaximumWidth;
          v10 = IgnoreInserts;
          v27 = 2LL * (int)v47;
          goto LABEL_50;
        }
        v48 = v91;
        if ( !v91 || v38 + (unsigned int)v37 >= 0xC8 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( !ArgumentsAreAnsi )
        {
          goto LABEL_69;
        }
        v62 = *(v45 - 1);
        v63 = v45 - 1;
        if ( v62 == 99 )
        {
          v71 = (unsigned __int16)*(v45 - 2);
          LOWORD(v71) = v71 - 104;
          if ( (unsigned __int16)v71 <= 0xFu )
          {
            v72 = 32785;
            if ( _bittest(&v72, v71) )
            {
              goto LABEL_69;
            }
          }
          v73 = 2147483646LL;
          v74 = L"hc";
          v75 = 3LL;
          do
          {
            if ( !v73 )
            {
              break;
            }
            if ( !*v74 )
            {
              break;
            }
            *v63++ = *v74++;
            --v73;
            --v75;
          }
          while ( v75 );
        }
        else
        {
          if ( v62 != 115 )
          {
            if ( v62 == 83 )
            {
              *v63 = 115;
            }
            else if ( v62 == 67 )
            {
              *v63 = 99;
            }
            goto LABEL_69;
          }
          v80 = (unsigned __int16)*(v45 - 2);
          LOWORD(v80) = v80 - 104;
          if ( (unsigned __int16)v80 <= 0xFu )
          {
            v81 = 32785;
            if ( _bittest(&v81, v80) )
            {
LABEL_69:
              v49 = v89;
              if ( (unsigned int)v37 < v89 )
              {
                v51 = v89;
              }
              else
              {
                do
                {
                  v50 = v49;
                  v51 = v49 + 1;
                  if ( ArgumentsAreAnArray )
                  {
                    v53 = (__int64)*v48++;
                  }
                  else
                  {
                    v52 = *v48;
                    *v48 += 8;
                    v53 = *v52;
                  }
                  *(_QWORD *)&v98[8 * v50] = v53;
                  v49 = v51;
                }
                while ( (unsigned int)v37 >= v51 );
                v38 = v90;
                v91 = v48;
                v89 = v51;
              }
              v54 = *(_QWORD *)&v98[8 * v37];
              v55 = 0LL;
              v56 = 0LL;
              if ( v38 )
              {
                v65 = ArgumentsAreAnArray;
                if ( ArgumentsAreAnArray )
                {
                  v55 = *v48;
                  v66 = v51++;
                  v89 = v51;
                  v91 = v48 + 1;
                  *(_QWORD *)&v98[8 * v66] = *v48;
                }
                else
                {
                  v85 = (va_list *)*v48;
                  *v48 += 8;
                  v55 = *v85;
                  v65 = 0;
                }
                if ( v38 > 1 )
                {
                  v67 = v89;
                  v89 = v51 + 1;
                  if ( v65 )
                  {
                    v56 = (__int64)*v91++;
                  }
                  else
                  {
                    v84 = (__int64 *)*v91;
                    *v91 += 8;
                    v56 = *v84;
                  }
                  *(_QWORD *)&v98[8 * v67] = v56;
                }
              }
              v46 = RtlStringCchPrintfExW(v18, v15, (__int64 *)v93, 0LL, 0, &Format, v54, v55, v56);
              goto LABEL_47;
            }
          }
          v82 = 2147483646LL;
          v83 = L"hs";
          v75 = 3LL;
          do
          {
            if ( !v82 )
            {
              break;
            }
            if ( !*v83 )
            {
              break;
            }
            *v63++ = *v83++;
            --v82;
            --v75;
          }
          while ( v75 );
        }
        v76 = v63 - 1;
        if ( v75 )
        {
          v76 = v63;
        }
        *v76 = 0;
        goto LABEL_69;
      }
      if ( v30 == 48 )
      {
        break;
      }
      if ( !(_WORD)v30 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      switch ( v30 )
      {
        case 'r':
          if ( --v15 < 0 )
          {
            goto LABEL_40;
          }
          v19 += 2;
          *v18 = 13;
          v16 = 0LL;
          v27 = 2LL;
          cwSavColumn = 0;
          goto LABEL_20;
        case 'n':
          v15 -= 2;
          if ( v15 < 0 )
          {
            goto LABEL_40;
          }
          *(_DWORD *)v18 = 655373;
          v19 += 2;
          v27 = 4LL;
          goto LABEL_78;
        case 't':
          if ( --v15 < 0 )
          {
            goto LABEL_40;
          }
          if ( (cwSavColumn & 7) != 0 )
          {
            cwSavColumn = (cwSavColumn + 7) & 0xFFFFFFF8;
          }
          else
          {
            cwSavColumn += 8;
          }
          v16 = v18;
          *v18 = 9;
LABEL_61:
          v27 = 2LL;
          v19 += 2;
          break;
        case 'b':
          if ( --v15 < 0 )
          {
            goto LABEL_40;
          }
          v16 = v18;
          *v18 = 32;
          v27 = 2LL;
          v19 += 2;
          break;
        default:
          if ( !v10 )
          {
            if ( --v15 < 0 )
            {
              goto LABEL_40;
            }
            *v18 = v30;
            goto LABEL_61;
          }
          v15 -= 2;
          if ( v15 < 0 )
          {
            goto LABEL_40;
          }
          *v18 = 37;
          v27 = 4LL;
          v19 += 2;
          v18[1] = *v24;
          break;
      }
LABEL_50:
      if ( v18 )
      {
        cwSavColumn += v27 >> 1;
        goto LABEL_20;
      }
LABEL_78:
      v16 = 0LL;
      cwSavColumn = 0;
LABEL_20:
      v18 = (PWSTR)((char *)v18 + v27);
      v20 = v19;
      if ( v13 && v13 != -1 && cwSavColumn >= v13 )
      {
        v14 = v95;
        v11 = v96;
LABEL_103:
        if ( v16 )
        {
          v68 = v16;
          do
          {
            if ( *v68 != 32 && *v68 != 9 )
            {
              break;
            }
            ++v68;
          }
          while ( v68 != v18 );
          if ( v16 > v12 )
          {
            do
            {
              v69 = *(v16 - 1);
              v70 = v16 - 1;
              if ( v69 != 9 && v69 != 32 )
              {
                break;
              }
              --v16;
            }
            while ( v70 > v12 );
          }
          v77 = v68 - v16;
          if ( (_DWORD)v77 == 1 )
          {
            if ( --v15 < 0 )
            {
LABEL_105:
              if ( v14 )
              {
                v14->fFlags |= 2u;
                goto LABEL_98;
              }
              return STATUS_BUFFER_OVERFLOW;
            }
          }
          else if ( (unsigned int)v77 > 2 )
          {
            v15 = v77 + v15 - 2;
          }
          v78 = v18 - v68;
          memmove(v16 + 2, v68, 2 * v78);
          v13 = MaximumWidth;
          v12 = v94;
          cwSavColumn = v78;
          *(_DWORD *)v16 = 655373;
          v79 = &v16[(unsigned int)v78];
          v16 = 0LL;
          v18 = v79 + 2;
        }
        else
        {
          v15 -= 2;
          if ( v15 < 0 )
          {
            goto LABEL_105;
          }
          v12 = v94;
          cwSavColumn = 0;
          v16 = 0LL;
          *(_DWORD *)v18 = 655373;
          v18 += 2;
        }
      }
    }
    else
    {
      ++v19;
      if ( v23 == 13 )
      {
        if ( *v24 != 10 )
        {
          goto LABEL_28;
        }
LABEL_27:
        v19 = v25 + 2;
        goto LABEL_28;
      }
      if ( v23 != 10 )
      {
        goto LABEL_16;
      }
      if ( *v24 == 13 )
      {
        goto LABEL_27;
      }
LABEL_28:
      if ( v13 )
      {
        v16 = v18;
        v23 = 32;
LABEL_16:
        if ( --v15 < 0 )
        {
          goto LABEL_40;
        }
        ++cwSavColumn;
        *v18 = v23;
        v26 = v18;
        v27 = 2LL;
        if ( v23 != 32 )
        {
          v26 = v16;
        }
        v16 = v26;
        goto LABEL_20;
      }
      v15 -= 2;
      if ( v15 < 0 )
      {
        goto LABEL_40;
      }
      v16 = 0LL;
      *(_DWORD *)v18 = 655373;
      cwSavColumn = 0;
      v20 = v19;
      v18 += 2;
    }
  }
  if ( v15 < 1 )
  {
LABEL_40:
    v14 = v95;
    if ( v95 )
    {
      v11 = v96;
LABEL_98:
      v14->cwSavColumn = cwSavColumn;
      v14->iwSrc = v20 - v11;
      v14->iwDst = v18 - v12;
      v14->fFlags |= 1u;
      if ( v16 )
      {
        v14->iwDstSpace = v16 - v12;
      }
      else
      {
        v14->iwDstSpace = -1LL;
      }
    }
    return STATUS_BUFFER_OVERFLOW;
  }
  v28 = v97;
  result = 0;
  *v18 = 0;
  if ( v28 )
  {
    *v28 = 2 * (((char *)v18 - (char *)v12 + 2) >> 1);
  }
  return result;
}
