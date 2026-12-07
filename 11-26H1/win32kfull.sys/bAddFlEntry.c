/*
 * XREFs of bAddFlEntry
 * Callers:
 *     BuildAndLoadLinkedFontRoutine
 *     GreEudcLoadLinkW
 * Callees:
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     ?FindBaseFontEntry@@YAPEAU_FLENTRY@@PEBG@Z
 *     ?ParseFontScaleFactor@@YA_NPEBGPEAJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall bAddFlEntry(wchar_t *a1, __int64 a2, int a3, int a4, _QWORD *a5)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // edi
  unsigned __int16 *v10; // r15
  _QWORD *v11; // r14
  _QWORD *v12; // rsi
  struct PFF *v13; // r13
  __int64 v14; // rdx
  struct PFF *v15; // rcx
  __int64 v16; // rbx
  __int16 v17; // ax
  struct PFF *v18; // rax
  size_t v20; // rax
  wchar_t *v21; // r12
  size_t v22; // rax
  __int64 v23; // r13
  __int64 v24; // rdx
  struct _FLENTRY *BaseFontEntry; // rax
  struct PFF **v26; // rax
  struct PFF *v27; // rbx
  struct PFF *v28; // rcx
  int v29; // eax
  size_t v30; // rax
  wchar_t *v31; // rbx
  unsigned int v32; // r13d
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned int v35; // ebx
  unsigned __int16 *v36; // rax
  unsigned __int16 *v37; // r12
  int Fonts; // ebx
  PFTOBJ *v39; // rcx
  void *v40; // rcx
  __int64 *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 i; // rcx
  _QWORD *v45; // r14
  _QWORD *v46; // rax
  __int64 v47; // rax
  PFTOBJ *v48; // rcx
  _QWORD *v49; // rcx
  _QWORD *v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  unsigned int v53[2]; // [rsp+78h] [rbp-51h] BYREF
  void *v54; // [rsp+80h] [rbp-49h]
  __int64 v55; // [rsp+88h] [rbp-41h]
  struct PFF *v56[2]; // [rsp+90h] [rbp-39h] BYREF
  int v57[4]; // [rsp+A0h] [rbp-29h] BYREF
  __int128 v58; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD *v59; // [rsp+C0h] [rbp-9h]
  __int128 *v60; // [rsp+C8h] [rbp-1h] BYREF
  wchar_t *v61; // [rsp+D0h] [rbp+7h]
  __int64 v62[8]; // [rsp+D8h] [rbp+Fh] BYREF

  v6 = Win32AllocPoolZInit(1104LL, 1886221383LL);
  v9 = 0;
  *(_QWORD *)v53 = v6;
  v10 = (unsigned __int16 *)v6;
  if ( !v6 )
  {
    EngSetLastError(8u);
    goto LABEL_73;
  }
  v11 = 0LL;
  v54 = 0LL;
  v12 = 0LL;
  v13 = (struct PFF *)(v6 + 520);
  v55 = *(_QWORD *)(W32GetSessionState(v8, v7) + 96);
  *(_DWORD *)(v55 + 13504) = 1;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v14 = 292LL;
  v15 = v13;
  v16 = a2 - (_QWORD)v13;
  do
  {
    if ( v14 == -2147483354 )
    {
      break;
    }
    v17 = *(_WORD *)((char *)v15 + v16);
    if ( !v17 )
    {
      break;
    }
    *(_WORD *)v15 = v17;
    v15 = (struct PFF *)((char *)v15 + 2);
    --v14;
  }
  while ( v14 );
  v18 = (struct PFF *)((char *)v15 - 2);
  if ( v14 )
  {
    v18 = v15;
  }
  *(_WORD *)v18 = 0;
  if ( !v14 )
  {
    goto LABEL_11;
  }
  v56[1] = v13;
  *(_OWORD *)v57 = 0LL;
  v20 = wcscspn((const wchar_t *)v13, L",");
  if ( *((_WORD *)v13 + v20) )
  {
    *((_WORD *)v13 + v20) = 0;
    v21 = (wchar_t *)((char *)v13 + 2 * v20 + 2 * wcsspn((const wchar_t *)v13 + v20 + 1, L" ") + 2);
    if ( !iswdigit(*v21) )
    {
      *(_QWORD *)v57 = v21;
      v22 = wcscspn(v21, L",");
      if ( !v21[v22] )
      {
        goto LABEL_16;
      }
      v21[v22] = 0;
      v21 += v22 + wcsspn(&v21[v22 + 1], L" ") + 1;
    }
    v30 = wcscspn(v21, L",");
    if ( !v21[v30] )
    {
      goto LABEL_11;
    }
    v21[v30] = 0;
    v31 = &v21[v30 + 1 + wcsspn(&v21[v30 + 1], L" ")];
    if ( !ParseFontScaleFactor(v21, &v57[2]) || !ParseFontScaleFactor(v31, &v57[3]) )
    {
      goto LABEL_11;
    }
  }
  v21 = *(wchar_t **)v57;
LABEL_16:
  if ( !(unsigned int)bAppendSysDirectory(v10, (wchar_t *)v13) )
  {
LABEL_73:
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)v53);
    return 0LL;
  }
  v23 = v55;
  if ( !_wcsicmp(v10, (const wchar_t *)(v55 + 13536)) )
  {
LABEL_11:
    Win32FreePool(v10);
    return 0LL;
  }
  v59 = (_QWORD *)(v55 + 14112);
  if ( (_QWORD *)*v59 == v59 )
  {
    goto LABEL_35;
  }
  BaseFontEntry = FindBaseFontEntry(a1, v24);
  v11 = BaseFontEntry;
  if ( !BaseFontEntry )
  {
    goto LABEL_35;
  }
  v26 = (struct PFF **)((char *)BaseFontEntry + 16);
  v27 = *v26;
  if ( *v26 == (struct PFF *)v26 )
  {
    goto LABEL_35;
  }
  while ( 1 )
  {
    v56[0] = *((struct PFF **)v27 + 4);
    if ( !_wcsicmp(*(const wchar_t **)(*(_QWORD *)v56[0] + 24LL), v10) )
    {
      v29 = *((_DWORD *)v27 + 5) & 1;
      if ( !v21 )
      {
        goto LABEL_28;
      }
      if ( v29 )
      {
        break;
      }
    }
LABEL_22:
    v27 = *(struct PFF **)v27;
    v28 = 0LL;
    if ( v27 == (struct PFF *)(v11 + 2) )
    {
      goto LABEL_23;
    }
  }
  v29 = _wcsicmp((const wchar_t *)(*((_QWORD *)v56[0] + 4) + *(int *)(*((_QWORD *)v56[0] + 4) + 8LL)), v21);
LABEL_28:
  if ( v29 )
  {
    goto LABEL_22;
  }
  v28 = v27;
LABEL_23:
  v23 = v55;
  if ( v28 )
  {
    Win32FreePool(v10);
    return 1LL;
  }
LABEL_35:
  v62[0] = *(_QWORD *)(v23 + 20392);
  v60 = &v58;
  v53[0] = 0;
  v58 = 0LL;
  v61 = v21;
  v32 = a3 != 0 ? 8 : 10;
  if ( v21 && !_wcsicmp(v21, L"Segoe UI Symbol") )
  {
    v32 |= 0x4000u;
  }
  if ( !v11 )
  {
    v47 = Win32AllocPool(112LL, 1718382187LL);
    v54 = (void *)v47;
    v11 = (_QWORD *)v47;
    if ( v47 )
    {
      if ( (int)StringCchCopyW((char *)(v47 + 32), 33LL, (char *)a1) >= 0 )
      {
        goto LABEL_39;
      }
      PFTOBJ::bUnloadEUDCFont(v48, v10);
      v40 = v11;
LABEL_46:
      Win32FreePool(v40);
LABEL_47:
      if ( v12 )
      {
        Win32FreePool(v12);
      }
    }
    goto LABEL_49;
  }
LABEL_39:
  v33 = Win32AllocPool(48LL, 1718382187LL);
  v12 = (_QWORD *)v33;
  if ( !v33 )
  {
    goto LABEL_45;
  }
  *(_DWORD *)(v33 + 24) = v57[2];
  *(_DWORD *)(v33 + 28) = v57[3];
  v34 = -1LL;
  v56[0] = 0LL;
  do
  {
    ++v34;
  }
  while ( v10[v34] );
  v35 = v34 + 1;
  if ( (unsigned int)(v34 + 1) > 0x1388000
    || (v36 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * v35), (v37 = v36) == 0LL)
    || (cCapString(v36, v10, v35),
        Fonts = PUBLIC_PFTOBJ::bLoadFonts(
                  (PUBLIC_PFTOBJ *)v62,
                  v37,
                  v35,
                  1u,
                  0LL,
                  0,
                  v53,
                  v32,
                  v56,
                  0,
                  0,
                  (struct _EUDCLOAD *)&v60,
                  0,
                  0),
        FreeTmpBuffer((__int64)v37),
        !Fonts) )
  {
LABEL_45:
    v40 = v54;
    if ( v54 )
    {
      goto LABEL_46;
    }
    goto LABEL_47;
  }
  if ( !(_QWORD)v58 )
  {
    PFTOBJ::bUnloadEUDCFont(v39, v10);
    goto LABEL_45;
  }
  v41 = (__int64 *)&v58;
  v42 = 2LL;
  do
  {
    v43 = *v41++;
    *(_DWORD *)(v43 + 12) |= 0x200u;
    --v42;
  }
  while ( v42 );
  if ( v54 )
  {
    v49 = v59;
    *(_QWORD *)((char *)v11 + 100) = 0LL;
    v11[3] = v11 + 2;
    v11[2] = v11 + 2;
    v50 = (_QWORD *)v49[1];
    if ( (_QWORD *)*v50 == v49 )
    {
      *v11 = v49;
      v11[1] = v50;
      *v50 = v11;
      v51 = v55;
      v49[1] = v11;
      ++*(_DWORD *)(v51 + 14104);
      if ( a5 )
      {
        *a5 = v11;
      }
      ++*(_DWORD *)(v51 + 14100);
      goto LABEL_54;
    }
    goto LABEL_60;
  }
LABEL_54:
  for ( i = 0LL; i < 2; ++i )
  {
    v12[i + 4] = *((_QWORD *)&v58 + i);
  }
  *((_DWORD *)v12 + 4) = a3;
  *((_DWORD *)v12 + 5) = 0;
  if ( v61 )
  {
    *((_DWORD *)v12 + 5) = 1;
  }
  ++*((_DWORD *)v11 + 25);
  ++*((_DWORD *)v11 + 26);
  v45 = v11 + 2;
  if ( a4 >= 0 )
  {
    v52 = *v45;
    if ( *(_QWORD **)(*v45 + 8LL) == v45 )
    {
      *v12 = v52;
      v12[1] = v45;
      *(_QWORD *)(v52 + 8) = v12;
      *v45 = v12;
      goto LABEL_69;
    }
LABEL_60:
    __fastfail(3u);
  }
  v46 = (_QWORD *)v45[1];
  if ( (_QWORD *)*v46 != v45 )
  {
    goto LABEL_60;
  }
  *v12 = v45;
  v12[1] = v46;
  *v46 = v12;
  v45[1] = v12;
LABEL_69:
  v9 = 1;
LABEL_49:
  Win32FreePool(v10);
  return v9;
}
