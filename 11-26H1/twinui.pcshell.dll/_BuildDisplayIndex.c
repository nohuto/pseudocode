/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 * Callers:
 *     ?BuildMonitorIndex@MonitorIDFinder@SnapAccessibilityHelpers@@QEAAXXZ
 * Callees:
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     DSA_Sort
 *     memset_0
 */

__int64 __fastcall _BuildDisplayIndex(DISPLAYCONFIG_PATH_INFO *a1, __int64 a2, int a3, struct _DSA **a4)
{
  struct _DSA **v5; // r15
  int v6; // r12d
  int v7; // ebx
  int v8; // r13d
  DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY *p_outputTechnology; // rsi
  HDSA v10; // r14
  int v11; // r14d
  int v12; // edi
  const struct _LUID *ItemPtr; // rax
  char *v14; // r15
  int v15; // r12d
  int *v16; // r14
  int v17; // r14d
  int inserted; // edi
  const struct _SourceInfo *v19; // rax
  _DWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  HDSA *v24; // rdi
  __int64 v25; // rax
  int v26; // eax
  bool v27; // zf
  bool v28; // cl
  bool v29; // al
  DISPLAYCONFIG_PATH_INFO *v30; // r10
  __int64 v31; // r8
  BOOL *p_targetAvailable; // rcx
  DISPLAYCONFIG_PATH_TARGET_INFO *p_targetInfo; // rdx
  _BYTE *v34; // rax
  _BYTE *v35; // rcx
  int v36; // eax
  int i; // edi
  struct _DSA *v39; // rcx
  int v40; // eax
  PVOID v41; // rax
  struct _DSA *v42; // rcx
  int v43; // r14d
  int j; // edi
  struct _DSA *v45; // rcx
  int v46; // eax
  PVOID v47; // r13
  int k; // esi
  struct _DSA *v49; // rcx
  int v50; // eax
  _DWORD *v51; // rax
  _DWORD *v52; // rcx
  int v53; // eax
  struct _LUID pitem; // [rsp+40h] [rbp-99h] BYREF
  __int128 v57; // [rsp+48h] [rbp-91h]
  __int64 v58; // [rsp+58h] [rbp-81h]
  DISPLAYCONFIG_PATH_INFO *v59; // [rsp+60h] [rbp-79h]
  __int128 v60; // [rsp+68h] [rbp-71h] BYREF
  __int64 v61; // [rsp+78h] [rbp-61h]
  _DWORD v62[20]; // [rsp+80h] [rbp-59h] BYREF

  v59 = a1;
  v5 = a4;
  v6 = a3;
  v7 = 0;
  ClearAdapterInfo(a4);
  v8 = 0;
  p_outputTechnology = &a1->targetInfo.outputTechnology;
  while ( v8 < v6 )
  {
    v10 = *v5;
    v58 = 0LL;
    pitem = *(struct _LUID *)(p_outputTechnology - 9);
    v57 = 0LL;
    if ( v10 )
    {
      v11 = *(_DWORD *)v10;
      v12 = 0;
      if ( v11 > 0 )
      {
        while ( 1 )
        {
          ItemPtr = (const struct _LUID *)g_pfn_DSA_GetItemPtr(*v5, v12);
          if ( !(unsigned int)AdapterInfoCompareLUID(&pitem, ItemPtr) )
          {
            break;
          }
          if ( ++v12 >= v11 )
          {
            goto LABEL_7;
          }
        }
LABEL_11:
        v14 = (char *)g_pfn_DSA_GetItemPtr(*v5, v12);
        memset_0(v62, 0, 0x48uLL);
        v62[0] = *(p_outputTechnology - 7);
        v15 = v62[0];
        v16 = (int *)*((_QWORD *)v14 + 1);
        if ( v16 )
        {
          v17 = *v16;
          inserted = 0;
          if ( v17 > 0 )
          {
            while ( 1 )
            {
              v19 = (const struct _SourceInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v14 + 1), inserted);
              if ( !(unsigned int)SourceInfoCompareID(0LL, v19, v15) )
              {
                break;
              }
              if ( ++inserted >= v17 )
              {
                goto LABEL_15;
              }
            }
LABEL_18:
            if ( v7 >= 0 )
            {
              goto LABEL_19;
            }
            v6 = a3;
LABEL_46:
            v5 = a4;
            goto LABEL_47;
          }
        }
LABEL_15:
        inserted = DSA_InsertItem(*((HDSA *)v14 + 1), 0x7FFFFFFF, v62);
        if ( inserted == -1 )
        {
          v7 = -2147024882;
          goto LABEL_18;
        }
        v7 = 0;
LABEL_19:
        v20 = g_pfn_DSA_GetItemPtr(*((HDSA *)v14 + 1), inserted);
        if ( (p_outputTechnology[8] & 1) != 0 )
        {
          v20[v20[1]++ + 2] = v8;
        }
        v24 = (HDSA *)(v14 + 16);
        v61 = 0LL;
        v25 = *((unsigned int *)p_outputTechnology - 2);
        v60 = 0LL;
        LODWORD(v60) = v25;
        v26 = CDSA_Base<_TargetInfo>::Search((HDSA *)v14 + 2, v21, v22, v23, v25);
        if ( v26 < 0 )
        {
          v27 = *((_DWORD *)p_outputTechnology + 6) == 0;
          SHIDWORD(v61) = *p_outputTechnology;
          v28 = !v27;
          v29 = (p_outputTechnology[7] & 2) != 0;
          LOBYTE(v61) = !v27;
          v27 = (p_outputTechnology[8] & 1) == 0;
          BYTE1(v61) = v29;
          if ( v27 || v28 )
          {
            v6 = a3;
          }
          else
          {
            v6 = a3;
            if ( a3 > 0 )
            {
              v30 = v59;
              v31 = (unsigned int)a3;
              p_targetAvailable = &v59->targetInfo.targetAvailable;
              p_targetInfo = &v59->targetInfo;
              do
              {
                if ( *(_QWORD *)&p_targetInfo->adapterId == *(_QWORD *)&v30[v8].targetInfo.adapterId
                  && *(p_targetAvailable - 8) == *((_DWORD *)p_outputTechnology - 2) )
                {
                  *p_targetAvailable = 1;
                }
                p_targetInfo = (DISPLAYCONFIG_PATH_TARGET_INFO *)((char *)p_targetInfo + 72);
                p_targetAvailable += 18;
                --v31;
              }
              while ( v31 );
            }
            LOBYTE(v61) = 1;
          }
          v26 = DSA_InsertItem(*v24, 0x7FFFFFFF, &v60);
          if ( v26 == -1 )
          {
            v7 = -2147024882;
            goto LABEL_46;
          }
          v7 = 0;
          if ( *((_DWORD *)p_outputTechnology + 6) )
          {
            ++*((_DWORD *)v14 + 6);
          }
        }
        v34 = g_pfn_DSA_GetItemPtr(*v24, v26);
        v35 = v34;
        if ( !v34[8] && (p_outputTechnology[8] & 1) != 0 )
        {
          v34[8] = 1;
          *((_DWORD *)v34 + 3) = v8;
        }
        v36 = *((_DWORD *)v34 + 5);
        if ( v36 == 0x80000000 || ((v36 - 11) & 0xFFFFFFFD) == 0 )
        {
          v14[28] = 1;
        }
        v6 = a3;
        if ( (p_outputTechnology[8] & 8) != 0 )
        {
          v35[18] = 1;
        }
        goto LABEL_46;
      }
    }
LABEL_7:
    *(_QWORD *)&v57 = g_pfn_DSA_Create(72, 2);
    if ( (_QWORD)v57 )
    {
      *((_QWORD *)&v57 + 1) = g_pfn_DSA_Create(24, 4);
      if ( *((_QWORD *)&v57 + 1) )
      {
        v12 = DSA_InsertItem(*v5, 0x7FFFFFFF, &pitem);
        if ( v12 != -1 )
        {
          v7 = 0;
          v57 = 0LL;
          goto LABEL_11;
        }
      }
    }
    v7 = -2147024882;
LABEL_47:
    ++v8;
    p_outputTechnology += 18;
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
  }
  for ( i = 0; ; ++i )
  {
    v39 = *v5;
    v40 = *v5 ? *(_DWORD *)v39 : 0;
    if ( i >= v40 )
    {
      break;
    }
    v41 = g_pfn_DSA_GetItemPtr(v39, i);
    if ( v41 )
    {
      v42 = (struct _DSA *)*((_QWORD *)v41 + 2);
      if ( v42 )
      {
        g_pfn_DSA_Sort(v42, (PFNDACOMPARE)TargetInfoSort, 0LL);
      }
    }
  }
  if ( v39 )
  {
    g_pfn_DSA_Sort(v39, (PFNDACOMPARE)AdapterInfoSort, 0LL);
  }
  v43 = 0;
  for ( j = 0; ; ++j )
  {
    v45 = *v5;
    v46 = *v5 ? *(_DWORD *)v45 : 0;
    if ( j >= v46 )
    {
      break;
    }
    v47 = g_pfn_DSA_GetItemPtr(v45, j);
    if ( v47 )
    {
      for ( k = 0; ; ++k )
      {
        v49 = (struct _DSA *)*((_QWORD *)v47 + 2);
        v50 = v49 ? *(_DWORD *)v49 : 0;
        if ( k >= v50 )
        {
          break;
        }
        v51 = g_pfn_DSA_GetItemPtr(v49, k);
        v52 = v51;
        if ( v51 )
        {
          if ( *((_BYTE *)v51 + 16) )
          {
            v53 = v43++;
            v52[1] = v53;
          }
          else
          {
            v51[1] = -1;
          }
        }
      }
    }
    v5 = a4;
  }
  return (unsigned int)v7;
}
