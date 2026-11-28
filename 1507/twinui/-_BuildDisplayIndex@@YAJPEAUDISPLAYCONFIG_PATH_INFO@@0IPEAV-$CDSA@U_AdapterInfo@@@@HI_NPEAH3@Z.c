/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18052EFD0
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18052E87C (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800E5700 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800EA640 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18052E764 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18052E790 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x18052EEC8 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x18052EF30 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x1805378D0 (DSA_Sort.c)
 */

__int64 __fastcall _BuildDisplayIndex(__int64 a1, __int64 a2, int a3, struct _DSA **a4)
{
  int v4; // ebx
  int v6; // r14d
  int v7; // edi
  HDSA *v8; // r12
  __int64 v9; // rsi
  int v10; // r13d
  HDSA v11; // rax
  int inserted; // ebx
  const struct _LUID *ItemPtr; // rax
  char *v14; // r15
  int v15; // r12d
  int *v16; // rcx
  int v17; // ebx
  const struct _SourceInfo *v18; // rax
  _DWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  HDSA *v23; // rbx
  int v24; // eax
  bool v25; // zf
  bool v26; // al
  __int64 v27; // r8
  __int64 v28; // r10
  _DWORD *v29; // rcx
  _QWORD *v30; // rdx
  PVOID v31; // rax
  unsigned int v32; // edx
  int v33; // ecx
  int v34; // r15d
  int v35; // r14d
  int i; // ebx
  struct _DSA *v37; // rcx
  int v38; // eax
  struct _DSA **v39; // rax
  struct _DSA **v40; // rsi
  struct _DSA *v41; // rcx
  int *v42; // rax
  int v43; // eax
  int *v44; // rax
  int v45; // eax
  int v46; // r14d
  int j; // esi
  struct _DSA *v48; // rcx
  int v49; // eax
  PVOID v50; // r15
  int k; // ebx
  _DWORD *v52; // rax
  int v53; // eax
  _DWORD *v54; // rax
  struct _LUID pitem; // [rsp+40h] [rbp-99h] BYREF
  __int128 v59; // [rsp+48h] [rbp-91h]
  __int64 v60; // [rsp+58h] [rbp-81h]
  __int64 v61; // [rsp+60h] [rbp-79h]
  _QWORD v62[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v63; // [rsp+78h] [rbp-61h]
  _DWORD v64[20]; // [rsp+80h] [rbp-59h] BYREF

  v4 = a3;
  v61 = a1;
  v6 = 0;
  v7 = 0;
  v8 = a4;
  ClearAdapterInfo(a4, 0);
  v9 = a1 + 36;
  v10 = 0;
  while ( v10 < v4 )
  {
    v60 = 0LL;
    pitem = *(struct _LUID *)(v9 - 36);
    v11 = *v8;
    v59 = 0LL;
    if ( v11 )
      v6 = *(_DWORD *)v11;
    inserted = 0;
    if ( v6 <= 0 )
    {
LABEL_8:
      inserted = -1;
      v6 = 0;
LABEL_9:
      *(_QWORD *)&v59 = g_pfn_DSA_Create(72, 2);
      if ( (_QWORD)v59
        && (*((_QWORD *)&v59 + 1) = g_pfn_DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v8, 0x7FFFFFFF, &pitem), inserted != -1) )
      {
        v7 = 0;
        v59 = 0LL;
      }
      else
      {
        v7 = -2147024882;
      }
      goto LABEL_16;
    }
    while ( 1 )
    {
      ItemPtr = (const struct _LUID *)g_pfn_DSA_GetItemPtr(*v8, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID(&pitem, ItemPtr) )
        break;
      if ( ++inserted >= v6 )
        goto LABEL_8;
    }
    v6 = 0;
    if ( inserted < 0 )
      goto LABEL_9;
LABEL_16:
    if ( v7 >= 0 )
    {
      v14 = (char *)g_pfn_DSA_GetItemPtr(*v8, inserted);
      memset_0(v64, 0, 0x48uLL);
      v64[0] = *(_DWORD *)(v9 - 28);
      v15 = v64[0];
      v16 = (int *)*((_QWORD *)v14 + 1);
      if ( v16 )
        v6 = *v16;
      v17 = 0;
      if ( v6 <= 0 )
      {
LABEL_22:
        v6 = 0;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v18 = (const struct _SourceInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v14 + 1), v17);
        if ( !(unsigned int)SourceInfoCompareID(0LL, v18, v15) )
          break;
        if ( ++v17 >= v6 )
          goto LABEL_22;
      }
      v6 = 0;
      if ( v17 < 0 )
      {
LABEL_23:
        v7 = -2147024882;
        v17 = DSA_InsertItem(*((HDSA *)v14 + 1), 0x7FFFFFFF, v64);
        if ( v17 != -1 )
          v7 = 0;
      }
      if ( v7 >= 0 )
      {
        v19 = g_pfn_DSA_GetItemPtr(*((HDSA *)v14 + 1), v17);
        if ( (*(_BYTE *)(v9 + 32) & 1) != 0 )
          v19[v19[1]++ + 2] = v10;
        v23 = (HDSA *)(v14 + 16);
        v62[0] = 0LL;
        v62[1] = 0LL;
        v63 = 0LL;
        LODWORD(v62[0]) = *(_DWORD *)(v9 - 8);
        v24 = CDSA_Base<_TargetInfo>::Search((HDSA *)v14 + 2, v20, v21, v22, LODWORD(v62[0]));
        if ( v24 >= 0 )
        {
LABEL_41:
          v31 = g_pfn_DSA_GetItemPtr(*v23, v24);
          if ( !*((_BYTE *)v31 + 8) && (*(_BYTE *)(v9 + 32) & 1) != 0 )
          {
            *((_BYTE *)v31 + 8) = 1;
            *((_DWORD *)v31 + 3) = v10;
          }
          v32 = *((_DWORD *)v31 + 5);
          if ( (v32 & 0x80000000) == 0x80000000 || v32 <= 0xD && (v33 = 10304, _bittest(&v33, v32)) )
            v14[28] = 1;
          if ( (*(_BYTE *)(v9 + 32) & 8) != 0 )
            *((_BYTE *)v31 + 18) = 1;
        }
        else
        {
          v25 = *(_DWORD *)(v9 + 24) == 0;
          HIDWORD(v63) = *(_DWORD *)v9;
          v26 = (*(_BYTE *)(v9 + 28) & 2) != 0;
          LOBYTE(v63) = !v25;
          BYTE1(v63) = v26;
          if ( (*(_BYTE *)(v9 + 32) & 1) != 0 && v25 )
          {
            v27 = (unsigned int)a3;
            if ( a3 > 0 )
            {
              v28 = v61;
              v29 = (_DWORD *)(v61 + 60);
              v30 = (_QWORD *)(v61 + 20);
              do
              {
                if ( *v30 == *(_QWORD *)(v28 + 72LL * v10 + 20) && *(v29 - 8) == *(_DWORD *)(v9 - 8) )
                  *v29 = 1;
                v30 += 9;
                v29 += 18;
                --v27;
              }
              while ( v27 );
            }
            LOBYTE(v63) = 1;
          }
          v24 = DSA_InsertItem(*v23, 0x7FFFFFFF, v62);
          if ( v24 != -1 )
          {
            v7 = 0;
            if ( *(_DWORD *)(v9 + 24) )
              ++*((_DWORD *)v14 + 6);
            goto LABEL_41;
          }
          v7 = -2147024882;
        }
      }
      v8 = a4;
    }
    v4 = a3;
    ++v10;
    v9 += 72LL;
    if ( v7 < 0 )
      break;
  }
  if ( v7 >= 0 )
  {
    v34 = 0;
    v35 = 0;
    for ( i = 0; ; ++i )
    {
      v37 = *v8;
      v38 = *v8 ? *(_DWORD *)v37 : 0;
      if ( i >= v38 )
        break;
      v39 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v37, i);
      v40 = v39;
      if ( v39 )
      {
        v41 = v39[2];
        if ( v41 )
          g_pfn_DSA_Sort(v41, (PFNDACOMPARE)TargetInfoSort, 0LL);
        v42 = (int *)v40[1];
        if ( v42 )
          v43 = *v42;
        else
          v43 = 0;
        v34 += v43;
        v44 = (int *)v40[2];
        if ( v44 )
          v45 = *v44;
        else
          v45 = 0;
        v35 += v45;
      }
    }
    if ( v37 )
      g_pfn_DSA_Sort(v37, (PFNDACOMPARE)AdapterInfoSort, 0LL);
    v46 = 0;
    for ( j = 0; ; ++j )
    {
      v48 = *v8;
      v49 = *v8 ? *(_DWORD *)v48 : 0;
      if ( j >= v49 )
        break;
      v50 = g_pfn_DSA_GetItemPtr(v48, j);
      if ( v50 )
      {
        for ( k = 0; ; ++k )
        {
          v52 = (_DWORD *)*((_QWORD *)v50 + 2);
          v53 = v52 ? *v52 : 0;
          if ( k >= v53 )
            break;
          v54 = g_pfn_DSA_GetItemPtr(*((HDSA *)v50 + 2), k);
          if ( v54 )
          {
            if ( *((_BYTE *)v54 + 16) )
              v54[1] = v46++;
            else
              v54[1] = -1;
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
