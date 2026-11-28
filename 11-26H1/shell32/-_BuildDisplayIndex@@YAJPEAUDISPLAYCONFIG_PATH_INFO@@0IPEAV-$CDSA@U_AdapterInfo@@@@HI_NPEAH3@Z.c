/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800E7D64
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800E8DF4 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1802718EC (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x180071FCC (DSA_DeleteAllItems.c)
 *     DSA_Sort @ 0x1800E8264 (DSA_Sort.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1800E82CC (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?Search@?$CDSA_Base@U_SourceInfo@@@@QEBAHPEBU_SourceInfo@@HP6AH00_J@Z1I@Z @ 0x1800E8330 (-Search@-$CDSA_Base@U_SourceInfo@@@@QEBAHPEBU_SourceInfo@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18058D82C (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 */

__int64 __fastcall _BuildDisplayIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        HDSA *a4,
        int a5,
        int a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  int v9; // esi
  int v11; // edi
  struct _DSA *v12; // rcx
  int v13; // eax
  int v14; // r13d
  unsigned int v15; // ebx
  _DWORD *v16; // r12
  int i; // edi
  const struct _AdapterInfo *v18; // rax
  struct _DSA **ItemPtr; // rax
  struct _DSA **v20; // rbx
  struct _DSA *v21; // rcx
  struct _DSA *v22; // rcx
  struct _DSA *v23; // rcx
  int v24; // eax
  int v25; // r14d
  int m; // esi
  struct _DSA *v27; // rcx
  int v28; // eax
  PVOID v29; // r15
  int n; // edi
  struct _DSA *v31; // rcx
  int v32; // edx
  _DWORD *v33; // rax
  _DWORD *v34; // rcx
  struct _DSA **v35; // rax
  struct _DSA **v36; // rdi
  struct _DSA *v37; // rcx
  int *v38; // rax
  int v39; // ecx
  struct _DSA *v40; // rax
  int v41; // r15d
  int v42; // r14d
  int k; // esi
  HDSA *v44; // r12
  char *v45; // r12
  HDSA *v46; // rdi
  int v47; // edx
  int v48; // r8d
  int v49; // r9d
  int inserted; // eax
  _DWORD *v51; // rax
  int v52; // edx
  int v53; // r8d
  int v54; // r9d
  HDSA *v55; // rdi
  __int64 v56; // rax
  int v57; // eax
  bool v58; // zf
  bool v59; // al
  _BYTE *v60; // rax
  __int64 j; // rcx
  int v63; // eax
  HDSA *v64; // [rsp+30h] [rbp-B9h]
  __int64 v66; // [rsp+40h] [rbp-A9h] BYREF
  __int128 v67; // [rsp+48h] [rbp-A1h]
  __int64 v68; // [rsp+58h] [rbp-91h]
  _DWORD *v69; // [rsp+60h] [rbp-89h]
  _DWORD *v70; // [rsp+68h] [rbp-81h]
  __int128 v71; // [rsp+70h] [rbp-79h] BYREF
  __int64 v72; // [rsp+80h] [rbp-69h]
  _DWORD pitem[20]; // [rsp+90h] [rbp-59h] BYREF

  v9 = 0;
  v11 = 0;
  v69 = a8;
  v64 = a4;
  v70 = a9;
  while ( 1 )
  {
    v12 = *a4;
    v13 = *a4 ? *(_DWORD *)v12 : 0;
    if ( v11 >= v13 )
      break;
    ItemPtr = (struct _DSA **)DSA_GetItemPtr(v12, v11);
    v20 = ItemPtr;
    if ( ItemPtr )
    {
      v21 = ItemPtr[1];
      if ( v21 )
        DSA_DeleteAllItems(v21);
      v22 = v20[2];
      if ( v22 )
        DSA_DeleteAllItems(v22);
      *((_DWORD *)v20 + 6) = 0;
      *((_BYTE *)v20 + 28) = 0;
    }
    a4 = v64;
    ++v11;
  }
  v14 = 0;
  v15 = -2147024882;
  while ( v14 < a3 )
  {
    v16 = *a4;
    v68 = 0LL;
    v67 = 0LL;
    v66 = *(_QWORD *)(a1 + 72LL * v14);
    if ( v16 )
      LODWORD(v16) = *v16;
    for ( i = 0; i < (int)v16; ++i )
    {
      v18 = (const struct _AdapterInfo *)DSA_GetItemPtr(*a4, i);
      if ( !(unsigned int)AdapterInfoCompareLUID((const struct _AdapterInfo *)&v66, v18, 0LL) )
      {
        if ( i >= 0 )
        {
          v44 = v64;
          goto LABEL_57;
        }
        break;
      }
      a4 = v64;
    }
    *(_QWORD *)&v67 = DSA_Create(72, 2);
    if ( !(_QWORD)v67 )
      return v15;
    *((_QWORD *)&v67 + 1) = DSA_Create(24, 4);
    if ( !*((_QWORD *)&v67 + 1) )
      return v15;
    v44 = v64;
    i = DSA_InsertItem(*v64, 0x7FFFFFFF, &v66);
    if ( i == -1 )
      return v15;
    v9 = 0;
    v67 = 0LL;
LABEL_57:
    v45 = (char *)DSA_GetItemPtr(*v44, i);
    memset_0(pitem, 0, 0x48uLL);
    v46 = (HDSA *)(v45 + 8);
    pitem[0] = *(_DWORD *)(a1 + 72LL * v14 + 8);
    inserted = CDSA_Base<_SourceInfo>::Search((int)v45 + 8, v47, v48, v49, pitem[0]);
    if ( inserted >= 0 )
      goto LABEL_80;
    inserted = DSA_InsertItem(*v46, 0x7FFFFFFF, pitem);
    if ( inserted == -1 )
    {
      v9 = -2147024882;
LABEL_80:
      if ( v9 < 0 )
        goto LABEL_75;
      goto LABEL_60;
    }
    v9 = 0;
LABEL_60:
    v51 = DSA_GetItemPtr(*v46, inserted);
    if ( (*(_BYTE *)(a1 + 72LL * v14 + 68) & 1) != 0 )
      v51[v51[1]++ + 2] = v14;
    v55 = (HDSA *)(v45 + 16);
    v72 = 0LL;
    v56 = *(unsigned int *)(a1 + 72LL * v14 + 28);
    v71 = 0LL;
    LODWORD(v71) = v56;
    v57 = CDSA_Base<_TargetInfo>::Search((int)v45 + 16, v52, v53, v54, v56);
    if ( v57 < 0 )
    {
      v58 = *(_DWORD *)(a1 + 72LL * v14 + 60) == 0;
      HIDWORD(v72) = *(_DWORD *)(a1 + 72LL * v14 + 36);
      v59 = (*(_BYTE *)(a1 + 72LL * v14 + 64) & 2) != 0;
      LOBYTE(v72) = !v58;
      BYTE1(v72) = v59;
      if ( (*(_BYTE *)(a1 + 72LL * v14 + 68) & 1) != 0 && v58 )
      {
        for ( j = 0LL; (int)j < a3; j = (unsigned int)(j + 1) )
        {
          if ( *(_QWORD *)(a1 + 72 * j + 20) == *(_QWORD *)(a1 + 72LL * v14 + 20)
            && *(_DWORD *)(a1 + 72 * j + 28) == *(_DWORD *)(a1 + 72LL * v14 + 28) )
          {
            *(_DWORD *)(a1 + 72 * j + 60) = 1;
          }
        }
        LOBYTE(v72) = 1;
      }
      v57 = DSA_InsertItem(*v55, 0x7FFFFFFF, &v71);
      if ( v57 == -1 )
        return v15;
      v9 = 0;
      if ( *(_DWORD *)(a1 + 72LL * v14 + 60) )
        ++*((_DWORD *)v45 + 6);
    }
    v60 = DSA_GetItemPtr(*v55, v57);
    if ( !v60[8] && (*(_BYTE *)(a1 + 72LL * v14 + 68) & 1) != 0 )
    {
      v60[8] = 1;
      *((_DWORD *)v60 + 3) = v14;
    }
    if ( *((_DWORD *)v60 + 5) == 0x80000000 || *((_DWORD *)v60 + 5) == 11 || *((_DWORD *)v60 + 5) == 13 )
      v45[28] = 1;
    if ( (*(_BYTE *)(a1 + 72LL * v14 + 68) & 8) != 0 )
      v60[18] = 1;
LABEL_75:
    ++v14;
    if ( v9 < 0 )
      return (unsigned int)v9;
    a4 = v64;
  }
  v41 = 0;
  v42 = 0;
  v15 = v9;
  for ( k = 0; ; ++k )
  {
    v23 = *a4;
    v24 = *a4 ? *(_DWORD *)v23 : 0;
    if ( k >= v24 )
      break;
    v35 = (struct _DSA **)DSA_GetItemPtr(v23, k);
    v36 = v35;
    if ( v35 )
    {
      if ( a7 )
      {
        v37 = v35[2];
        if ( v37 )
          DSA_Sort(v37, TargetInfoSort, 0LL);
      }
      v38 = (int *)v36[1];
      if ( v38 )
        v39 = *v38;
      else
        v39 = 0;
      v40 = v36[2];
      v41 += v39;
      if ( v40 )
        LODWORD(v40) = *(_DWORD *)v40;
      v42 += (int)v40;
    }
    a4 = v64;
  }
  if ( v69 )
    *v69 = v41;
  if ( v70 )
    *v70 = v42;
  if ( a7 )
  {
    if ( *a4 )
    {
      DSA_Sort(*a4, AdapterInfoSort, 0LL);
      a4 = v64;
    }
    v25 = 0;
    for ( m = 0; ; ++m )
    {
      v27 = *a4;
      v28 = *a4 ? *(_DWORD *)v27 : 0;
      if ( m >= v28 )
        break;
      v29 = DSA_GetItemPtr(v27, m);
      if ( v29 )
      {
        for ( n = 0; ; ++n )
        {
          v31 = (struct _DSA *)*((_QWORD *)v29 + 2);
          v32 = v31 ? *(_DWORD *)v31 : 0;
          if ( n >= v32 )
            break;
          v33 = DSA_GetItemPtr(v31, n);
          v34 = v33;
          if ( v33 )
          {
            if ( *((_BYTE *)v33 + 16) )
            {
              v63 = v25++;
              v34[1] = v63;
            }
            else
            {
              v33[1] = -1;
            }
          }
        }
      }
      a4 = v64;
    }
  }
  return v15;
}
