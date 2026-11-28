/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1400151C0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceExclusive @ 0x14001E4E0 (NtfsAcquireResourceExclusive.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppiiiiii_EtwWriteTransfer @ 0x14003FB8C (McTemplateU0ppiiiiii_EtwWriteTransfer.c)
 *     McTemplateU0ppiddid_EtwWriteTransfer @ 0x1400400B4 (McTemplateU0ppiddid_EtwWriteTransfer.c)
 *     NtfsLowResourcesExceptionFilter @ 0x14004C938 (NtfsLowResourcesExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsInsertCachedRunInTier @ 0x14013DA80 (NtfsInsertCachedRunInTier.c)
 *     NtfsAddCachedRun @ 0x14013DB00 (NtfsAddCachedRun.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFreeMarkUnusedContext @ 0x14021CCA4 (NtfsFreeMarkUnusedContext.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x14021CD18 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsRemoveClustersFromTPMap @ 0x14021CE5C (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(__int64 a1, BOOLEAN a2)
{
  _QWORD **v2; // r13
  char v3; // r15
  char v4; // di
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  _QWORD *v9; // r14
  _QWORD *v10; // r13
  __int64 v11; // rdi
  _OWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 *v15; // rsi
  __int64 *v16; // rcx
  __int64 **v17; // rax
  __int64 v18; // rdx
  ULONG v19; // ecx
  unsigned int v20; // eax
  ULONG i; // eax
  LONGLONG v22; // r14
  LONGLONG v23; // rsi
  LONGLONG v24; // r15
  LONGLONG v25; // rcx
  LONGLONG v26; // r12
  _QWORD *v27; // rax
  _QWORD *v28; // r15
  __int64 *v29; // rax
  __int64 **v30; // rcx
  LONGLONG v31; // r11
  char v32; // si
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 *v35; // rdx
  __int64 **v36; // rax
  __int64 *j; // rcx
  LONGLONG v38; // r10
  LONGLONG v39; // rax
  LONGLONG v40; // r9
  char v41; // r10
  _QWORD *v42; // rax
  _QWORD *v43; // r11
  _QWORD *v44; // r8
  _QWORD *v45; // r12
  LONGLONG v46; // rsi
  char v47; // dl
  __int64 v48; // r9
  _QWORD *v49; // r15
  _QWORD *v50; // rax
  _QWORD *k; // rcx
  LONGLONG v52; // rax
  LONGLONG v53; // rsi
  __int64 v54; // rcx
  _BYTE *v56; // rsi
  char v57; // r14
  ULONG_PTR v58; // r15
  __int64 v59; // rcx
  __int64 v60; // rcx
  struct _ERESOURCE *v61; // rcx
  __int64 v62; // rdx
  struct _ERESOURCE *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  PLONGLONG SectorCount; // [rsp+20h] [rbp-3B8h]
  __int64 v67; // [rsp+28h] [rbp-3B0h]
  __int64 v68; // [rsp+30h] [rbp-3A8h]
  __int64 v69; // [rsp+40h] [rbp-398h]
  char v70; // [rsp+51h] [rbp-387h]
  char v72; // [rsp+53h] [rbp-385h]
  int v73; // [rsp+60h] [rbp-378h]
  ULONG Index; // [rsp+64h] [rbp-374h] BYREF
  LONGLONG v75; // [rsp+68h] [rbp-370h] BYREF
  LONGLONG v76; // [rsp+70h] [rbp-368h] BYREF
  ULONG v77; // [rsp+78h] [rbp-360h]
  _QWORD *v78; // [rsp+80h] [rbp-358h]
  _BYTE *v79; // [rsp+88h] [rbp-350h] BYREF
  _QWORD *v80; // [rsp+90h] [rbp-348h]
  LONGLONG v81; // [rsp+98h] [rbp-340h] BYREF
  __int64 *v82; // [rsp+A0h] [rbp-338h]
  _QWORD *v83; // [rsp+A8h] [rbp-330h]
  __int64 v84; // [rsp+B0h] [rbp-328h] BYREF
  __int64 v85; // [rsp+B8h] [rbp-320h] BYREF
  _QWORD *v86; // [rsp+C0h] [rbp-318h]
  int v87; // [rsp+C8h] [rbp-310h]
  LONGLONG Lbn; // [rsp+D0h] [rbp-308h] BYREF
  LONGLONG LargeVbn; // [rsp+D8h] [rbp-300h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-2F8h]
  __int64 v91; // [rsp+E8h] [rbp-2F0h]
  __int64 v92; // [rsp+F0h] [rbp-2E8h]
  LONGLONG Vbn; // [rsp+F8h] [rbp-2E0h] BYREF
  PBASE_MCB Mcb; // [rsp+100h] [rbp-2D8h]
  __int64 v95; // [rsp+108h] [rbp-2D0h]
  _QWORD *v96; // [rsp+110h] [rbp-2C8h]
  __int64 v97; // [rsp+118h] [rbp-2C0h]
  __int64 v98; // [rsp+128h] [rbp-2B0h]
  _OWORD v99[2]; // [rsp+130h] [rbp-2A8h] BYREF
  __int64 v100; // [rsp+150h] [rbp-288h]
  __int64 v101[3]; // [rsp+158h] [rbp-280h] BYREF
  _BYTE v102[560]; // [rsp+170h] [rbp-268h] BYREF

  v2 = (_QWORD **)a1;
  v86 = (_QWORD *)a1;
  v97 = a1;
  v78 = (_QWORD *)a1;
  v70 = 0;
  Vbn = 0LL;
  Lbn = 0LL;
  v81 = 0LL;
  v3 = 0;
  v72 = 0;
  v73 = 0;
  memset(v101, 0, sizeof(v101));
  LargeVbn = 0LL;
  Index = 0;
  v4 = 1;
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(a1, &delnotify_c957);
    a1 = (__int64)v2;
  }
  while ( 1 )
  {
    v9 = *v2;
    v80 = v9;
    if ( v9 == (_QWORD *)a1 )
      goto LABEL_108;
    v10 = v9;
    v96 = v9;
    v11 = v9[2];
    v95 = v11;
    v12 = (_OWORD *)v9[6];
    if ( v12 )
    {
      *(_OWORD *)&v101[1] = *v12;
      v101[0] = (__int64)&v101[1];
    }
    else
    {
      v101[0] = 0LL;
    }
    v79 = (_BYTE *)IoSetActivityIdThread(v101[0]);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(SectorCount) = 3;
      McTemplateK0pq_EtwWriteTransfer(v13, (__int64)&WORKITEM_START, v101[0], v14, (__int64)SectorCount);
    }
    v15 = (__int64 *)v9[3];
    if ( !v3 )
      break;
LABEL_18:
    v16 = (__int64 *)*v15;
    v17 = (__int64 **)v15[1];
    if ( *(__int64 **)(*v15 + 8) != v15 || *v17 != v15 )
LABEL_128:
      __fastfail(3u);
    *v17 = v16;
    v16[1] = (__int64)v17;
    *(_QWORD *)(v11 + 312) -= v15[6];
    Mcb = (PBASE_MCB)(v15 + 2);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v15 + 2), &LargeVbn, &LargeVbn, &Index);
    v18 = *(_DWORD *)(v11 + 1512) - Index;
    *(_DWORD *)(v11 + 1512) = v18;
    v19 = Index;
    v73 -= Index;
    v87 = v73;
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
    {
      LODWORD(v69) = Index;
      LODWORD(v68) = *(_DWORD *)(v11 + 1516);
      LODWORD(v67) = v18;
      McTemplateU0ppiddid_EtwWriteTransfer(Index, v18, v11, v9, *(_QWORD *)(v11 + 312), v67, v68, v15[6], v69);
      v19 = Index;
    }
    v20 = *(_DWORD *)(v11 + 1516);
    if ( v20 )
    {
      if ( v20 <= v19 )
      {
        *(_DWORD *)(v11 + 1516) = 0;
        KeSetEvent((PRKEVENT)(v11 + 1840), 0, 0);
      }
      else
      {
        *(_DWORD *)(v11 + 1516) = v20 - v19;
      }
    }
    if ( !*(_BYTE *)(v11 + 5521) && (*(_DWORD *)(v11 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; i = v77 + 1 )
      {
        v77 = i;
        if ( !FsRtlGetNextBaseMcbEntry(Mcb, i, &Vbn, &Lbn, &v81) )
          break;
        v22 = Lbn;
        if ( Vbn != Lbn )
          goto LABEL_28;
        v76 = Lbn;
        v23 = v81;
        v75 = v81;
        v85 = 0LL;
        v84 = 0LL;
        if ( *(_QWORD *)(v11 + 8144) )
        {
          if ( v81 >= (unsigned __int64)*(unsigned int *)(v11 + 8160) )
          {
            NtfsRemoveClustersFromTPMap(v11, Lbn, v81, (unsigned int)&v76, (__int64)&v75, (__int64)&v85, (__int64)&v84);
            v22 = v76;
            v23 = v75;
            if ( (v75 != v81 || v76 != Lbn)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            {
              McTemplateU0ppiiiiii_EtwWriteTransfer(Lbn, v62, v11, v10, Lbn, v81, v76, v75, v85, v84);
            }
          }
        }
        if ( v70 )
        {
LABEL_28:
          v9 = v80;
          continue;
        }
        if ( !v23 )
        {
LABEL_66:
          if ( v84 && !NtfsAddCachedRun(0LL, v11, v85, v84, 2, 0) )
            goto LABEL_68;
          goto LABEL_100;
        }
        v83 = 0LL;
        v92 = 0LL;
        v24 = v23 * *(unsigned int *)(v11 + 356);
        v75 = v24;
        if ( !v22 )
          goto LABEL_68;
        v25 = *(_QWORD *)(v11 + 5368);
        if ( v25 >= *(_QWORD *)(v11 + 296) )
          v25 = *(_QWORD *)(v11 + 296);
        if ( v22 < v25 )
        {
          v26 = v25 - v22;
          if ( v22 + v23 <= v25 )
            v26 = v23;
          v82 = 0LL;
          v90 = 0LL;
          v91 = 0LL;
          if ( v26 )
          {
            v27 = (_QWORD *)(v11 + 512);
            v28 = *(_QWORD **)(v11 + 512);
            while ( v28 != v27 )
            {
              v29 = v28 - 1;
              v30 = 0LL;
              v82 = 0LL;
              do
              {
                v31 = v26 + v22 - 1;
                v32 = 0;
                v76 = 0LL;
                v33 = -1LL;
                v90 = -1LL;
                v34 = 0LL;
                v91 = 0LL;
                if ( v29 && v29[4] )
                {
                  v35 = v29 + 9;
                  v36 = (__int64 **)(v29 + 9);
                  if ( v30 )
                    v36 = v30;
                  for ( j = *v36; ; j = (__int64 *)*j )
                  {
                    if ( j == v35 )
                    {
                      v29 = v28 - 1;
                      goto LABEL_94;
                    }
                    if ( j[4] )
                    {
                      v38 = j[2];
                      if ( v31 >= v38 )
                      {
                        v39 = j[3];
                        if ( v22 <= v39 )
                          break;
                      }
                    }
                  }
                  if ( (__int64 *)*j != v35 && v31 > v39 )
                    v32 = 1;
                  v33 = v22;
                  if ( v22 < v38 )
                    v33 = j[2];
                  v40 = v26 + v22 - 1;
                  if ( v31 > v39 )
                    v40 = j[3];
                  v90 = v33;
                  v34 = v40 - v33 + 1;
                  v91 = v34;
                  v82 = j;
                  v29 = v28 - 1;
                }
                else
                {
LABEL_94:
                  v32 = 0;
                }
                if ( v33 == -1 )
                  break;
                if ( !NtfsInsertCachedRunInTier(0LL, v29, v33, v34, 0) )
                  goto LABEL_62;
                v29 = v28 - 1;
                v30 = (__int64 **)v82;
              }
              while ( v32 );
              v28 = (_QWORD *)*v28;
              v27 = (_QWORD *)(v11 + 512);
            }
LABEL_62:
            v24 = v75;
          }
        }
        v41 = 0;
        v42 = (_QWORD *)(v11 + 512);
        v43 = *(_QWORD **)(v11 + 512);
LABEL_64:
        if ( v43 != v42 )
        {
          v44 = v43 - 1;
          v45 = 0LL;
          v83 = 0LL;
          while ( 1 )
          {
            v46 = v22 + v24 - 1;
            v76 = v46;
            v47 = 0;
            v98 = 0LL;
            v48 = -1LL;
            v92 = -1LL;
            if ( v43 == (_QWORD *)8 || !v44[4] || !v24 )
            {
LABEL_88:
              v47 = 0;
              goto LABEL_84;
            }
            v49 = v44 + 9;
            v50 = v44 + 9;
            if ( v45 )
              v50 = v45;
            for ( k = (_QWORD *)*v50; ; k = (_QWORD *)*k )
            {
              if ( k == v49 )
              {
                v24 = v75;
                goto LABEL_88;
              }
              if ( k[4] )
              {
                v52 = k[2];
                if ( v46 >= v52 )
                  break;
              }
LABEL_89:
              ;
            }
            v53 = k[3];
            if ( v22 > v53 )
              break;
            if ( (_QWORD *)*k != v49 && v76 > v53 )
              v47 = 1;
            v48 = v22;
            if ( v22 < v52 )
              v48 = k[2];
            v92 = v48;
            v83 = k;
            v45 = k;
            v24 = v75;
LABEL_84:
            if ( v48 != -1 )
            {
              v41 |= *((unsigned __int16 *)v44 + 74) + *((unsigned __int16 *)v44 + 76) - *((unsigned __int16 *)v44 + 75) > 0;
              if ( v47 )
                continue;
            }
            v43 = (_QWORD *)*v43;
            v42 = (_QWORD *)(v11 + 512);
            goto LABEL_64;
          }
          v46 = v76;
          goto LABEL_89;
        }
        if ( v41 )
          goto LABEL_66;
LABEL_68:
        v70 = 1;
LABEL_100:
        v9 = v80;
      }
      v3 = v72;
    }
    NtfsWakeupDeallocatedClustersWaiters(v11, v10[3]);
    v5 = *v9;
    v6 = (_QWORD *)v10[1];
    if ( *(_QWORD **)(*v9 + 8LL) != v10 || (_QWORD *)*v6 != v10 )
      goto LABEL_128;
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    NtfsFreeMarkUnusedContext(v10);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(SectorCount) = 3;
      McTemplateK0pq_EtwWriteTransfer(v7, (__int64)&WORKITEM_COMPLETE, v101[0], v8, (__int64)SectorCount);
    }
    IoClearActivityIdThread(v79);
    v2 = (_QWORD **)v86;
    if ( v73 <= 0 || (a1 = (__int64)v78, (_QWORD *)*v86 == v78) || *(_BYTE *)(v11 + 1544) )
    {
      memset(v99, 0, sizeof(v99));
      v100 = 0LL;
      memset(v102, 0, 0x228uLL);
      v56 = v102;
      v79 = v102;
      v57 = 0;
      v58 = NtfsInitializeTopLevelIrp((__int64)v99, 0, v11);
      v59 = *(_QWORD *)(v11 + 1616);
      if ( *(_QWORD *)(v11 + 1608) == v11 + 1608 || (*(_DWORD *)(v59 + 56) & 1) == 0 )
      {
        KeSetEvent((PRKEVENT)(v11 + 1816), 0, 0);
        v59 = *(_QWORD *)(v11 + 1576);
        if ( (*(_DWORD *)(v59 + 512) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v59 == 1794 )
            v63 = (struct _ERESOURCE *)(*(_QWORD *)(v59 + 104) + 64LL);
          else
            v63 = *(struct _ERESOURCE **)(v59 + 8);
          ExReleaseResourceLite(v63);
          memset(v102, 0, 0x228uLL);
          NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v79);
          v56 = v79;
          NtfsSetIrpContextVcb((__int64)v79, v11);
          NtfsUpdateIrpContextWithTopLevel(v64, v58);
          NtfsAcquireExclusiveVcb((__int64)v56, v11, 1);
          v57 = 1;
          NtfsAcquireResourceExclusive(v65, *(_QWORD *)(v11 + 1576), 1u);
          NtfsDecrementCloseCounts(0, *(_QWORD *)(v11 + 1576), 0LL, 1, 1, 1, 0LL);
        }
      }
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        McTemplateU0p_EtwWriteTransfer(v59, &delnotify_c1251, v11);
      if ( *v2 == v78 )
        *(_BYTE *)(v11 + 1545) = 0;
      v60 = *(_QWORD *)(v11 + 1576);
      if ( *(_WORD *)v60 == 1794 )
        v61 = (struct _ERESOURCE *)(*(_QWORD *)(v60 + 104) + 64LL);
      else
        v61 = *(struct _ERESOURCE **)(v60 + 8);
      ExReleaseResourceLite(v61);
      v3 = 0;
      v72 = 0;
      a1 = (__int64)v78;
      if ( v57 )
      {
        *(_QWORD *)(v11 + 1576) = 0LL;
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          McTemplateU0pd_EtwWriteTransfer(a1, (__int64)&delnotify_c1279, v11, *(_DWORD *)(v11 + 260));
        NtfsReleaseVcbCheckDelete(v56, v11);
        NtfsCleanupIrpContext((__int64)v56, 0);
        a1 = (__int64)v78;
      }
    }
    v4 = 1;
  }
  v73 = 512;
  v54 = *(_QWORD *)(v11 + 1576);
  if ( *(_WORD *)v54 != 1794 )
    v54 = *(_QWORD *)(v54 + 184);
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v54 + 104) + 64LL), a2) )
  {
    v3 = 1;
    v72 = 1;
    if ( a2 )
      *(_BYTE *)(v11 + 1545) = 0;
    goto LABEL_18;
  }
  v4 = 0;
  IoClearActivityIdThread(v79);
LABEL_108:
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    McTemplateU0_EtwWriteTransfer(a1, &delnotify_c1337);
  return v4;
}
