/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18003C760
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18003925C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18058B054 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800398C4 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18003C72C (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x18003CC88 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x18004ECF0 (DSA_Sort.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _BuildDisplayIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        struct _DSA **a4,
        int a5,
        __int64 a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  int v9; // ebx
  __int64 v10; // rdi
  int v11; // r14d
  HDSA *v12; // rsi
  int v13; // r13d
  int v14; // ecx
  __int64 v15; // rax
  __int64 *v16; // r12
  HDSA v17; // rax
  int v18; // edi
  int inserted; // ebx
  const struct _AdapterInfo *ItemPtr; // rax
  PVOID v21; // r15
  __int64 v22; // r14
  __int64 v23; // rdi
  int v24; // esi
  int v25; // ebx
  const struct _SourceInfo *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // esi
  int *v30; // rax
  int v31; // edi
  int v32; // ebx
  bool v33; // zf
  char v34; // al
  PVOID v35; // rax
  unsigned int v36; // edx
  int v37; // ecx
  int v39; // r15d
  int i; // ebx
  struct _DSA *v41; // rcx
  int v42; // eax
  int v43; // r14d
  int j; // esi
  struct _DSA *v45; // rcx
  int v46; // eax
  PVOID v47; // rdi
  int k; // ebx
  struct _DSA *v49; // rcx
  int v50; // edx
  _DWORD *v51; // rax
  struct _DSA **v52; // rax
  struct _DSA **v53; // rdi
  struct _DSA *v54; // rcx
  int *v55; // rax
  int v56; // ecx
  int *v57; // rax
  int v58; // ecx
  __int64 v59; // r8
  _DWORD *v60; // rcx
  _QWORD *v61; // rdx
  int v62; // [rsp+20h] [rbp-C9h]
  __int64 v66; // [rsp+38h] [rbp-B1h]
  __int64 v67; // [rsp+40h] [rbp-A9h] BYREF
  __int128 v68; // [rsp+48h] [rbp-A1h]
  __int64 v69; // [rsp+58h] [rbp-91h]
  _DWORD *v70; // [rsp+60h] [rbp-89h]
  _DWORD *v71; // [rsp+68h] [rbp-81h]
  _QWORD pitem[2]; // [rsp+70h] [rbp-79h] BYREF
  __int64 v73; // [rsp+80h] [rbp-69h]
  _DWORD v74[20]; // [rsp+90h] [rbp-59h] BYREF

  v9 = a3;
  v71 = a8;
  v10 = a1;
  v11 = 0;
  v70 = a9;
  v12 = a4;
  v13 = 0;
  ClearAdapterInfo(a4, 0);
  v14 = 0;
  v15 = 0LL;
  v62 = 0;
  v66 = 0LL;
  while ( v14 < v9 )
  {
    v16 = (__int64 *)(v10 + 72 * v15);
    v69 = 0LL;
    v67 = *v16;
    v17 = *v12;
    v68 = 0LL;
    if ( v17 )
      v18 = *(_DWORD *)v17;
    else
      v18 = 0;
    inserted = 0;
    if ( v18 <= 0 )
    {
LABEL_78:
      inserted = -1;
LABEL_79:
      *(_QWORD *)&v68 = DSA_Create(72, 2);
      if ( (_QWORD)v68
        && (*((_QWORD *)&v68 + 1) = DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v12, 0x7FFFFFFF, &v67), inserted != -1) )
      {
        v13 = 0;
        v68 = 0LL;
      }
      else
      {
        v13 = -2147024882;
      }
      goto LABEL_8;
    }
    while ( 1 )
    {
      ItemPtr = (const struct _AdapterInfo *)g_pfn_DSA_GetItemPtr(*v12, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID((const struct _AdapterInfo *)&v67, ItemPtr) )
        break;
      if ( ++inserted >= v18 )
        goto LABEL_78;
    }
    if ( inserted < 0 )
      goto LABEL_79;
LABEL_8:
    if ( v13 >= 0 )
    {
      v21 = g_pfn_DSA_GetItemPtr(*v12, inserted);
      memset_0(v74, 0, 0x48uLL);
      v74[0] = *((_DWORD *)v16 + 2);
      v22 = v74[0];
      v23 = *((_QWORD *)v21 + 1);
      if ( v23 )
        v24 = *(_DWORD *)v23;
      else
        v24 = 0;
      v25 = 0;
      if ( v24 <= 0 )
        goto LABEL_51;
      while ( 1 )
      {
        v26 = 0LL;
        if ( v23 && v25 >= 0 && v25 < *(_DWORD *)v23 )
          v26 = (const struct _SourceInfo *)(*(_QWORD *)(v23 + 8) + (unsigned int)(v25 * *(_DWORD *)(v23 + 20)));
        if ( !(unsigned int)SourceInfoCompareID(0LL, v26, v22) )
          break;
        if ( ++v25 >= v24 )
          goto LABEL_51;
      }
      if ( v25 < 0 )
      {
LABEL_51:
        v13 = -2147024882;
        v11 = 0;
        v25 = DSA_InsertItem((HDSA)v23, 0x7FFFFFFF, v74);
        if ( v25 != -1 )
          v13 = 0;
      }
      else
      {
        v11 = 0;
      }
      if ( v13 >= 0 )
      {
        v27 = *((_QWORD *)v21 + 1);
        v28 = 0LL;
        if ( v27 && v25 >= 0 && v25 < *(_DWORD *)v27 )
          v28 = *(_QWORD *)(v27 + 8) + (unsigned int)(v25 * *(_DWORD *)(v27 + 20));
        if ( (*((_BYTE *)v16 + 68) & 1) != 0 )
          *(_DWORD *)(v28 + 4LL * (int)(*(_DWORD *)(v28 + 4))++ + 8) = v62;
        pitem[0] = 0LL;
        pitem[1] = 0LL;
        v73 = 0LL;
        v29 = *((_DWORD *)v16 + 7);
        LODWORD(pitem[0]) = v29;
        v30 = (int *)*((_QWORD *)v21 + 2);
        if ( v30 )
          v31 = *v30;
        else
          v31 = 0;
        v32 = 0;
        if ( v31 > 0 )
        {
          while ( v29 != *(_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)v21 + 2), v32) )
          {
            if ( ++v32 >= v31 )
              goto LABEL_31;
          }
          if ( v32 >= 0 )
            goto LABEL_40;
        }
LABEL_31:
        v33 = *((_DWORD *)v16 + 15) == 0;
        HIDWORD(v73) = *((_DWORD *)v16 + 9);
        v34 = !v33;
        v33 = (v16[8] & 2) == 0;
        LOBYTE(v73) = v34;
        BYTE1(v73) = !v33;
        if ( (*((_BYTE *)v16 + 68) & 1) != 0 && !v34 )
        {
          v59 = (unsigned int)a3;
          if ( a3 > 0 )
          {
            v60 = (_DWORD *)(a1 + 60);
            v61 = (_QWORD *)(a1 + 20);
            do
            {
              if ( *v61 == *(_QWORD *)(a1 + 72LL * v62 + 20) && *(v60 - 8) == *((_DWORD *)v16 + 7) )
                *v60 = 1;
              v61 += 9;
              v60 += 18;
              --v59;
            }
            while ( v59 );
          }
          LOBYTE(v73) = 1;
        }
        v32 = DSA_InsertItem(*((HDSA *)v21 + 2), 0x7FFFFFFF, pitem);
        if ( v32 != -1 )
        {
          v13 = 0;
          if ( *((_DWORD *)v16 + 15) )
            ++*((_DWORD *)v21 + 6);
LABEL_40:
          v35 = g_pfn_DSA_GetItemPtr(*((HDSA *)v21 + 2), v32);
          if ( !*((_BYTE *)v35 + 8) && (*((_BYTE *)v16 + 68) & 1) != 0 )
          {
            *((_BYTE *)v35 + 8) = 1;
            *((_DWORD *)v35 + 3) = v62;
          }
          v36 = *((_DWORD *)v35 + 5);
          if ( (v36 & 0x80000000) == 0x80000000 || v36 <= 0xD && (v37 = 10304, _bittest(&v37, v36)) )
            *((_BYTE *)v21 + 28) = 1;
          v12 = a4;
          v11 = 0;
          if ( (*((_BYTE *)v16 + 68) & 8) != 0 )
            *((_BYTE *)v35 + 18) = 1;
          goto LABEL_48;
        }
        v13 = -2147024882;
        v11 = 0;
      }
      v12 = a4;
    }
LABEL_48:
    v14 = v62 + 1;
    v9 = a3;
    v15 = v66 + 1;
    v10 = a1;
    ++v62;
    ++v66;
    if ( v13 < 0 )
      return (unsigned int)v13;
  }
  v39 = 0;
  for ( i = 0; ; ++i )
  {
    v41 = *a4;
    v42 = *a4 ? *(_DWORD *)v41 : 0;
    if ( i >= v42 )
      break;
    v52 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v41, i);
    v53 = v52;
    if ( v52 )
    {
      if ( a7 )
      {
        v54 = v52[2];
        if ( v54 )
          DSA_Sort(v54, TargetInfoSort, 0LL);
      }
      v55 = (int *)v53[1];
      if ( v55 )
        v56 = *v55;
      else
        v56 = 0;
      v57 = (int *)v53[2];
      v39 += v56;
      if ( v57 )
        v58 = *v57;
      else
        v58 = 0;
      v11 += v58;
    }
  }
  if ( v71 )
    *v71 = v39;
  if ( v70 )
    *v70 = v11;
  if ( a7 )
  {
    if ( *a4 )
      DSA_Sort(*a4, AdapterInfoSort, 0LL);
    v43 = 0;
    for ( j = 0; ; ++j )
    {
      v45 = *a4;
      v46 = *a4 ? *(_DWORD *)v45 : 0;
      if ( j >= v46 )
        break;
      v47 = g_pfn_DSA_GetItemPtr(v45, j);
      if ( v47 )
      {
        for ( k = 0; ; ++k )
        {
          v49 = (struct _DSA *)*((_QWORD *)v47 + 2);
          v50 = v49 ? *(_DWORD *)v49 : 0;
          if ( k >= v50 )
            break;
          v51 = g_pfn_DSA_GetItemPtr(v49, k);
          if ( v51 )
          {
            if ( *((_BYTE *)v51 + 16) )
              v51[1] = v43++;
            else
              v51[1] = -1;
          }
        }
      }
    }
  }
  return (unsigned int)v13;
}
