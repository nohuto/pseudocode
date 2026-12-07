/*
 * XREFs of LdrpSearchResourceSection_U
 * Callers:
 *     LdrFindResource_U
 *     LdrFindResourceDirectory_U
 *     LdrFindResourceEx_U
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 *     RtlFindMessage
 *     RtlLoadString
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     LdrIsResItemExist
 *     LdrpCompareResourceNamesWithValidation
 *     LdrpGetParentLangId
 *     LdrpLoadResourceFromAlternativeModule
 *     RtlImageDirectoryEntryToData
 */

int __fastcall LdrpSearchResourceSection_U(char *BaseOfImage, __int64 *a2, unsigned int a3, ULONG a4, ULONG **a5)
{
  ULONG v5; // r13d
  int v6; // edi
  __int64 *v7; // r12
  int v8; // eax
  unsigned __int16 v9; // r15
  char *v10; // rax
  char *v11; // rbx
  ULONG *v12; // r14
  __int64 v13; // r8
  unsigned __int16 v14; // di
  __int64 v15; // rcx
  char v16; // si
  char v17; // dl
  __int64 v18; // rdi
  __int64 v19; // rcx
  unsigned int *v20; // rsi
  const wchar_t *v21; // r8
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rbx
  unsigned int v26; // ecx
  int v27; // r8d
  int v28; // eax
  _BYTE *v29; // rdi
  __int64 v30; // rcx
  unsigned int *v31; // r14
  _WORD *v32; // rax
  unsigned int *v33; // r13
  const wchar_t *v34; // r8
  __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rbx
  int v38; // ebx
  bool v39; // cl
  int v40; // r14d
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int result; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  __int16 v48; // ax
  __int16 v49; // cx
  __int64 v50; // rax
  __int16 v51[2]; // [rsp+30h] [rbp-118h] BYREF
  bool v52; // [rsp+34h] [rbp-114h]
  char v53; // [rsp+35h] [rbp-113h]
  int v54; // [rsp+38h] [rbp-110h]
  char v55; // [rsp+3Ch] [rbp-10Ch]
  char v56; // [rsp+3Dh] [rbp-10Bh]
  char v57; // [rsp+3Eh] [rbp-10Ah] BYREF
  char v58; // [rsp+3Fh] [rbp-109h] BYREF
  unsigned int v59; // [rsp+40h] [rbp-108h]
  int v60; // [rsp+44h] [rbp-104h]
  unsigned int v61; // [rsp+48h] [rbp-100h]
  ULONG v62; // [rsp+4Ch] [rbp-FCh]
  ULONG **v63; // [rsp+50h] [rbp-F8h]
  __int64 v64; // [rsp+58h] [rbp-F0h] BYREF
  _DWORD *v65; // [rsp+60h] [rbp-E8h]
  ULONG *v66; // [rsp+68h] [rbp-E0h]
  int v67; // [rsp+70h] [rbp-D8h]
  int v68; // [rsp+74h] [rbp-D4h]
  bool v69; // [rsp+78h] [rbp-D0h]
  char v70; // [rsp+79h] [rbp-CFh]
  __int16 v71; // [rsp+7Ch] [rbp-CCh]
  __int64 v72; // [rsp+80h] [rbp-C8h]
  __int64 v73; // [rsp+88h] [rbp-C0h]
  ULONG Size; // [rsp+90h] [rbp-B8h] BYREF
  char *v75; // [rsp+98h] [rbp-B0h]
  ULONG *v76; // [rsp+A0h] [rbp-A8h]
  unsigned int *v77; // [rsp+A8h] [rbp-A0h]
  unsigned int *v78; // [rsp+B0h] [rbp-98h]
  int v79; // [rsp+B8h] [rbp-90h]
  __int64 v80; // [rsp+C0h] [rbp-88h]
  __int64 *v81; // [rsp+C8h] [rbp-80h]
  unsigned int *v82; // [rsp+D0h] [rbp-78h]
  __int64 *v83; // [rsp+D8h] [rbp-70h]
  _QWORD v84[2]; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v85; // [rsp+F0h] [rbp-58h]
  __int64 v86; // [rsp+F8h] [rbp-50h]

  v5 = a4;
  v62 = a4;
  v6 = a3;
  v61 = a3;
  v7 = a2;
  v65 = BaseOfImage;
  v63 = a5;
  v64 = 0LL;
  if ( a3 < 3 && (a4 & 2) == 0 || a3 > 4 || (a4 & 0x41) != 0 && a3 != 4 || a3 == 4 && (a4 & 0x41) == 0 )
  {
    return -1073741583;
  }
  v81 = a2;
  v52 = 0;
  v55 = 1;
  v53 = 1;
  v8 = 3;
  if ( a3 != 4 )
  {
    v8 = a3;
  }
  v59 = v8;
  v60 = v8;
  v67 = 0;
  v9 = 0;
  v51[0] = 0;
  if ( (unsigned __int64)a2 - 1 > 0xFFFFFFFFFFFFFFFDuLL
    || (unsigned __int64)(BaseOfImage - 1) > 0xFFFFFFFFFFFFFFFDuLL
    || (unsigned __int64)a5 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return -1073741811;
  }
  v10 = (char *)RtlImageDirectoryEntryToData(BaseOfImage, 1u, 2u, &Size);
  v75 = v10;
  if ( !v10 )
  {
    return -1073741687;
  }
  v11 = v10;
  v72 = (__int64)v10;
  v64 = 61166LL;
  v68 = 0;
  v12 = 0LL;
  v66 = 0LL;
  v76 = 0LL;
  v73 = 0LL;
  v80 = 0LL;
  if ( (~(_BYTE)v5 & 0x10) != 0 && v59 - 1 <= 2 )
  {
    v13 = 1LL;
    if ( PnPBootDriversInitialized == 1 )
    {
      if ( v59 == 3 )
      {
        v14 = *((_WORD *)v7 + 8);
      }
      else
      {
        v14 = 0;
      }
      v67 = v14;
      v71 = v14;
      v15 = *v7;
      if ( ((*v7 - 16) & 0xFFFFFFFFFFFFFFF7uLL) != 0
        && ((v15 & 0xFFFFFFFFFFFF0000uLL) == 0 || wcsicmp((const wchar_t *)v15, L"MUI"))
        || (~(_BYTE)v5 & 8) == 0
        || (v14 & 0xF3FF) != 0
        || v14 == 3072 )
      {
        v5 |= LdrIsResItemExist(v65, (const wchar_t **)v7, v13, 0LL);
      }
      else
      {
        v5 |= 0x10u;
      }
      v6 = v61;
      v62 = v5;
    }
  }
  if ( PnPBootDriversInitialized == 1 && (~v5 & 0xA0010) == 0xA0010 )
  {
    v16 = PnPBootDriversInitialized;
    v56 = PnPBootDriversInitialized;
  }
  else
  {
    v16 = 0;
    v56 = 0;
  }
  if ( !PnPBootDriversInitialized || (v5 & 0x2000000) != 0 || (v5 & 0x40000) != 0 )
  {
    v17 = 0;
    v53 = 0;
  }
  else
  {
    v17 = v53;
  }
  if ( v16 || v17 )
  {
    v84[0] = *v7;
    v26 = v59;
    if ( v59 < 2 )
    {
      v50 = 0LL;
    }
    else
    {
      v50 = v7[1];
    }
    v84[1] = v50;
    if ( v6 == 4 )
    {
      v86 = v7[3];
    }
  }
  else
  {
LABEL_35:
    v26 = v59;
  }
  v27 = v60;
  if ( !v11 || (v28 = v60, v27 = v60 - 1, v60 = v27, v79 = v27, !v28) )
  {
    v23 = v73;
    goto LABEL_78;
  }
  if ( v27 )
  {
    goto LABEL_39;
  }
  if ( v17 )
  {
    result = LdrpLoadResourceFromAlternativeModule(v65, (__int64)v84, v6, v5 | 0x1000000, v63);
    v54 = result;
    if ( result >= 0 )
    {
      return result;
    }
    v27 = v60;
  }
  if ( v27 )
  {
LABEL_39:
    v23 = v73;
  }
  else
  {
    v23 = v73;
    if ( v59 == 3 )
    {
      v23 = (__int64)v11;
    }
    v73 = v23;
    v80 = v23;
  }
  if ( !v23 )
  {
    goto LABEL_41;
  }
  v38 = *((unsigned __int16 *)v81 + 8);
  v67 = v38;
  v71 = v38;
  v39 = (v38 & 0x3FF) == 0;
  v52 = v39;
  v69 = v39;
  while ( 2 )
  {
    v40 = v68;
    while ( 1 )
    {
      v41 = v40++;
      v68 = v40;
      if ( v41 )
      {
        v42 = v41 - 1;
        if ( v42 )
        {
          v43 = v42 - 1;
          if ( v43 )
          {
            v45 = v43 - 1;
            if ( !v45 )
            {
              if ( PsInstallUILanguageId == PsMachineUILanguageId )
              {
                goto LABEL_112;
              }
              if ( v16 )
              {
                v85 = (unsigned __int16)PsInstallUILanguageId;
                result = LdrpLoadResourceFromAlternativeModule(v65, (__int64)v84, v6, v5, v63);
                v54 = result;
                if ( result >= 0 )
                {
                  return result;
                }
              }
              v48 = PsInstallUILanguageId;
              goto LABEL_110;
            }
            v46 = v45 - 1;
            if ( v46 )
            {
              v47 = v46 - 1;
              if ( v47 )
              {
                if ( v47 != 1 )
                {
                  goto LABEL_149;
                }
                v5 |= 0x20u;
                v62 = v5;
              }
              else
              {
                v9 = 1033;
                v51[0] = 1033;
                if ( PsInstallUILanguageId == 1033 || PsDefaultSystemLocaleId == 1033 || PsMachineUILanguageId == 1033 )
                {
                  goto LABEL_112;
                }
                if ( v16 )
                {
                  v85 = 1033LL;
                  result = LdrpLoadResourceFromAlternativeModule(v65, (__int64)v84, v6, v5, v63);
                  v54 = result;
                  if ( result >= 0 )
                  {
                    return result;
                  }
                }
              }
            }
            else
            {
              v9 = PsDefaultSystemLocaleId;
              v51[0] = PsDefaultSystemLocaleId;
              if ( (_WORD)PsDefaultSystemLocaleId == PsInstallUILanguageId
                || (_WORD)PsDefaultSystemLocaleId == PsMachineUILanguageId )
              {
LABEL_112:
                v9 = v64;
                v51[0] = v64;
                goto LABEL_64;
              }
              if ( v16 )
              {
                v85 = (unsigned __int16)PsDefaultSystemLocaleId;
                result = LdrpLoadResourceFromAlternativeModule(v65, (__int64)v84, v6, v5, v63);
                v54 = result;
                if ( result >= 0 )
                {
                  return result;
                }
              }
            }
          }
          else
          {
            if ( !v39 )
            {
              goto LABEL_149;
            }
            if ( v16 && PsMachineUILanguageId )
            {
              v85 = (unsigned __int16)PsMachineUILanguageId;
              result = LdrpLoadResourceFromAlternativeModule(v65, (__int64)v84, v6, v5, v63);
              v54 = result;
              if ( result >= 0 )
              {
                return result;
              }
              v48 = PsMachineUILanguageId;
LABEL_110:
              v9 = v48;
              v51[0] = v48;
              goto LABEL_64;
            }
            v49 = v64;
            if ( PsMachineUILanguageId )
            {
              v49 = PsMachineUILanguageId;
            }
            v9 = v49;
            v51[0] = v49;
          }
        }
        else
        {
          if ( v9 )
          {
            if ( (int)LdrpGetParentLangId(v9, v51) >= 0 )
            {
              v9 = v51[0];
            }
            else
            {
              v9 = 0;
              v51[0] = 0;
            }
          }
          if ( v16 )
          {
            if ( !v9 )
            {
              goto LABEL_64;
            }
            v85 = v9;
            result = LdrpLoadResourceFromAlternativeModule(v65, (__int64)v84, v6, v5, v63);
            v54 = result;
            if ( result >= 0 )
            {
              return result;
            }
          }
          if ( v9 )
          {
            v68 = --v40;
          }
        }
      }
      else
      {
        if ( v16 )
        {
          if ( (_WORD)v38 )
          {
            v85 = (unsigned __int16)v38;
            result = LdrpLoadResourceFromAlternativeModule(v65, (__int64)v84, v6, v5, v63);
            v54 = result;
            if ( result >= 0 )
            {
              return result;
            }
          }
        }
        v9 = v38;
        v51[0] = v38;
      }
LABEL_64:
      if ( (~(_BYTE)v5 & 0x20) == 0 || v9 != v64 )
      {
        break;
      }
      v39 = v52;
    }
    v64 = v9;
    v7 = &v64;
    v83 = &v64;
    v23 = v73;
    v11 = (char *)v73;
    v72 = v73;
    v27 = v60;
LABEL_41:
    v29 = v11 + 12;
    v30 = *((unsigned __int16 *)v11 + 6);
    v31 = (unsigned int *)(v11 + 16);
    v78 = (unsigned int *)(v11 + 16);
    if ( (*v7 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      v31 += 2 * v30;
      v78 = v31;
      v29 = v11 + 14;
    }
    v19 = (__int64)v29;
    v32 = v29;
    LOBYTE(v19) = *v29;
    v18 = *(unsigned __int16 *)v29;
    if ( !*v32 )
    {
      v72 = 0LL;
      v55 = 0;
      v70 = 0;
      v6 = v61;
      v26 = v59;
      goto LABEL_80;
    }
    if ( !v23 || (v5 & 0x20) == 0 )
    {
      v11 = 0LL;
      v72 = 0LL;
      v33 = &v31[2 * v18 - 2];
      v82 = v33;
      while ( 1 )
      {
        if ( v31 > v33 )
        {
          goto LABEL_33;
        }
        if ( (unsigned __int16)v18 < 2u )
        {
          if ( (_WORD)v18 )
          {
            v34 = (const wchar_t *)*v7;
            v58 = 0;
            v35 = (__int64)v75;
            if ( !LdrpCompareResourceNamesWithValidation(v19, v23, v34, (__int64)v75, v31, &v58) )
            {
              v36 = v31[1];
              if ( (int)v36 >= 0 )
              {
                v12 = (ULONG *)(v36 + v35);
                goto LABEL_117;
              }
              v37 = (unsigned int)v36;
              LODWORD(v37) = v36 & 0x7FFFFFFF;
              v11 = (char *)(v35 + v37);
LABEL_32:
              v72 = (__int64)v11;
            }
          }
LABEL_33:
          v12 = v66;
          goto LABEL_34;
        }
        v18 = (unsigned __int16)v18 >> 1;
        v77 = v31;
        LOBYTE(v19) = v19 & 1;
        LOWORD(Size) = v19;
        v20 = &v31[2 * v18];
        if ( !(_BYTE)v19 )
        {
          v20 -= 2;
        }
        v77 = v20;
        v21 = (const wchar_t *)*v7;
        v57 = 0;
        v22 = LdrpCompareResourceNamesWithValidation(v19, v23, v21, (__int64)v75, v20, &v57);
        if ( !v22 )
        {
          break;
        }
        if ( v22 < 0 )
        {
          v33 = v20 - 2;
          v82 = v20 - 2;
          v23 = (unsigned __int16)Size;
          if ( (_BYTE)Size )
          {
            v19 = (unsigned __int16)v18;
          }
          else
          {
            v19 = (unsigned int)(v18 - 1);
          }
          if ( !(_BYTE)Size )
          {
            LOWORD(v18) = v18 - 1;
          }
        }
        else
        {
          v31 = v20 + 2;
          v78 = v20 + 2;
          v19 = (unsigned __int16)v18;
        }
      }
      v24 = v20[1];
      if ( (int)v24 < 0 )
      {
        v25 = (unsigned int)v24;
        LODWORD(v25) = v24 & 0x7FFFFFFF;
        v11 = &v75[v25];
        goto LABEL_32;
      }
      v11 = 0LL;
      v72 = 0LL;
      v12 = (ULONG *)&v75[v24];
LABEL_117:
      v66 = v12;
      v76 = v12;
LABEL_34:
      v83 = ++v7;
      v5 = v62;
      v6 = v61;
      v16 = v56;
      v17 = v53;
      goto LABEL_35;
    }
    v11 = 0LL;
    v72 = 0LL;
    v64 = *v31;
    v12 = (ULONG *)&v75[v31[1]];
    v76 = v12;
    v6 = v61;
    v26 = v59;
LABEL_78:
    if ( v12 && (v5 & 2) == 0 )
    {
      *v63 = v12;
      goto LABEL_92;
    }
    if ( !v11 || (v5 & 2) == 0 )
    {
LABEL_80:
      switch ( v26 - v27 )
      {
        case 1u:
          result = -1073741686;
          goto LABEL_93;
        case 2u:
          result = -1073741685;
          break;
        case 3u:
          result = -1073741308;
          v54 = -1073741308;
          if ( !v23 )
          {
            return result;
          }
          v66 = 0LL;
          v76 = 0LL;
          if ( v55 )
          {
            LOWORD(v38) = v67;
            v39 = v52;
            continue;
          }
LABEL_149:
          result = -1073741308;
          break;
        default:
          result = -1073741811;
          goto LABEL_93;
      }
      v54 = result;
      return result;
    }
    break;
  }
  *v63 = (ULONG *)v11;
LABEL_92:
  result = 0;
LABEL_93:
  v54 = result;
  return result;
}
