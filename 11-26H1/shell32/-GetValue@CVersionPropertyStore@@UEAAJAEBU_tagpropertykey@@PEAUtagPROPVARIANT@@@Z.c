/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18012DB40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     InitPropVariantFromStringEx @ 0x18012E034 (InitPropVariantFromStringEx.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x180198F80 (-_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int v5; // r15d
  unsigned int i; // ecx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rax
  _WORD *v10; // r8
  __int64 v11; // rdx
  _WORD *v12; // rax
  __int64 v13; // rcx
  int v14; // edi
  _WORD *v15; // rcx
  bool v16; // zf
  const void *v17; // rcx
  WCHAR *v18; // rcx
  const void *v20; // rcx
  const void *v21; // rcx
  const void *v22; // rcx
  const void *v23; // rcx
  __int64 v24; // rax
  signed int v25; // esi
  __int64 v26; // rbx
  signed int v27; // edi
  __int64 v28; // rdx
  _WORD *v29; // rax
  const WCHAR *v30; // r9
  __int64 v31; // rcx
  _WORD *v32; // r8
  _WORD *v33; // rcx
  __int64 v34; // rax
  unsigned int *v35; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int puLen[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubBlock[64]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v40[64]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v41[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v42[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v5 = -2147418113;
  if ( *((_QWORD *)this + 4) )
  {
    v5 = 0;
    v40[0] = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= 0xB )
        return v5;
      v7 = 3LL * i;
      v8 = *((_QWORD *)&off_1805ECCC0 + 3 * i);
      if ( a2->pid == *(_DWORD *)(v8 + 16) )
      {
        v9 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)v8;
        if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)v8 )
          v9 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)(v8 + 8);
        if ( !v9 )
          break;
      }
    }
    _mm_lfence();
    v10 = (_WORD *)*((_QWORD *)&off_1805ECCC0 + 3 * i + 1);
    v11 = 64LL;
    v12 = v40;
    v13 = 2147483646LL;
    do
    {
      if ( !v13 )
        break;
      if ( !*v10 )
        break;
      *v12++ = *v10++;
      --v13;
      --v11;
    }
    while ( v11 );
    v14 = *((_DWORD *)&off_1805ECCC0 + 2 * v7 + 4);
    v15 = v12 - 1;
    pszPath = 0LL;
    if ( v11 )
      v15 = v12;
    v16 = a2->pid == 4;
    *v15 = 0;
    if ( v16 && IsEqualGUID(&a2->fmtid, &PKEY_FileVersion.fmtid) )
    {
      lpBuffer = 0LL;
      puLen[0] = 0;
      if ( CVersionPropertyStore::_VerQueryValue(
             (CVersionPropertyStore *)((char *)this - 8),
             L"\\",
             v14,
             &lpBuffer,
             puLen) < 0 )
      {
        v18 = pszPath;
      }
      else
      {
        LODWORD(v35) = *((unsigned __int16 *)lpBuffer + 4);
        StringCchPrintfW(
          v42,
          0x80uLL,
          L"%d.%d.%d.%d",
          HIWORD(*((_DWORD *)lpBuffer + 2)),
          v35,
          HIWORD(*((_DWORD *)lpBuffer + 3)),
          (unsigned __int16)*((_DWORD *)lpBuffer + 3));
        v18 = v42;
        pszPath = v42;
      }
      if ( v18 )
      {
LABEL_22:
        PathRemoveBlanksW(v18);
        return (unsigned int)InitPropVariantFromStringEx(pszPath);
      }
    }
    v17 = (const void *)*((_QWORD *)this + 4);
    lpBuffer = 0LL;
    puLen[0] = 0;
    if ( !v17 )
      return v5;
    if ( v14 )
      v17 = (const void *)*((_QWORD *)this + 5);
    if ( !VerQueryValueW(v17, L"\\VarFileInfo\\Translation", &lpBuffer, puLen) )
      goto LABEL_20;
    if ( a2->pid != 28 )
      goto LABEL_25;
    v24 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
      v24 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
    if ( v24 )
    {
LABEL_25:
      LODWORD(v35) = *((unsigned __int16 *)lpBuffer + 1);
      StringCchPrintfW(SubBlock, 0x3CuLL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)lpBuffer, v35, v40);
      v20 = (const void *)*((_QWORD *)this + 4);
      if ( v20 )
      {
        if ( v14 )
          v20 = (const void *)*((_QWORD *)this + 5);
        if ( VerQueryValueW(v20, SubBlock, (LPVOID *)&pszPath, puLen) )
          goto LABEL_20;
      }
      StringCchPrintfW(SubBlock, 0x3CuLL, L"\\StringFileInfo\\040904B0\\%s", v40);
      v21 = (const void *)*((_QWORD *)this + 4);
      if ( v21 )
      {
        if ( v14 )
          v21 = (const void *)*((_QWORD *)this + 5);
        if ( VerQueryValueW(v21, SubBlock, (LPVOID *)&pszPath, puLen) )
          goto LABEL_20;
      }
      StringCchPrintfW(SubBlock, 0x3CuLL, L"\\StringFileInfo\\040904E4\\%s", v40);
      v22 = (const void *)*((_QWORD *)this + 4);
      if ( v22 )
      {
        if ( v14 )
          v22 = (const void *)*((_QWORD *)this + 5);
        if ( VerQueryValueW(v22, SubBlock, (LPVOID *)&pszPath, puLen) )
          goto LABEL_20;
      }
      StringCchPrintfW(SubBlock, 0x3CuLL, L"\\StringFileInfo\\04090000\\%s", v40);
      v23 = (const void *)*((_QWORD *)this + 4);
      if ( v23 )
      {
        if ( v14 )
          v23 = (const void *)*((_QWORD *)this + 5);
        if ( VerQueryValueW(v23, SubBlock, (LPVOID *)&pszPath, puLen) )
        {
LABEL_20:
          v18 = pszPath;
          goto LABEL_21;
        }
      }
      v18 = 0LL;
      pszPath = 0LL;
    }
    else
    {
      v18 = v41;
      v25 = puLen[0] >> 2;
      v26 = 0LL;
      v41[0] = 0;
      v27 = 0;
      pszPath = v41;
      if ( puLen[0] >> 2 )
      {
        do
        {
          if ( (unsigned __int64)(v26 + 2) > 0x104 )
            break;
          if ( v27 )
          {
            v28 = 260LL;
            v29 = v41;
            while ( *v29 )
            {
              ++v29;
              if ( !--v28 )
                goto LABEL_59;
            }
            v30 = L", ";
            v31 = 2147483646LL;
            v32 = &v41[260 - v28];
            do
            {
              if ( !v31 )
                break;
              if ( !*v30 )
                break;
              *v32++ = *v30++;
              --v31;
              --v28;
            }
            while ( v28 );
            v33 = v32 - 1;
            if ( v28 )
              v33 = v32;
            *v33 = 0;
LABEL_59:
            v26 += 2LL;
          }
          if ( VerLanguageNameW(*((unsigned __int16 *)lpBuffer + 2 * (unsigned int)v27), &v41[v26], 260 - v26) > (unsigned __int64)(260 - v26) )
            break;
          v34 = -1LL;
          do
            ++v34;
          while ( v41[v26 + v34] );
          v26 += v34;
          ++v27;
        }
        while ( v27 < v25 );
        v18 = pszPath;
      }
      v41[259] = 0;
    }
LABEL_21:
    if ( !v18 )
      return v5;
    goto LABEL_22;
  }
  return v5;
}
