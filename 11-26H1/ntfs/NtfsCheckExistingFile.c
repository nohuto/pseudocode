/*
 * XREFs of NtfsCheckExistingFile @ 0x14015EA80
 * Callers:
 *     NtfsOpenExistingAttr @ 0x14015CD50 (NtfsOpenExistingAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x140039E40 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x14003EB84 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsAccessCheck @ 0x140192050 (NtfsAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1401B5E30 (TxfCheckForLockConflict.c)
 *     NtfsCheckShareAccess @ 0x1401FA2A0 (NtfsCheckShareAccess.c)
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 a1, __int64 a2, __int64 a3, char a4, int a5, unsigned int a6)
{
  __int64 v10; // rsi
  __int64 v11; // r9
  __int64 v12; // r14
  __int64 v13; // rbx
  unsigned __int16 v14; // cx
  int v16; // ebx
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r10
  char v20; // di
  int v21; // ecx
  int v22; // r8d
  int v23; // edx
  int v24; // eax
  int v25; // r9d
  int v26; // r15d
  int v27; // r15d
  signed int v28; // ebx
  int v29; // edi
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  int v33; // eax
  signed int v34; // eax
  signed int v35; // edi
  bool v36; // sf
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned int v41; // r8d
  int v42; // eax
  unsigned int v43; // edx
  int v44; // [rsp+74h] [rbp-64h] BYREF
  int v45; // [rsp+78h] [rbp-60h]
  __int64 v46; // [rsp+80h] [rbp-58h]
  __int64 v47; // [rsp+88h] [rbp-50h]
  __int64 v48; // [rsp+90h] [rbp-48h]
  int v49; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v50; // [rsp+F0h] [rbp+18h]
  char v51; // [rsp+F8h] [rbp+20h]

  v51 = a4;
  v50 = a3;
  v10 = 0LL;
  v11 = *(_QWORD *)(a2 + 176);
  v47 = v11;
  v12 = *(_QWORD *)(a2 + 96);
  v48 = v12;
  v13 = *(_QWORD *)(v11 + 8);
  v46 = *(_QWORD *)(v13 + 8);
  if ( (*(_DWORD *)(v12 + 176) & 1) != 0
    && (*(_BYTE *)(v11 + 2) & 0x40) == 0
    && !a4
    && (*(_DWORD *)(a1 + 436) & 0x80008) == 0
    && (*(_DWORD *)(v13 + 16) & 6) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v14 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL) + 6LL);
      if ( v14 > 0x40u || (v14 & 1) != 0 )
        v14 = 0;
      McTemplateU0ppwwpiddd_EtwWriteTransfer(v14 >> 1, &create_c20859, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA518Bu);
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v12 + 176) & 1) != 0 && (*(_BYTE *)(v11 + 2) & 0x40) == 0
     || (*(_DWORD *)(*(_QWORD *)(v12 + 96) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v11 + 16) & 0x1000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA5199u);
    return 3221225761LL;
  }
  v16 = *(_DWORD *)(v13 + 16) & 0x2000000;
  if ( !a3 || a3 == *(_QWORD *)(*(_QWORD *)(v12 + 96) + 240LL) )
    LODWORD(v17) = 0;
  else
    v17 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 184LL);
  NtfsAccessCheck(
    a1,
    a2,
    v12,
    v17,
    *(_QWORD *)(a1 + 112),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL) + 8LL) + 16LL),
    0,
    0,
    0);
  v18 = v47;
  if ( v16
    && ((*(_DWORD *)(v12 + 176) & 1) != 0 && (*(_BYTE *)(v47 + 2) & 0x40) == 0 && !v51
     || (*(_DWORD *)(*(_QWORD *)(v12 + 96) + 4LL) & 0x2000000) != 0) )
  {
    v19 = v46;
    *(_DWORD *)(v46 + 20) &= 0xFFFFFFB9;
  }
  else
  {
    v19 = v46;
  }
  if ( a3 )
  {
    v20 = a5;
    if ( (a5 & 2) != 0
      || (v21 = *(_DWORD *)(v19 + 20), (v21 & 0x10027) == 0)
      || (v22 = 0, (*(_BYTE *)(v18 + 26) & 4) != 0) )
    {
      if ( (a5 & 2) == 0 )
        goto LABEL_101;
      v21 = *(_DWORD *)(v19 + 20);
      if ( (v21 & 0x10000) == 0 )
        goto LABEL_101;
      v22 = a5 & 2;
    }
    if ( (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
    {
      v44 = v21;
      v23 = *(unsigned __int16 *)(v18 + 26);
      v49 = v23;
      v24 = *(_DWORD *)(a2 + 156) & 0x40;
      v25 = 14;
      v45 = 14;
      v26 = 0;
      if ( v22 )
      {
        v23 |= 4u;
        v49 = v23;
        LOBYTE(v26) = v24 != 0;
        v27 = v26 + 8;
      }
      else
      {
        LOBYTE(v26) = v24 != 0;
        v27 = v26 + 4;
        if ( (v21 & 0x10000) != 0 )
        {
          v25 = 46;
          v45 = 46;
          v21 &= ~0x10000u;
          v44 = v21;
        }
      }
      v28 = NtfsCheckShareAccess(v21, v23, 0, v27, 0LL, v50, v25);
      if ( v28 == -1073741757 )
      {
        v29 = v20 & 2;
        a5 = v29;
LABEL_47:
        v30 = v12 + 64;
        while ( 1 )
        {
          while ( 1 )
          {
            do
            {
              if ( v10 )
              {
                v31 = *(_QWORD *)(v10 + 168);
              }
              else
              {
                v30 = v12 + 64;
                v31 = *(_QWORD *)(v12 + 64);
              }
              v10 = v31 - 168;
              if ( v31 == v30 )
                v10 = 0LL;
              if ( !v10 )
                goto LABEL_101;
              v32 = *(_DWORD *)(v10 + 256);
            }
            while ( !v32 || !*(_DWORD *)(v10 + 208) );
            if ( v29 )
              break;
            if ( !*(_WORD *)(v10 + 264) && v32 == 128 || v32 == 160 )
              goto LABEL_64;
          }
          if ( (*(_WORD *)(v10 + 264) || v32 != 128) && v32 != 160 )
          {
LABEL_64:
            if ( !v29 || (v28 = NtfsCheckShareAccess(v44, v49, 0, v27, v10, v50, v45), v30 = v12 + 64, v28 < 0) )
            {
              v33 = *(_DWORD *)(v10 + 256);
              if ( (v33 != 128 || *(_WORD *)v10 != 1797)
                && (v33 != 160
                 || *(_WORD *)(v10 + 264) != 8
                 || **(_QWORD **)(v10 + 272) != 0x30003300490024LL
                 || *(_WORD *)v10 != 1796 && *(_WORD *)v10 != 1795)
                || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x100) != 0
                || *(_QWORD *)(a2 + 136) && !*(_QWORD *)(a2 + 184) )
              {
                goto LABEL_87;
              }
              v34 = FsRtlOplockBreakH2(
                      v10 + 88,
                      *(_QWORD *)(a1 + 112),
                      128LL,
                      a1,
                      NtfsOplockComplete,
                      NtfsOplockPrePostIrp,
                      &v44,
                      &v49);
              v35 = v34;
              if ( v34 != 259 )
              {
                if ( v34 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v34 < 0xFFFFFFED
                    && v34 != -1073741802
                    && (unsigned int)(v34 + 2147483643) > 1
                    && v34 != -1073741807
                    && v34 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v34, 0xA5262u);
                  }
                  v28 = v35;
                }
                v29 = a5;
LABEL_87:
                if ( v28 )
                  return (unsigned int)v28;
                v28 = NtfsCheckShareAccess(v44, v49, 0, v27, 0LL, v50, v45);
                if ( NtfsStatusDebugFlags )
                {
                  v36 = v28 < 0;
                  if ( v28 )
                  {
                    if ( v28 != 294
                      && (unsigned int)(v28 - 298) > 1
                      && (unsigned int)v28 < 0xFFFFFFED
                      && v28 != -1073741802
                      && (unsigned int)(v28 + 2147483643) > 1
                      && v28 != -1073741807
                      && v28 != 259
                      && v28 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v28, 0xA527Cu);
                    }
                    goto LABEL_99;
                  }
                }
                else
                {
LABEL_99:
                  v36 = v28 < 0;
                }
                if ( v36 )
                  goto LABEL_47;
                break;
              }
              v28 = 871;
              if ( !NtfsStatusDebugFlags )
                return (unsigned int)v28;
              v41 = 676446;
LABEL_127:
              NtfsStatusTraceAndDebugInternal(0LL, v28, v41);
              return (unsigned int)v28;
            }
          }
        }
      }
    }
  }
LABEL_101:
  if ( ((*(_DWORD *)(a1 + 436) & 6) != 0 || ((*(_DWORD *)(v46 + 20) | a6) & 0x10D0116) != 0)
    && (*(_DWORD *)(a2 + 156) & 0x400000) != 0 )
  {
    v37 = *(_QWORD *)(v12 + 328);
    if ( v37 )
    {
      v38 = *(_QWORD *)(v37 + 24);
      if ( v38 )
      {
        v39 = *(_QWORD *)(v38 + 232);
        if ( v39 )
        {
          if ( v39 != *(_QWORD *)(a2 + 184) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v38 + 24) + 80LL), 1u);
            v40 = *(_QWORD *)(*(_QWORD *)(v12 + 328) + 24LL);
            if ( (*(_DWORD *)(v40 + 16) & 0x80000) != 0 )
            {
              if ( *(_DWORD *)(v40 + 436) >= 4u )
              {
                v43 = *(_DWORD *)(v40 + 432);
                if ( NtfsStatusDebugFlags
                  && v43
                  && v43 != 294
                  && v43 - 298 > 1
                  && v43 < 0xFFFFFFED
                  && v43 != -1073741802
                  && v43 + 2147483643 > 1
                  && v43 != -1073741807
                  && v43 != 259
                  && v43 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v43, 0xA52C3u);
                }
                NtfsRaiseStatusInternal(
                  a1,
                  *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v12 + 328) + 24LL) + 432LL),
                  0LL,
                  0LL,
                  676547LL);
              }
              TxfRaiseAndAbortAtTopLevelPriv(
                a1,
                v40,
                1,
                0,
                1,
                -1072103423,
                (__int64)"NtfsCheckExistingFile",
                (__int64)"Create.c",
                189);
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v40 + 24) + 80LL));
          }
        }
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xA52D5u);
    return 3222863873LL;
  }
  else
  {
    if ( *(_QWORD *)(a2 + 104) )
      v12 = *(_QWORD *)(a2 + 104);
    v42 = TxfCheckForLockConflict(
            a1,
            *(_QWORD *)(a2 + 184),
            v12,
            *(_DWORD *)(v46 + 20) | a6,
            *(unsigned __int16 *)(v47 + 26),
            v51,
            *(_BYTE *)(v47 + 2) & 4);
    v28 = v42;
    if ( v42 < 0
      && NtfsStatusDebugFlags
      && (unsigned int)v42 < 0xFFFFFFED
      && v42 != -1073741802
      && (unsigned int)(v42 + 2147483643) > 1
      && v42 != -1073741807
      && v42 != -1073741608 )
    {
      v41 = 676585;
      goto LABEL_127;
    }
    return (unsigned int)v28;
  }
}
