/*
 * XREFs of NtfsReadAheadCachedBitmap
 * Callers:
 *     NtfsAllocateClustersPriv
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pd_EtwWriteTransfer
 *     memmove
 *     NtfsAddTPUnMappedClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsInsertCachedRunInTier
 *     NtfsRaiseStatusInternal
 *     NtfsSetOrClearBitsUsingBaseMcb
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsReadAheadCachedBitmap(__int64 **a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // r13
  PVOID v6; // rsi
  __int64 v7; // rax
  _QWORD *v8; // r8
  signed __int64 v9; // r12
  signed __int64 v10; // rbx
  ULONG v11; // r8d
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 **v14; // r15
  __int64 *v15; // r8
  char v16; // r14
  __int64 *k; // rbx
  LONGLONG v18; // r15
  __int64 NextForwardRunClear; // r14
  __int64 v20; // rbx
  __int64 v21; // rcx
  _QWORD *v22; // rbx
  _QWORD *v23; // r15
  _QWORD *v24; // r12
  char *v25; // r11
  bool v26; // r13
  __int64 v27; // r8
  __int64 v28; // r9
  _QWORD *v29; // rdx
  _QWORD *v30; // rax
  _QWORD *m; // rcx
  __int64 v32; // r10
  __int64 v33; // rax
  char *v34; // r9
  bool v35; // zf
  __int64 v36; // r13
  char v37; // r10
  _QWORD *nn; // rdx
  unsigned __int16 jj; // r12
  ULONG ClearRuns; // eax
  char v41; // r10
  _QWORD *n; // rdx
  _QWORD *v43; // r11
  __int64 NumberOfBits; // r14
  __int64 StartingIndex; // rbx
  __int64 v46; // rbx
  __int64 v47; // rcx
  _QWORD *kk; // r15
  _QWORD *v49; // r13
  _QWORD *v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  _QWORD *v53; // rdx
  _QWORD *v54; // rax
  _QWORD *mm; // rcx
  __int64 v56; // r10
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // r9
  _QWORD *v60; // r8
  bool v61; // r15
  __int64 v62; // r9
  _QWORD *v63; // r14
  _QWORD *v64; // rax
  _QWORD *i1; // rcx
  __int64 v66; // rax
  __int64 v67; // r13
  _QWORD *v68; // r8
  char *v69; // r11
  char *v70; // r12
  bool v71; // r14
  __int64 v72; // r9
  char *v73; // rbx
  char **v74; // rax
  char *ii; // rcx
  __int64 v76; // rax
  __int64 v77; // r15
  __int64 **v78; // r14
  unsigned __int16 v79; // r14
  __int64 *v80; // r11
  unsigned int v81; // r10d
  __int64 v82; // rbx
  __int64 *v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rax
  char v86; // r12
  unsigned __int16 *v87; // rax
  __int64 v88; // r13
  __int64 v89; // rcx
  unsigned __int16 v90; // bx
  unsigned __int16 v91; // r15
  unsigned int v92; // ecx
  int v93; // r15d
  __int64 v94; // r10
  __int64 v95; // r15
  char v96; // r10
  _QWORD *v97; // rcx
  _QWORD *v98; // rdx
  _QWORD *i; // rcx
  char j; // dl
  __int64 v101; // r8
  __int64 v102; // r15
  int v103; // eax
  unsigned int v104; // r9d
  __int64 **v105; // rcx
  __int64 v106; // rbx
  unsigned __int64 v107; // r8
  ULONG Buffer; // [rsp+28h] [rbp-380h]
  PVOID v109; // [rsp+58h] [rbp-350h] BYREF
  int v110; // [rsp+60h] [rbp-348h]
  char v111; // [rsp+64h] [rbp-344h]
  char v112; // [rsp+65h] [rbp-343h]
  bool v113; // [rsp+66h] [rbp-342h]
  bool v114; // [rsp+67h] [rbp-341h]
  bool v115; // [rsp+68h] [rbp-340h]
  bool v116; // [rsp+69h] [rbp-33Fh]
  char v117; // [rsp+6Ah] [rbp-33Eh]
  __int16 v118; // [rsp+6Ch] [rbp-33Ch]
  __int64 v119; // [rsp+70h] [rbp-338h]
  _QWORD *v120; // [rsp+78h] [rbp-330h]
  RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-328h] BYREF
  char v122; // [rsp+90h] [rbp-318h]
  _QWORD *v123; // [rsp+98h] [rbp-310h]
  __int16 v124; // [rsp+A0h] [rbp-308h]
  ULONG FromIndex; // [rsp+A4h] [rbp-304h] BYREF
  _QWORD *v126; // [rsp+A8h] [rbp-300h] BYREF
  char *v127; // [rsp+B0h] [rbp-2F8h]
  _QWORD *v128; // [rsp+B8h] [rbp-2F0h]
  __int64 v129; // [rsp+C0h] [rbp-2E8h]
  PVOID Bcb; // [rsp+C8h] [rbp-2E0h] BYREF
  __int64 v131; // [rsp+D0h] [rbp-2D8h]
  __int64 v132; // [rsp+D8h] [rbp-2D0h]
  __int64 v133; // [rsp+E0h] [rbp-2C8h]
  __int64 v134; // [rsp+E8h] [rbp-2C0h]
  __int64 v135; // [rsp+F0h] [rbp-2B8h]
  __int64 v136; // [rsp+F8h] [rbp-2B0h]
  LARGE_INTEGER FileOffset; // [rsp+100h] [rbp-2A8h] BYREF
  int v138; // [rsp+108h] [rbp-2A0h]
  __int64 v139; // [rsp+110h] [rbp-298h]
  __int64 v140; // [rsp+118h] [rbp-290h]
  __int64 v141; // [rsp+120h] [rbp-288h]
  __int64 v142; // [rsp+128h] [rbp-280h]
  __int64 v143; // [rsp+130h] [rbp-278h]
  __int64 v144; // [rsp+138h] [rbp-270h]
  __int64 v145; // [rsp+140h] [rbp-268h]
  __int64 v146; // [rsp+148h] [rbp-260h]
  __int64 v147; // [rsp+150h] [rbp-258h]
  RTL_BITMAP_RUN RunArray[64]; // [rsp+160h] [rbp-248h] BYREF

  v4 = (__int64)a3;
  v120 = a3;
  v119 = (__int64)a1;
  BitMapHeader = 0LL;
  v6 = 0LL;
  FromIndex = 0;
  Bcb = 0LL;
  v7 = a2 + 512;
  v8 = *(_QWORD **)(a2 + 512);
  while ( 1 )
  {
    v128 = v8;
    if ( v8 == (_QWORD *)v7 )
    {
      break;
    }
    v97 = v8 - 1;
    v109 = v8 - 1;
    v126 = 0LL;
    v122 = 0;
    v141 = 0LL;
    v95 = -1LL;
    v129 = -1LL;
    a4 = (__int64)&v126;
    if ( v8 != (_QWORD *)8 && v97[4] )
    {
      v98 = v97 + 9;
      for ( i = (_QWORD *)v97[9]; i != v98; i = (_QWORD *)*i )
      {
        if ( i[4] && v4 >= i[2] && v4 <= i[3] )
        {
          v95 = v4;
          v129 = v4;
          v126 = i;
          v97 = v109;
          goto LABEL_180;
        }
      }
      v97 = v109;
    }
LABEL_180:
    if ( v95 != -1 )
    {
      v139 = 0LL;
      v140 = 0LL;
      v142 = 0x7FFFFFFFFFFFFFFFLL;
      LOWORD(v110) = 0;
      v96 = 0;
      v112 = 0;
      for ( j = 31; j >= 0; --j )
      {
        v101 = v97[(unsigned __int8)j + 21];
        v139 = v101;
        if ( v101 )
        {
          v124 = 0;
          v117 = 0;
          a4 = 0LL;
          v79 = *(_WORD *)(v101 + 60);
          v80 = (__int64 *)(v101 + 8);
          while ( (_WORD)a4 != v79 )
          {
            v81 = ((unsigned __int16)a4 + (unsigned int)v79) >> 1;
            v80 = (__int64 *)(v101 + 8);
            v82 = *(_QWORD *)(v101 + 8);
            v83 = (__int64 *)(v82 + 24LL * (unsigned __int16)v81);
            v84 = v83[1];
            if ( v84 )
            {
              v85 = *v83;
              if ( v95 < v85 )
              {
                v79 = ((unsigned __int16)a4 + (unsigned int)v79) >> 1;
              }
              else
              {
                if ( v95 < v84 + v85 )
                {
                  a4 = (unsigned __int16)v81;
                  v96 = 1;
                  goto LABEL_166;
                }
                a4 = v81 + 1;
              }
            }
            else
            {
              v118 = 0;
              v86 = 0;
              v111 = 0;
              v87 = 0LL;
              v88 = *(_QWORD *)(v101 + 32);
              v89 = *(unsigned __int16 *)(v101 + 64);
              LOWORD(v123) = v89;
              if ( (_WORD)v89 )
              {
                v90 = 0;
                LOWORD(v110) = v89 - 1;
                v91 = v89 - 1;
                v118 = v89 - 1;
                while ( 1 )
                {
                  while ( 1 )
                  {
                    v92 = (v91 + (unsigned int)v90) >> 1;
                    if ( (unsigned __int16)v81 >= *(_WORD *)(v88 + 4LL * (unsigned __int16)v92) )
                    {
                      break;
                    }
                    if ( v90 == v91 )
                    {
                      goto LABEL_156;
                    }
                    v91 = (v91 + (unsigned int)v90) >> 1;
                    v118 = v92;
                  }
                  if ( (unsigned __int16)v81 <= *(_WORD *)(v88 + 4LL * (unsigned __int16)v92 + 2) )
                  {
                    break;
                  }
                  v90 = v92 + 1;
                  if ( (unsigned __int16)(v92 + 1) > v91 )
                  {
                    goto LABEL_156;
                  }
                }
                v86 = 1;
                v111 = 1;
                v90 = (v91 + (unsigned int)v90) >> 1;
LABEL_156:
                if ( v90 == (_WORD)v123 )
                {
                  v90 = v110;
                }
                else if ( v90 )
                {
                  if ( !v86 )
                  {
                    v102 = 4LL * v90;
                    v103 = *(unsigned __int16 *)(v102 + v88 - 2);
                    if ( (unsigned __int16)v81 <= (unsigned __int16)v103
                      || (unsigned __int16)(*(_WORD *)(v102 + v88) - v81) > (unsigned __int16)v81 - v103 )
                    {
                      --v90;
                    }
                  }
                }
                v87 = (unsigned __int16 *)(v88 + 4LL * v90);
                v82 = *v80;
              }
              v93 = v87[1];
              v94 = *v87;
              if ( v93 + 1 >= (unsigned int)*(unsigned __int16 *)(v101 + 62) )
              {
                v79 = *v87;
              }
              else if ( (_WORD)v94 && v129 < *(_QWORD *)(v82 + 24 * v94 - 24) + *(_QWORD *)(v82 + 24 * v94 - 16) )
              {
                v79 = *v87;
              }
              else
              {
                a4 = (unsigned int)(v93 + 1);
              }
              v95 = v129;
            }
          }
          v96 = v117;
LABEL_166:
          v124 = a4;
          if ( v96 )
          {
            v140 = *(_QWORD *)(*v80 + 24LL * (unsigned __int16)a4 + 8);
          }
          LOWORD(v110) = a4;
          v112 = v96;
          if ( v96 )
          {
            break;
          }
          v97 = v109;
        }
      }
      if ( v96 )
      {
        goto LABEL_218;
      }
      v4 = (__int64)v120;
    }
    v8 = (_QWORD *)*v128;
    v7 = a2 + 512;
  }
  v109 = 0LL;
  v9 = v4 & 0xFFFFFFFFFFFF8000uLL;
  v126 = (_QWORD *)(v4 & 0xFFFFFFFFFFFF8000uLL);
  v10 = *(_QWORD *)(a2 + 296) - (v4 & 0xFFFFFFFFFFFF8000uLL);
  if ( v10 >= 0x8000 )
  {
    LODWORD(v10) = 0x8000;
  }
  v11 = (unsigned int)(v10 + 7) >> 3;
  v12 = *(_QWORD *)(a2 + 72);
  FileOffset.QuadPart = v9 >> 3;
  if ( v9 >> 3 < 0 || (v9 >> 3) + v11 > *(_QWORD *)(v12 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      v119,
      2,
      0x620005051CLL,
      a4,
      (_DWORD *)(*(_QWORD *)(v12 + 184) + 8LL),
      *(_QWORD *)(v12 + 184),
      0);
    NtfsAttachRepairInfoPriv(v119, 256, 0LL, 0x620005051CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v119, 0xC0000102, 0x5051Cu);
    }
    NtfsRaiseStatusInternal(v119, -1073741566, *(_QWORD *)(v12 + 184) + 8, *(_QWORD *)(v12 + 184), 328988LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v12 + 280), &FileOffset, v11, 1u, &Bcb, &v109) )
  {
    NtfsRaiseStatusInternal(v119, -1073741608, 0, 0, 329015LL);
  }
  RtlInitializeBitMap(&BitMapHeader, (PULONG)v109, v10);
  v14 = (__int64 **)v119;
  v15 = *(__int64 **)(v119 + 104);
  if ( NtfsTrimListLengthThreshold )
  {
    v104 = *((_DWORD *)v15 + 378);
    if ( v104 > NtfsTrimListLengthThreshold && (*(_BYTE *)(v119 + 32) != 13 || *(_BYTE *)(v119 + 33) == 2) )
    {
      if ( (*(_DWORD *)(v119 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(v13, &delnotify_c2947, (__int64)v15, v104);
      }
      v105 = v14;
      if ( v14 != (__int64 **)v14[18] )
      {
        v105 = (__int64 **)v14[18];
      }
      v105[2] = (__int64 *)((unsigned __int64)v105[2] | 0x20000);
      NtfsRaiseStatusInternal((__int64)v14, -1073741608, 0, 0, 3738522LL);
    }
  }
  v16 = 0;
  if ( !v9 && !RtlAreBitsSet(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488)) )
  {
    memmove(*(void **)(a2 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
    BitMapHeader.Buffer = *(PULONG *)(a2 + 5656);
    RtlSetBits(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488));
    v16 = 1;
  }
  if ( *((char *)v14 + 16) < 0 )
  {
    v106 = v9 + BitMapHeader.SizeOfBitMap - 1;
    v107 = v4 & 0xFFFFFFFFFFFF8000uLL;
    if ( v16 )
    {
      NtfsAddTPUnMappedClusters((__int64)v14, &BitMapHeader, v107, v106);
    }
    else if ( NtfsAddTPUnMappedClusters((__int64)v14, 0LL, v107, v106) )
    {
      memmove(*(void **)(a2 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
      BitMapHeader.Buffer = *(PULONG *)(a2 + 5656);
      NtfsAddTPUnMappedClusters((__int64)v14, &BitMapHeader, v4 & 0xFFFFFFFFFFFF8000uLL, v106);
    }
  }
  for ( k = *(__int64 **)(a2 + 1608); k != (__int64 *)(a2 + 1608); k = (__int64 *)*k )
  {
    if ( k[6] )
    {
      NtfsSetOrClearBitsUsingBaseMcb(v119, a2, v4 & 0xFFFFFFFFFFFF8000uLL, &BitMapHeader, (PBASE_MCB)(k + 2), Buffer);
    }
  }
  v18 = (LONGLONG)v126;
  if ( *(_QWORD *)(a2 + 1888) )
  {
    NtfsSetOrClearBitsUsingBaseMcb(v119, a2, (LONGLONG)v126, &BitMapHeader, (PBASE_MCB)(a2 + 1864), Buffer);
  }
  FromIndex = v4 - v18;
  if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)(v4 - v18)) )
  {
    NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, FromIndex, &FromIndex);
    v127 = 0LL;
    v133 = 0LL;
    v20 = NextForwardRunClear * *(unsigned int *)(a2 + 356);
    v109 = (PVOID)v20;
    if ( !v4 )
    {
      v143 = 0xCE000422F2LL;
      v78 = (__int64 **)v119;
      NtfsAttachCorruptionSimple(v119, 1u, 2050, 0xCE000422F2LL, 0);
      NtfsAttachRepairInfoPriv((__int64)v78, 0, 0LL, 0xCE000422F2LL);
      if ( NtfsStatusDebugFlags )
      {
        goto LABEL_212;
      }
      goto LABEL_139;
    }
    v21 = *(_QWORD *)(a2 + 5368);
    if ( v21 >= *(_QWORD *)(a2 + 296) )
    {
      v21 = *(_QWORD *)(a2 + 296);
    }
    if ( v4 < v21 )
    {
      if ( NextForwardRunClear + v4 > v21 )
      {
        NextForwardRunClear = v21 - v4;
      }
      v123 = 0LL;
      v131 = 0LL;
      v132 = 0LL;
      if ( NextForwardRunClear )
      {
        v22 = *(_QWORD **)(a2 + 512);
LABEL_26:
        if ( v22 != (_QWORD *)(a2 + 512) )
        {
          v23 = v22 - 1;
          v24 = 0LL;
          v123 = 0LL;
          while ( 1 )
          {
            v25 = (char *)(NextForwardRunClear + v4 - 1);
            v26 = 0;
            v113 = 0;
            v144 = 0LL;
            v27 = -1LL;
            v131 = -1LL;
            v28 = 0LL;
            v132 = 0LL;
            if ( v22 != (_QWORD *)8 && v23[4] )
            {
              v29 = v23 + 9;
              v30 = v23 + 9;
              if ( v24 )
              {
                v30 = v24;
              }
              for ( m = (_QWORD *)*v30; m != v29; m = (_QWORD *)*m )
              {
                if ( m[4] )
                {
                  v32 = m[2];
                  if ( (__int64)v25 >= v32 )
                  {
                    v33 = m[3];
                    if ( (__int64)v120 <= v33 )
                    {
                      if ( (_QWORD *)*m != v29 )
                      {
                        v26 = (__int64)v25 > v33;
                        v113 = (__int64)v25 > v33;
                      }
                      v27 = (__int64)v120;
                      if ( (__int64)v120 < v32 )
                      {
                        v27 = v32;
                      }
                      v34 = v25;
                      if ( (__int64)v25 > v33 )
                      {
                        v34 = (char *)v33;
                      }
                      v131 = v27;
                      v28 = (__int64)&v34[-v27 + 1];
                      v132 = v28;
                      v123 = m;
                      v24 = m;
                      break;
                    }
                  }
                }
              }
            }
            if ( v27 == -1 )
            {
LABEL_47:
              v22 = (_QWORD *)*v22;
              v4 = (__int64)v120;
              goto LABEL_26;
            }
            if ( !NtfsInsertCachedRunInTier((__int64 **)v119, (__int64)(v22 - 1), v27, v28, 0) )
            {
              break;
            }
            v35 = !v26;
            v4 = (__int64)v120;
            if ( v35 )
            {
              goto LABEL_47;
            }
          }
          v4 = (__int64)v120;
        }
        v20 = (__int64)v109;
      }
    }
    v41 = 0;
    for ( n = *(_QWORD **)(a2 + 512); n != (_QWORD *)(a2 + 512); n = (_QWORD *)*n )
    {
      v68 = n - 1;
      v69 = 0LL;
      v127 = 0LL;
      do
      {
        v70 = (char *)(v4 + v20 - 1);
        v71 = 0;
        v114 = 0;
        v145 = 0LL;
        v72 = -1LL;
        v133 = -1LL;
        if ( n != (_QWORD *)8 && v68[4] && v20 )
        {
          v73 = (char *)(v68 + 9);
          v74 = (char **)(v68 + 9);
          if ( v69 )
          {
            v74 = (char **)v69;
          }
          for ( ii = *v74; ii != v73; ii = *(char **)ii )
          {
            if ( *((_QWORD *)ii + 4) )
            {
              v76 = *((_QWORD *)ii + 2);
              if ( (__int64)v70 >= v76 )
              {
                v77 = *((_QWORD *)ii + 3);
                if ( v4 <= v77 )
                {
                  if ( *(char **)ii != v73 )
                  {
                    v71 = (__int64)v70 > v77;
                    v114 = (__int64)v70 > v77;
                  }
                  v72 = v4;
                  if ( v4 < v76 )
                  {
                    v72 = v76;
                  }
                  v133 = v72;
                  v127 = ii;
                  v69 = ii;
                  break;
                }
              }
            }
          }
          v20 = (__int64)v109;
        }
        if ( v72 == -1 )
        {
          break;
        }
        v41 |= *((unsigned __int16 *)v68 + 74) + *((unsigned __int16 *)v68 + 76) - *((unsigned __int16 *)v68 + 75) > 0;
      }
      while ( v71 );
    }
    v18 = (LONGLONG)v126;
  }
  ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
  LODWORD(v123) = ClearRuns;
  if ( ClearRuns )
  {
    v138 = 0;
    for ( jj = 0; jj < ClearRuns; ++jj )
    {
      NumberOfBits = RunArray[jj].NumberOfBits;
      StartingIndex = RunArray[jj].StartingIndex;
      v128 = 0LL;
      v136 = 0LL;
      v36 = NumberOfBits * *(unsigned int *)(a2 + 356);
      v109 = (PVOID)v36;
      v46 = v18 + StartingIndex;
      if ( v46 )
      {
        v47 = *(_QWORD *)(a2 + 5368);
        if ( v47 >= *(_QWORD *)(a2 + 296) )
        {
          v47 = *(_QWORD *)(a2 + 296);
        }
        if ( v46 < v47 )
        {
          if ( v46 + NumberOfBits > v47 )
          {
            NumberOfBits = v47 - v46;
          }
          v120 = 0LL;
          v134 = 0LL;
          v135 = 0LL;
          if ( NumberOfBits )
          {
            for ( kk = *(_QWORD **)(a2 + 512); kk != (_QWORD *)(a2 + 512); kk = (_QWORD *)*kk )
            {
              v49 = kk - 1;
              v50 = 0LL;
              v120 = 0LL;
              do
              {
                LOBYTE(v43) = 0;
                v110 = (int)v43;
                v115 = 0;
                v146 = 0LL;
                v51 = -1LL;
                v134 = -1LL;
                v52 = 0LL;
                v135 = 0LL;
                if ( kk != (_QWORD *)8 && v49[4] )
                {
                  v53 = v49 + 9;
                  v54 = v49 + 9;
                  if ( v50 )
                  {
                    v54 = v50;
                  }
                  for ( mm = (_QWORD *)*v54; mm != v53; mm = (_QWORD *)*mm )
                  {
                    if ( mm[4] )
                    {
                      v56 = mm[2];
                      if ( v46 + NumberOfBits - 1 >= v56 )
                      {
                        v57 = mm[3];
                        if ( v46 <= v57 )
                        {
                          v35 = *mm == (_QWORD)v53;
                          v58 = v46 + NumberOfBits - 1;
                          if ( !v35 )
                          {
                            LODWORD(v43) = v58 > v57;
                            v110 = (int)v43;
                            v115 = v58 > v57;
                          }
                          v51 = v46;
                          if ( v46 < v56 )
                          {
                            v51 = v56;
                          }
                          v59 = v46 + NumberOfBits - 1;
                          if ( v58 > v57 )
                          {
                            v59 = v57;
                          }
                          v134 = v51;
                          v52 = v59 - v51 + 1;
                          v135 = v52;
                          v120 = mm;
                          goto LABEL_87;
                        }
                      }
                    }
                  }
                }
                LOBYTE(v110) = 0;
LABEL_87:
                if ( v51 == -1 )
                {
                  break;
                }
                if ( !NtfsInsertCachedRunInTier((__int64 **)v119, (__int64)(kk - 1), v51, v52, 0) )
                {
                  goto LABEL_48;
                }
                v50 = v120;
              }
              while ( (_BYTE)v110 );
            }
LABEL_48:
            v36 = (__int64)v109;
          }
        }
        v37 = 0;
        for ( nn = *(_QWORD **)(a2 + 512); nn != (_QWORD *)(a2 + 512); nn = (_QWORD *)*nn )
        {
          v60 = nn - 1;
          v43 = 0LL;
          v128 = 0LL;
          do
          {
            v127 = (char *)(v46 + v36 - 1);
            v61 = 0;
            v116 = 0;
            v147 = 0LL;
            v62 = -1LL;
            v136 = -1LL;
            if ( nn != (_QWORD *)8 && v60[4] && v36 )
            {
              v63 = v60 + 9;
              v64 = v60 + 9;
              if ( v43 )
              {
                v64 = v43;
              }
              for ( i1 = (_QWORD *)*v64; i1 != v63; i1 = (_QWORD *)*i1 )
              {
                if ( i1[4] )
                {
                  v66 = i1[2];
                  if ( (__int64)v127 >= v66 )
                  {
                    v67 = i1[3];
                    if ( v46 <= v67 )
                    {
                      if ( (_QWORD *)*i1 != v63 )
                      {
                        v61 = (__int64)v127 > v67;
                        v116 = (__int64)v127 > v67;
                      }
                      v62 = v46;
                      if ( v46 < v66 )
                      {
                        v62 = v66;
                      }
                      v136 = v62;
                      v128 = i1;
                      v43 = i1;
                      break;
                    }
                  }
                }
              }
              v36 = (__int64)v109;
            }
            if ( v62 == -1 )
            {
              break;
            }
            v37 |= *((unsigned __int16 *)v60 + 74) + *((unsigned __int16 *)v60 + 76) - *((unsigned __int16 *)v60 + 75) > 0;
          }
          while ( v61 );
        }
        v18 = (LONGLONG)v126;
      }
      else
      {
        v78 = (__int64 **)v119;
        if ( v119 )
        {
          v119 = 0xCE000422F2LL;
          NtfsAttachCorruptionSimple((__int64)v78, 1u, 2050, 0xCE000422F2LL, 0);
          NtfsAttachRepairInfoPriv((__int64)v78, 0, 0LL, 0xCE000422F2LL);
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_139;
          }
LABEL_212:
          NtfsStatusTraceAndDebugInternal((__int64)v78, 0xC0000032, 0x422F2u);
LABEL_139:
          NtfsRaiseStatusInternal((__int64)v78, -1073741774, 0, 0, 271090LL);
        }
      }
      ClearRuns = (unsigned int)v123;
    }
  }
  v6 = Bcb;
LABEL_218:
  if ( v6 )
  {
    CcUnpinData(v6);
  }
}
