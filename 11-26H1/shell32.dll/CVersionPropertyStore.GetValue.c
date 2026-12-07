/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     InitPropVariantFromStringEx
 *     IsEqualGUID
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int v6; // r15d
  unsigned int i; // ecx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rax
  _WORD *v11; // r8
  __int64 v12; // rdx
  _WORD *v13; // rax
  __int64 v14; // rcx
  int v15; // edi
  _WORD *v16; // rcx
  bool v17; // zf
  const void *v18; // rcx
  WCHAR *v19; // rcx
  const void *v21; // rcx
  const void *v22; // rcx
  const void *v23; // rcx
  const void *v24; // rcx
  __int64 v25; // rax
  signed int v26; // esi
  __int64 v27; // rbx
  signed int v28; // edi
  __int64 v29; // rdx
  _WORD *v30; // rax
  const WCHAR *v31; // r9
  __int64 v32; // rcx
  _WORD *v33; // r8
  _WORD *v34; // rcx
  __int64 v35; // rax
  unsigned int *v36; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int puLen[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubBlock[64]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v41[64]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v42[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v43[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v6 = -2147418113;
  if ( *((_QWORD *)this + 4) )
  {
    v6 = 0;
    v41[0] = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= 0xB )
      {
        return v6;
      }
      v8 = 3LL * i;
      v9 = *((_QWORD *)&off_1805ECCC0 + 3 * i);
      if ( a2->pid == *(_DWORD *)(v9 + 16) )
      {
        v10 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)v9;
        if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)v9 )
        {
          v10 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)(v9 + 8);
        }
        if ( !v10 )
        {
          break;
        }
      }
    }
    _mm_lfence();
    v11 = (_WORD *)*((_QWORD *)&off_1805ECCC0 + 3 * i + 1);
    v12 = 64LL;
    v13 = v41;
    v14 = 2147483646LL;
    do
    {
      if ( !v14 )
      {
        break;
      }
      if ( !*v11 )
      {
        break;
      }
      *v13++ = *v11++;
      --v14;
      --v12;
    }
    while ( v12 );
    v15 = *((_DWORD *)&off_1805ECCC0 + 2 * v8 + 4);
    v16 = v13 - 1;
    pszPath = 0LL;
    if ( v12 )
    {
      v16 = v13;
    }
    v17 = a2->pid == 4;
    *v16 = 0;
    if ( v17 && IsEqualGUID(a2, &PKEY_FileVersion) )
    {
      lpBuffer = 0LL;
      puLen[0] = 0;
      if ( (int)CVersionPropertyStore::_VerQueryValue(
                  (CVersionPropertyStore *)((char *)this - 8),
                  L"\\",
                  v15,
                  &lpBuffer,
                  puLen) < 0 )
      {
        v19 = pszPath;
      }
      else
      {
        LODWORD(v36) = *((unsigned __int16 *)lpBuffer + 4);
        StringCchPrintfW(
          v43,
          0x80uLL,
          L"%d.%d.%d.%d",
          HIWORD(*((_DWORD *)lpBuffer + 2)),
          v36,
          HIWORD(*((_DWORD *)lpBuffer + 3)),
          (unsigned __int16)*((_DWORD *)lpBuffer + 3));
        v19 = v43;
        pszPath = v43;
      }
      if ( v19 )
      {
LABEL_22:
        PathRemoveBlanksW(v19);
        return (unsigned int)InitPropVariantFromStringEx(pszPath, 8LL, a3);
      }
    }
    v18 = (const void *)*((_QWORD *)this + 4);
    lpBuffer = 0LL;
    puLen[0] = 0;
    if ( !v18 )
    {
      return v6;
    }
    if ( v15 )
    {
      v18 = (const void *)*((_QWORD *)this + 5);
    }
    if ( !VerQueryValueW(v18, L"\\VarFileInfo\\Translation", &lpBuffer, puLen) )
    {
      goto LABEL_20;
    }
    if ( a2->pid != 28 )
    {
      goto LABEL_25;
    }
    v25 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
    {
      v25 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
    }
    if ( v25 )
    {
LABEL_25:
      LODWORD(v36) = *((unsigned __int16 *)lpBuffer + 1);
      StringCchPrintfW(SubBlock, 0x3CuLL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)lpBuffer, v36, v41);
      v21 = (const void *)*((_QWORD *)this + 4);
      if ( v21 )
      {
        if ( v15 )
        {
          v21 = (const void *)*((_QWORD *)this + 5);
        }
        if ( VerQueryValueW(v21, SubBlock, (LPVOID *)&pszPath, puLen) )
        {
          goto LABEL_20;
        }
      }
      StringCchPrintfW(SubBlock, 0x3CuLL, L"\\StringFileInfo\\040904B0\\%s", v41);
      v22 = (const void *)*((_QWORD *)this + 4);
      if ( v22 )
      {
        if ( v15 )
        {
          v22 = (const void *)*((_QWORD *)this + 5);
        }
        if ( VerQueryValueW(v22, SubBlock, (LPVOID *)&pszPath, puLen) )
        {
          goto LABEL_20;
        }
      }
      StringCchPrintfW(SubBlock, 0x3CuLL, L"\\StringFileInfo\\040904E4\\%s", v41);
      v23 = (const void *)*((_QWORD *)this + 4);
      if ( v23 )
      {
        if ( v15 )
        {
          v23 = (const void *)*((_QWORD *)this + 5);
        }
        if ( VerQueryValueW(v23, SubBlock, (LPVOID *)&pszPath, puLen) )
        {
          goto LABEL_20;
        }
      }
      StringCchPrintfW(SubBlock, 0x3CuLL, L"\\StringFileInfo\\04090000\\%s", v41);
      v24 = (const void *)*((_QWORD *)this + 4);
      if ( v24 )
      {
        if ( v15 )
        {
          v24 = (const void *)*((_QWORD *)this + 5);
        }
        if ( VerQueryValueW(v24, SubBlock, (LPVOID *)&pszPath, puLen) )
        {
LABEL_20:
          v19 = pszPath;
          goto LABEL_21;
        }
      }
      v19 = 0LL;
      pszPath = 0LL;
    }
    else
    {
      v19 = v42;
      v26 = puLen[0] >> 2;
      v27 = 0LL;
      v42[0] = 0;
      v28 = 0;
      pszPath = v42;
      if ( puLen[0] >> 2 )
      {
        do
        {
          if ( (unsigned __int64)(v27 + 2) > 0x104 )
          {
            break;
          }
          if ( v28 )
          {
            v29 = 260LL;
            v30 = v42;
            while ( *v30 )
            {
              ++v30;
              if ( !--v29 )
              {
                goto LABEL_59;
              }
            }
            v31 = L", ";
            v32 = 2147483646LL;
            v33 = &v42[260 - v29];
            do
            {
              if ( !v32 )
              {
                break;
              }
              if ( !*v31 )
              {
                break;
              }
              *v33++ = *v31++;
              --v32;
              --v29;
            }
            while ( v29 );
            v34 = v33 - 1;
            if ( v29 )
            {
              v34 = v33;
            }
            *v34 = 0;
LABEL_59:
            v27 += 2LL;
          }
          if ( VerLanguageNameW(*((unsigned __int16 *)lpBuffer + 2 * (unsigned int)v28), &v42[v27], 260 - v27) > (unsigned __int64)(260 - v27) )
          {
            break;
          }
          v35 = -1LL;
          do
          {
            ++v35;
          }
          while ( v42[v27 + v35] );
          v27 += v35;
          ++v28;
        }
        while ( v28 < v26 );
        v19 = pszPath;
      }
      v42[259] = 0;
    }
LABEL_21:
    if ( !v19 )
    {
      return v6;
    }
    goto LABEL_22;
  }
  return v6;
}
