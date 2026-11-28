/*
 * XREFs of SHPrivateExtractIcons @ 0x1800A9680
 * Callers:
 *     SHDefExtractIconW @ 0x18003C3B0 (SHDefExtractIconW.c)
 *     ExtractIconExW @ 0x1800A9520 (ExtractIconExW.c)
 *     ExtractAssociatedIconExW @ 0x1801E91F0 (ExtractAssociatedIconExW.c)
 *     ExtractIconW @ 0x1801E95D0 (ExtractIconW.c)
 *     SHExtractIconsW @ 0x1801E99E0 (SHExtractIconsW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x180240B58 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SnapIconSize @ 0x1800A9A3C (SnapIconSize.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     Template_zddd @ 0x1801E9A2C (Template_zddd.c)
 *     CreateSmallerIcon @ 0x18055A0D8 (CreateSmallerIcon.c)
 */

UINT __fastcall SHPrivateExtractIcons(
        LPCWSTR szFileName,
        int a2,
        int a3,
        int a4,
        HICON *phicon,
        UINT *a6,
        UINT a7,
        UINT a8,
        char a9)
{
  int v11; // r15d
  __int64 nIcons; // r12
  signed int v13; // r13d
  UINT *v14; // rcx
  HICON *v15; // rax
  __int64 v16; // r10
  __int64 v17; // rdx
  signed __int64 v18; // rbx
  WCHAR *p_szFileNamea; // rax
  WCHAR v20; // cx
  HICON *v21; // rcx
  int v22; // esi
  int v23; // edx
  HICON *v24; // rcx
  int v25; // edi
  __int64 v26; // rdx
  int v27; // edx
  UINT flags; // r14d
  UINT *piconid; // rbx
  unsigned int v30; // esi
  int v31; // edi
  __int64 v33; // rdx
  int v34; // r9d
  __int16 v35; // r10
  __int16 v36; // r11
  unsigned int v37; // ebx
  HICON *v38; // r14
  char *v39; // rdi
  unsigned __int64 v40; // r15
  UINT v41; // ebx
  UINT v42; // eax
  UINT *v43; // rax
  HICON *v44; // rbx
  UINT *v45; // r15
  int v46; // r9d
  int SmallerIcon; // eax
  int v48; // edx
  int v49; // ecx
  int v50; // ecx
  HICON v51; // rax
  int v53; // [rsp+44h] [rbp-BCh]
  int cyIcon; // [rsp+50h] [rbp-B0h]
  __int16 v55; // [rsp+68h] [rbp-98h]
  HICON hIcon[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR szFileNamea; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v58[526]; // [rsp+82h] [rbp-7Eh] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp+190h] BYREF

  v11 = a4;
  cyIcon = a4;
  v53 = a3;
  szFileNamea = 0;
  memset_0(v58, 0, 0x206uLL);
  nIcons = a7;
  v13 = -1;
  if ( a7 )
  {
    v14 = a6;
    v15 = phicon;
    v16 = a7;
    do
    {
      if ( phicon )
        *v15 = 0LL;
      if ( a6 )
        *v14 = -1;
      ++v15;
      ++v14;
      --v16;
    }
    while ( v16 );
  }
  if ( !phicon )
    return PrivateExtractIconsW(szFileName, a2, a3, v11, 0LL, a6, a7, a8);
  if ( (a9 & 1) != 0 )
  {
    v17 = 260LL;
    v18 = (char *)szFileName - (char *)&szFileNamea;
    p_szFileNamea = &szFileNamea;
    while ( v17 != -2147483386 )
    {
      v20 = *(WCHAR *)((char *)p_szFileNamea + v18);
      if ( !v20 )
        break;
      *p_szFileNamea++ = v20;
      if ( !--v17 )
      {
        --p_szFileNamea;
        break;
      }
    }
    *p_szFileNamea = 0;
  }
  else
  {
    SHExpandEnvironmentStringsW(szFileName, FileName, 260LL);
    if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, &szFileNamea, 0LL) )
      return -1;
  }
  v21 = hIcon;
  v22 = (unsigned __int16)a3;
  hIcon[0] = (HICON)0x2000000010LL;
  v23 = 0;
  hIcon[1] = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)a3 > *(_DWORD *)v21 )
  {
    ++v23;
    v21 = (HICON *)((char *)v21 + 4);
    if ( (unsigned __int64)v23 >= 4 )
      goto LABEL_19;
  }
  v22 = *(_DWORD *)v21;
LABEL_19:
  v24 = hIcon;
  v25 = (unsigned __int16)v11;
  hIcon[0] = (HICON)0x2000000010LL;
  v26 = 0LL;
  hIcon[1] = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)v11 > *(_DWORD *)v24 )
  {
    v26 = (unsigned int)(v26 + 1);
    v24 = (HICON *)((char *)v24 + 4);
    if ( (unsigned __int64)(int)v26 >= 4 )
      goto LABEL_22;
  }
  v25 = *(_DWORD *)v24;
LABEL_22:
  if ( a7 == 2 )
  {
    v22 = (unsigned __int16)v22 | ((unsigned __int16)SnapIconSize(HIWORD(a3), v26) << 16);
    v25 = (unsigned __int16)v25 | ((unsigned __int16)SnapIconSize(HIWORD(v11), v33) << 16);
    if ( a3 && !v35 )
      v53 = (unsigned __int16)a3 | 0x100000;
    if ( v11 && !v36 )
    {
      v11 = v34 | 0x100000;
      cyIcon = v34 | 0x100000;
    }
  }
  v27 = v53;
  flags = a8;
  if ( !v53 || !v11 || a7 > 2 || v22 == v53 && v25 == v11 )
    goto LABEL_28;
  v40 = (unsigned __int64)v53 >> 16;
  v41 = 1;
  v55 = v40;
  if ( HIWORD(v53) )
    v41 = a7;
  v42 = PrivateExtractIconsW(&szFileNamea, a2, v53, cyIcon, phicon, a6, v41, a8 | 0x10000);
  if ( v41 != v42 )
  {
    *(_OWORD *)hIcon = 0LL;
    if ( a7 )
    {
      v43 = a6;
      v44 = phicon;
      v45 = a6;
      do
      {
        if ( *v44 )
        {
          DestroyIcon(*v44);
          v43 = a6;
          *v44 = 0LL;
        }
        if ( v43 )
          *v45 = -1;
        ++v44;
        ++v45;
        --nIcons;
      }
      while ( nIcons );
      flags = a8;
      LOWORD(v40) = v55;
      LODWORD(nIcons) = a7;
    }
    piconid = a6;
    v46 = v25;
    v31 = a2;
    v13 = PrivateExtractIconsW(&szFileNamea, a2, v22, v46, hIcon, a6, nIcons, a8 | 0x10000);
    if ( v13 <= 0 )
      goto LABEL_83;
    SmallerIcon = CreateSmallerIcon(hIcon[0], (unsigned __int16)v53, (unsigned __int16)cyIcon, phicon);
    if ( SmallerIcon >= 0 )
    {
      if ( SmallerIcon == 1 )
      {
        hIcon[0] = 0LL;
        goto LABEL_72;
      }
    }
    else
    {
      v13 = -1;
    }
    if ( SmallerIcon < 0 )
    {
LABEL_82:
      v31 = a2;
      piconid = a6;
LABEL_83:
      v30 = 0;
LABEL_84:
      if ( hIcon[0] )
        DestroyIcon(hIcon[0]);
      if ( hIcon[1] )
        DestroyIcon(hIcon[1]);
      v11 = cyIcon;
      v27 = v53;
      goto LABEL_29;
    }
LABEL_72:
    if ( v13 > 1 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
        Template_zddd(v49, v48, (unsigned int)&szFileNamea, a2, v53, v22);
      v50 = CreateSmallerIcon(hIcon[1], (unsigned __int16)v40, HIWORD(cyIcon), phicon + 1);
      if ( v50 >= 0 )
      {
        v51 = hIcon[1];
        piconid = a6;
        v30 = 0;
        v31 = a2;
        if ( v50 == 1 )
          v51 = 0LL;
        hIcon[1] = v51;
      }
      else
      {
        DestroyIcon(*phicon);
        v31 = a2;
        v30 = 0;
        *phicon = 0LL;
        v13 = -1;
        piconid = a6;
      }
      goto LABEL_84;
    }
    goto LABEL_82;
  }
  v11 = cyIcon;
  v13 = v42;
  v27 = v53;
LABEL_28:
  piconid = a6;
  v30 = 0;
  v31 = a2;
LABEL_29:
  if ( !*phicon )
    v13 = PrivateExtractIconsW(&szFileNamea, v31, v27, v11, phicon, piconid, nIcons, flags);
  if ( v13 > 0 && v13 <= (unsigned int)nIcons && g_dwThreadExtracting == GetCurrentThreadId() && !g_fPausedExtracting )
  {
    v37 = g_ieh;
    v38 = phicon;
    do
    {
      if ( v37 >= 4 )
        break;
      if ( *v38 )
      {
        v39 = (char *)&g_rgeh + 536 * v37;
        if ( (int)StringCchCopyW(v39 + 8, 260LL, (char *)&szFileNamea) >= 0 )
        {
          *(_QWORD *)v39 = *v38;
          *((_DWORD *)v39 + 132) = a2;
          *((_DWORD *)v39 + 133) = 0;
          v37 = ((_BYTE)v37 + 1) & 3;
          g_ieh = v37;
        }
      }
      ++v30;
      ++v38;
    }
    while ( v30 < v13 );
  }
  return v13;
}
