/*
 * XREFs of NtfsAllocateBitmapRun
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAddBadCluster
 *     NtfsAllocateClustersPriv
 *     NtfsPreAllocateClusters
 *     NtfsRepairVolumeBitmap
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer
 *     McTemplateU0pppi_EtwWriteTransfer
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeCachedRunsInTier
 *     NtfsRemoveCachedRunInTier
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsAllocateBitmapRun(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r15
  __int64 v6; // r12
  __int64 v7; // r13
  unsigned __int64 v9; // rax
  char v10; // r10
  _QWORD *v11; // rdx
  ULONG v12; // esi
  ULONG v13; // edi
  signed __int64 v14; // r14
  signed __int64 v15; // rsi
  ULONG v16; // r8d
  __int64 v17; // rdi
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // r10
  __int64 v21; // rcx
  _QWORD *v22; // r8
  _QWORD *v23; // r11
  signed __int64 v24; // rsi
  bool v25; // r14
  __int64 v26; // r9
  _QWORD *v27; // r10
  _QWORD *v28; // rax
  _QWORD *k; // rcx
  __int64 v30; // rax
  __int64 v31; // rsi
  __int64 v32; // rcx
  __int64 v33; // rsi
  __int64 v34; // rax
  signed __int64 v35; // rax
  signed __int64 v36; // rcx
  signed __int64 v37; // rax
  _QWORD **v38; // rdi
  _QWORD *i; // rsi
  _QWORD *v40; // r14
  _QWORD *v41; // r13
  __int64 v42; // r8
  __int64 v43; // r9
  _QWORD *v44; // rdx
  _QWORD *v45; // rax
  _QWORD *j; // rcx
  __int64 v47; // r10
  __int64 v48; // rax
  __int64 v49; // r9
  signed __int64 v50; // rdx
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  signed __int64 v53; // rcx
  signed __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rdx
  PVOID *v57; // [rsp+20h] [rbp-118h]
  PVOID *Buffer; // [rsp+28h] [rbp-110h]
  char v59; // [rsp+70h] [rbp-C8h]
  ULONG StartingIndex; // [rsp+74h] [rbp-C4h]
  __int64 v61; // [rsp+78h] [rbp-C0h]
  __int64 v62; // [rsp+78h] [rbp-C0h]
  bool v63; // [rsp+80h] [rbp-B8h]
  PVOID Bcb; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v65; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD *v66; // [rsp+98h] [rbp-A0h]
  _QWORD *v67; // [rsp+A0h] [rbp-98h]
  unsigned __int64 v68; // [rsp+A8h] [rbp-90h]
  ULONG NumberToSet[2]; // [rsp+B0h] [rbp-88h]
  RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-80h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp-70h] BYREF
  PVOID v72; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v73; // [rsp+D8h] [rbp-60h]
  __int64 v74; // [rsp+E0h] [rbp-58h]
  __int64 v75; // [rsp+E8h] [rbp-50h]
  __int64 v76; // [rsp+F0h] [rbp-48h]
  __int64 v77; // [rsp+F8h] [rbp-40h]
  unsigned __int16 v78; // [rsp+140h] [rbp+8h]
  char v80; // [rsp+160h] [rbp+28h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  BitMapHeader = 0LL;
  v65 = 0LL;
  if ( (!a1 || (a1[4] & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer((__int64)a1, &bitmpsup_c6817, a1, a2, a3, a4);
  }
  Bcb = 0LL;
  v80 = a5 & 1;
  a1[1] |= 0x1000u;
  v78 = word_140099E70;
  while ( v5 > 0 )
  {
    v72 = 0LL;
    v14 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v15 = *(_QWORD *)(v7 + 296) - (v6 & 0xFFFFFFFFFFFF8000uLL);
    if ( v15 >= 0x8000 )
    {
      LODWORD(v15) = 0x8000;
    }
    v16 = (unsigned int)(v15 + 7) >> 3;
    v17 = v14 >> 3;
    v18 = *(_QWORD *)(v7 + 72);
    FileOffset.QuadPart = v14 >> 3;
    if ( v14 >> 3 < 0
      || (v19 = *(_QWORD *)(v18 + 24), v17 > v19)
      || (v20 = *(_QWORD *)(v18 + 192), v21 = *(_QWORD *)(v20 + 7776), v17 > v21)
      || (a4 = v16, v16 > v19 - v17)
      || v16 > v21 - v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x64000505E9LL,
        a4,
        (_DWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
        *(_QWORD *)(v18 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x505E9u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v18 + 184) + 8, *(_QWORD *)(v18 + 184), 329193LL);
    }
    if ( (*(_DWORD *)(v18 + 512) & 1) != 0 )
    {
      FileOffset.QuadPart = (v14 >> 3) - *(_QWORD *)(v20 + 1952);
    }
    if ( !CcPinRead(*(PFILE_OBJECT *)(v18 + 280), &FileOffset, v16, a1[3] & 1, &Bcb, &v72) )
    {
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 329219LL);
    }
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v72, v15);
    if ( (a1[4] & 0x100000LL) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v32, &bitmpsup_c6867, a1, &BitMapHeader, v6 & 0xFFFFFFFFFFFF8000uLL, v6);
    }
    StartingIndex = v6 - v14;
    v33 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v14));
    if ( v5 <= v33 )
    {
      v33 = (unsigned int)v5;
    }
    *(_QWORD *)NumberToSet = v33;
    if ( !RtlAreBitsClear(&BitMapHeader, v6 - v14, v33) )
    {
      if ( v80 )
      {
        v55 = *(_QWORD *)(a2 + 536);
        if ( v55 )
        {
          NtfsReinitializeCachedRunsInTier((__int64)a1, v55, v78);
        }
        v56 = *(_QWORD *)(a2 + 528);
        if ( v56 )
        {
          NtfsReinitializeCachedRunsInTier((__int64)a1, v56, v78);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 269086LL);
      }
      NtfsAttachCorruptionSimple((__int64)a1, 2u, 2, 0xCD00041B22LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, 0xCD00041B22LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 0x41B22u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 269090LL);
    }
    LODWORD(v65) = v6 - v14;
    HIDWORD(v65) = v33;
    v7 = a2;
    NtfsWriteLog(
      (_DWORD)a1,
      *(_QWORD *)(a2 + 72),
      (_DWORD)Bcb,
      21,
      (__int64)&v65,
      8,
      22,
      (__int64)&v65,
      8,
      v14 >> 3,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    v34 = *(_QWORD *)(a2 + 304);
    v76 = (unsigned int)v33;
    v35 = v34 - (unsigned int)v33;
    *(_QWORD *)(a2 + 304) = v35;
    v36 = v35;
    v37 = *(_QWORD *)(a2 + 8296);
    if ( v37 > v36 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8296), v36, v37);
      v50 = *(_QWORD *)(a2 + 304) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 6368) - *(_QWORD *)(a2 + 328);
      if ( v50 <= 0 )
      {
        v50 = 0LL;
      }
      do
      {
        v51 = *(_QWORD *)(a2 + 8344);
        v52 = v51;
        if ( v50 < v51 )
        {
          v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v50, v51);
        }
      }
      while ( v52 != v51 );
      do
      {
        v53 = *(_QWORD *)(a2 + 8352);
        v54 = v53;
        if ( v50 > v53 )
        {
          v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v50, v53);
        }
      }
      while ( v54 != v53 );
    }
    v67 = 0LL;
    v75 = 0LL;
    v9 = (unsigned int)v33 * (unsigned __int64)*(unsigned int *)(a2 + 356);
    v68 = v9;
    v66 = 0LL;
    v73 = 0LL;
    v74 = 0LL;
    v38 = (_QWORD **)(a2 + 512);
    if ( (_DWORD)v33 )
    {
      for ( i = *v38; i != v38; i = (_QWORD *)*i )
      {
        v40 = i - 1;
        v41 = 0LL;
        v66 = 0LL;
        do
        {
          v62 = v6 + v76 - 1;
          v63 = 0;
          v77 = 0LL;
          v42 = -1LL;
          v73 = -1LL;
          v43 = 0LL;
          v74 = 0LL;
          if ( i != (_QWORD *)8 && v40[4] )
          {
            v44 = v40 + 9;
            v45 = v40 + 9;
            if ( v41 )
            {
              v45 = v41;
            }
            for ( j = (_QWORD *)*v45; j != v44; j = (_QWORD *)*j )
            {
              if ( j[4] )
              {
                v47 = j[2];
                if ( v62 >= v47 )
                {
                  v48 = j[3];
                  if ( v6 <= v48 )
                  {
                    if ( (_QWORD *)*j != v44 )
                    {
                      v63 = v62 > v48;
                    }
                    v42 = v6;
                    if ( v6 < v47 )
                    {
                      v42 = j[2];
                    }
                    v49 = v6 + v76 - 1;
                    if ( v62 > v48 )
                    {
                      v49 = j[3];
                    }
                    v73 = v42;
                    v43 = v49 - v42 + 1;
                    v74 = v43;
                    v66 = j;
                    v41 = j;
                    goto LABEL_80;
                  }
                }
              }
            }
          }
          v63 = 0;
LABEL_80:
          if ( v42 == -1 )
          {
            break;
          }
          NtfsRemoveCachedRunInTier((__int64)a1, (__int64)(i - 1), v42, v43);
        }
        while ( v63 );
      }
      v7 = a2;
      v9 = v68;
    }
    v10 = 0;
    v59 = 0;
    v11 = *v38;
    while ( v11 != v38 )
    {
      v22 = v11 - 1;
      v23 = 0LL;
      v67 = 0LL;
      do
      {
        v24 = v6 + v9 - 1;
        v61 = v24;
        v25 = 0;
        v26 = -1LL;
        v75 = -1LL;
        if ( v11 != (_QWORD *)8 && v22[4] && v9 )
        {
          v27 = v22 + 9;
          v28 = v22 + 9;
          if ( v23 )
          {
            v28 = v23;
          }
          for ( k = (_QWORD *)*v28; k != v27; k = (_QWORD *)*k )
          {
            if ( k[4] )
            {
              v30 = k[2];
              if ( v24 >= v30 )
              {
                v31 = k[3];
                if ( v6 <= v31 )
                {
                  if ( (_QWORD *)*k != v27 )
                  {
                    v25 = v61 > v31;
                  }
                  v26 = v6;
                  if ( v6 < v30 )
                  {
                    v26 = k[2];
                  }
                  v75 = v26;
                  v67 = k;
                  v23 = k;
                  break;
                }
                v24 = v61;
              }
            }
          }
          v10 = v59;
        }
        if ( v26 == -1 )
        {
          break;
        }
        v10 |= *((unsigned __int16 *)v22 + 74) + *((unsigned __int16 *)v22 + 76) - *((unsigned __int16 *)v22 + 75) > 0;
        v59 = v10;
        v9 = v68;
      }
      while ( v25 );
      v11 = (_QWORD *)*v11;
      v9 = v68;
    }
    if ( a1 && (a1[4] & 0x100000LL) != 0 )
    {
      v12 = NumberToSet[0];
      v13 = StartingIndex;
    }
    else
    {
      v12 = NumberToSet[0];
      v13 = StartingIndex;
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
      {
        LODWORD(Buffer) = NumberToSet[0];
        LODWORD(v57) = StartingIndex;
        McTemplateU0ppdd_EtwWriteTransfer(0LL, &bitmpsup_c7076, a1, &BitMapHeader, v57, Buffer);
      }
    }
    RtlSetBits(&BitMapHeader, v13, v12);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v5 -= v76;
    v6 += v76;
  }
}
