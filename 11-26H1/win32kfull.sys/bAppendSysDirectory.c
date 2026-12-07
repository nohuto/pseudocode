/*
 * XREFs of ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 * Callers:
 *     bAddAllFlEntry
 *     bAddFlEntry
 *     bDeleteFlEntry
 *     FontAssocDefaultRoutine
 *     GreEudcLoadLinkW
 *     vInitFontsDirectoryNameInformation
 * Callees:
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memmove
 */

__int64 __fastcall bAppendSysDirectory(unsigned __int16 *a1, wchar_t *a2)
{
  _WORD *v4; // rbx
  __int64 v5; // rdx
  _WORD *v6; // rcx
  __int16 v7; // ax
  _WORD *v8; // rax
  PWSTR NtSystemRoot; // rax
  __int64 v10; // rdx
  _WORD *v11; // rcx
  PWSTR v12; // r9
  __int64 v13; // r8
  char *v14; // rcx
  __int64 v15; // r10
  __int64 v16; // rdx
  __int64 v17; // rax
  signed __int64 v18; // r9
  __int16 v19; // r8
  char *v20; // rax
  __int64 v21; // rdx
  _WORD *v22; // rax
  __int64 v23; // r8
  char *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  signed __int64 v27; // r8
  __int16 v28; // r9
  char *v29; // rax
  __int64 v30; // rdx
  _WORD *v31; // rax
  __int64 v32; // r9
  char *v33; // rcx
  __int64 v34; // r8
  signed __int64 v35; // r14
  __int16 v36; // ax
  char *v37; // rdx
  wchar_t *v39; // rax
  __int64 v40; // rdx
  _WORD *v41; // rdx
  __int64 v42; // r8
  __int64 v43; // [rsp+58h] [rbp+20h] BYREF

  v43 = Win32AllocPoolZInit(520LL, 1886221383LL);
  v4 = (_WORD *)v43;
  if ( !v43 )
  {
    EngSetLastError(8u);
    goto LABEL_56;
  }
  if ( !wcschr(a2, 0x5Cu) )
  {
    v5 = 260LL;
    v6 = v4;
    do
    {
      if ( v5 == -2147483386 )
      {
        break;
      }
      v7 = *(_WORD *)((char *)v6 + (char *)L"\\??\\" - (char *)v4);
      if ( !v7 )
      {
        break;
      }
      *v6++ = v7;
      --v5;
    }
    while ( v5 );
    v8 = v6 - 1;
    if ( v5 )
    {
      v8 = v6;
    }
    *v8 = 0;
    if ( !v5 )
    {
      goto LABEL_46;
    }
    NtSystemRoot = RtlGetNtSystemRoot();
    v10 = 260LL;
    v11 = v4;
    v12 = NtSystemRoot;
    do
    {
      if ( !*v11 )
      {
        break;
      }
      ++v11;
      --v10;
    }
    while ( v10 );
    v13 = (260 - v10) & -(__int64)(v10 != 0);
    if ( !v10 )
    {
      goto LABEL_46;
    }
    v14 = (char *)&v4[v13];
    v15 = 2147483646LL;
    v16 = 260 - v13;
    if ( v13 != 260 )
    {
      v17 = 2147483646LL;
      v18 = (char *)v12 - v14;
      do
      {
        if ( !v17 )
        {
          break;
        }
        v19 = *(_WORD *)&v14[v18];
        if ( !v19 )
        {
          break;
        }
        *(_WORD *)v14 = v19;
        --v17;
        v14 += 2;
        --v16;
      }
      while ( v16 );
    }
    v20 = v14 - 2;
    if ( v16 )
    {
      v20 = v14;
    }
    *(_WORD *)v20 = 0;
    if ( !v16 )
    {
      goto LABEL_46;
    }
    v21 = 260LL;
    v22 = v4;
    do
    {
      if ( !*v22 )
      {
        break;
      }
      ++v22;
      --v21;
    }
    while ( v21 );
    v23 = (260 - v21) & -(__int64)(v21 != 0);
    if ( !v21 )
    {
      goto LABEL_46;
    }
    v24 = (char *)&v4[v23];
    v25 = 260 - v23;
    if ( v23 != 260 )
    {
      v26 = 2147483646LL;
      v27 = (char *)L"\\fonts\\" - v24;
      do
      {
        if ( !v26 )
        {
          break;
        }
        v28 = *(_WORD *)&v24[v27];
        if ( !v28 )
        {
          break;
        }
        *(_WORD *)v24 = v28;
        --v26;
        v24 += 2;
        --v25;
      }
      while ( v25 );
    }
    v29 = v24 - 2;
    if ( v25 )
    {
      v29 = v24;
    }
    *(_WORD *)v29 = 0;
    if ( !v25 )
    {
      goto LABEL_46;
    }
    v30 = 260LL;
    v31 = v4;
    do
    {
      if ( !*v31 )
      {
        break;
      }
      ++v31;
      --v30;
    }
    while ( v30 );
    v32 = (260 - v30) & -(__int64)(v30 != 0);
    if ( !v30 )
    {
      goto LABEL_46;
    }
    v33 = (char *)&v4[v32];
    v34 = 260 - v32;
    if ( v32 != 260 )
    {
      v35 = (char *)a2 - v33;
      do
      {
        if ( !v15 )
        {
          break;
        }
        v36 = *(_WORD *)&v33[v35];
        if ( !v36 )
        {
          break;
        }
        *(_WORD *)v33 = v36;
        --v15;
        v33 += 2;
        --v34;
      }
      while ( v34 );
    }
    v37 = v33 - 2;
    if ( v34 )
    {
      v37 = v33;
    }
    *(_WORD *)v37 = 0;
    if ( !v34 )
    {
LABEL_46:
      Win32FreePool(v4);
      return 0LL;
    }
    cCapString(a1, v4, 260);
    goto LABEL_49;
  }
  cCapString(a1, a2, 260);
  v39 = wcsstr(a1, L"%SYSTEMROOT%");
  if ( v39 )
  {
    *v39 = 92;
    v41 = v39 + 12;
    v42 = -1LL;
    do
    {
      ++v42;
    }
    while ( v41[v42] );
    memmove(v39 + 11, v41, 2 * v42 + 2);
    goto LABEL_49;
  }
  if ( a1[1] == 58
    && a1[2] == 92
    && ((int)StringCchCopyW((char *)v4, 260LL, (char *)a1) < 0
     || (int)StringCchCopyW((char *)a1, 260LL, (char *)L"\\??\\") < 0
     || (int)StringCchCatW(a1, v40, (char *)v4) < 0) )
  {
LABEL_56:
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v43);
    return 0LL;
  }
LABEL_49:
  Win32FreePool(v4);
  return 1LL;
}
