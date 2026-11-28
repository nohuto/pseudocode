/*
 * XREFs of NtfsVerifyAndFixFileRecord @ 0x1C01A51CC
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     NtfsCheckInstanceNumber @ 0x1C003C328 (NtfsCheckInstanceNumber.c)
 *     NtfsRepairTrackFileName @ 0x1C003DFD0 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileNames @ 0x1C003E554 (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x1C003E81C (NtfsSortFileRecord.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x1C003EDF0 (NtfsUpdateGlobalRepairFlags.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0192F30 (NtfsMarkQuotaCorrupt.c)
 *     NtfsRepairAddAttribute @ 0x1C019F50C (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C019F6AC (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsRepairClearInUse @ 0x1C019F73C (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C019F964 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01A0200 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01A04DC (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01A06F8 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01A0844 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairLogAddData @ 0x1C01A1590 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01A16D4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01A2A78 (NtfsRepairRedirect.c)
 *     NtfsRepairSegmentNumber @ 0x1C01A2B6C (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01A2D08 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01A2E48 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01A2FB4 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01A3C38 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01A68B8 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01A6A0C (NtfsVerifyAttributeRecord.c)
 */

char __fastcall NtfsVerifyAndFixFileRecord(
        LARGE_INTEGER *a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        int *a6)
{
  __int64 *v6; // r12
  __int64 QuadPart; // rsi
  __int64 v9; // rbx
  int v10; // r11d
  unsigned __int16 v13; // dx
  __int64 HighPart; // r9
  __int16 v15; // cx
  __int16 v16; // cx
  __int64 v17; // r9
  unsigned __int64 v18; // r9
  __int64 QuadPart_high; // rcx
  unsigned __int64 v20; // r8
  __int16 v21; // di
  unsigned __int16 LowPart_high; // cx
  LONG v23; // eax
  unsigned __int64 v24; // rdi
  unsigned int *v25; // rbx
  __int64 v26; // rcx
  char *v27; // r8
  char v28; // al
  __int64 v29; // r8
  unsigned __int16 v30; // dx
  __int64 v31; // rdx
  DWORD LowPart; // ecx
  int v33; // edi
  __int64 v34; // rax
  unsigned __int8 *v35; // rdi
  unsigned __int8 *v36; // rbx
  char *v37; // r9
  unsigned int *v38; // r9
  __int64 v39; // r8
  char v40; // al
  __int16 v41; // cx
  char v42; // dl
  char v43; // r8
  unsigned __int8 *v44; // rax
  char v45; // cl
  unsigned __int8 v46; // dl
  unsigned __int8 *v47; // r9
  unsigned __int8 v48; // cl
  int v49; // eax
  bool v50; // zf
  char v51; // cl
  unsigned __int8 v52; // cl
  int v53; // eax
  char v54; // dl
  unsigned int v55; // ecx
  int v56; // esi
  int v57; // esi
  __int64 v58; // rsi
  __int16 v59; // ax
  unsigned int v60; // esi
  unsigned int v61; // eax
  __int64 v62; // rsi
  char v63; // al
  __int64 v64; // r8
  __int64 v65; // rax
  __int64 v66; // rdx
  int **v67; // rdi
  __int64 v68; // rbx
  __int64 v70; // [rsp+20h] [rbp-E0h]
  int v71; // [rsp+20h] [rbp-E0h]
  __int64 v72; // [rsp+20h] [rbp-E0h]
  __int64 v73; // [rsp+20h] [rbp-E0h]
  int v74; // [rsp+20h] [rbp-E0h]
  __int64 v75; // [rsp+28h] [rbp-D8h]
  __int64 v76; // [rsp+28h] [rbp-D8h]
  __int64 v77; // [rsp+28h] [rbp-D8h]
  __int64 v78; // [rsp+28h] [rbp-D8h]
  __int64 v79; // [rsp+30h] [rbp-D0h]
  char v80; // [rsp+70h] [rbp-90h]
  char v81; // [rsp+70h] [rbp-90h]
  char v82; // [rsp+70h] [rbp-90h]
  char v83; // [rsp+71h] [rbp-8Fh]
  char v84; // [rsp+72h] [rbp-8Eh]
  char v85; // [rsp+73h] [rbp-8Dh]
  char v86; // [rsp+74h] [rbp-8Ch]
  char v87; // [rsp+74h] [rbp-8Ch]
  char v88; // [rsp+75h] [rbp-8Bh]
  char v89; // [rsp+76h] [rbp-8Ah]
  char v90; // [rsp+77h] [rbp-89h]
  char v91; // [rsp+78h] [rbp-88h]
  char v92; // [rsp+79h] [rbp-87h]
  char v93; // [rsp+7Ah] [rbp-86h]
  unsigned int v96; // [rsp+90h] [rbp-70h]
  unsigned __int8 v97; // [rsp+A0h] [rbp-60h]
  char v98; // [rsp+A4h] [rbp-5Ch]
  int v99; // [rsp+A8h] [rbp-58h]
  char v100; // [rsp+ACh] [rbp-54h]
  char v101; // [rsp+B0h] [rbp-50h]
  __int64 v102; // [rsp+B8h] [rbp-48h]
  unsigned __int8 *v103; // [rsp+B8h] [rbp-48h]
  __int64 v104; // [rsp+C0h] [rbp-40h]
  unsigned __int8 *v105; // [rsp+C8h] [rbp-38h]
  __int64 v106; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int8 *v107; // [rsp+D8h] [rbp-28h]
  __int64 v108; // [rsp+E0h] [rbp-20h]
  char v109[338]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v110; // [rsp+242h] [rbp+142h]

  v6 = (__int64 *)(a2 + 8);
  QuadPart = a1[8].QuadPart;
  v9 = *(_QWORD *)(a2 + 8);
  v10 = 0;
  v86 = 1;
  v108 = QuadPart;
  v106 = v9;
  v110 = 0;
  if ( a3->LowPart != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27148, L"%I64x", *v6);
    NtfsRepairLogAddData((__int64)a6, a3, 8u);
LABEL_196:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    NtfsRepairLogAddMsg((__int64)a6, 26000, L"%I64x", *v6);
    v66 = a2;
LABEL_197:
    NtfsRepairClearInUse((__int64)a1, v66, (__int64)a3, a5, (__int64)a6);
    if ( (*(_DWORD *)(QuadPart + 4456) & 0x70) != 0 )
      NtfsMarkQuotaCorrupt((__int64)a1, QuadPart);
    NtfsRepairDeleteObjectIdIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
    LOBYTE(v34) = NtfsRepairDeleteReparseIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
    return v34;
  }
  v13 = WORD2(a3->QuadPart);
  if ( v13 < 0x2Au )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    v76 = *v6;
    v71 = 42;
LABEL_5:
    HighPart = WORD2(a3->QuadPart);
    v15 = 27149;
LABEL_6:
    NtfsRepairLogAddMsg((__int64)a6, v15, L"%x%x%I64x", HighPart, v71, v76);
    goto LABEL_196;
  }
  if ( (v13 & 1) != 0 )
  {
    *((_QWORD *)a6 + 10) |= 8uLL;
    v16 = 27151;
    v17 = WORD2(a3->QuadPart);
LABEL_195:
    NtfsRepairLogAddMsg((__int64)a6, v16, L"%x%I64x", v17, *v6);
    goto LABEL_196;
  }
  v18 = *(unsigned int *)(QuadPart + 344);
  QuadPart_high = HIWORD(a3->QuadPart);
  if ( (_DWORD)QuadPart_high != (*(_DWORD *)(QuadPart + 344) >> 9) + 1 )
  {
    *((_QWORD *)a6 + 10) |= 0x10uLL;
    NtfsRepairLogAddMsg(
      (__int64)a6,
      27152,
      L"%x%x%I64x",
      HIWORD(a3->QuadPart),
      (*(_DWORD *)(QuadPart + 344) >> 9) + 1,
      *v6);
    goto LABEL_196;
  }
  v20 = WORD2(a3[2].QuadPart);
  if ( (unsigned __int64)v13 + 2 * QuadPart_high > v20 || v20 + 4 > v18 || v20 != ((v20 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *((_QWORD *)a6 + 10) |= 0x20uLL;
    v16 = 27153;
    v17 = WORD2(a3[2].QuadPart);
    goto LABEL_195;
  }
  if ( a3[3].HighPart != (_DWORD)v18 )
  {
    *((_QWORD *)a6 + 10) |= 0x40uLL;
    v15 = 27154;
    HighPart = (unsigned int)a3[3].HighPart;
    v76 = *v6;
    v71 = *(_DWORD *)(QuadPart + 344);
    goto LABEL_6;
  }
  if ( v13 == 42 )
  {
    v80 = 1;
  }
  else
  {
    v80 = 0;
    if ( v13 < 0x30u )
    {
      *((_QWORD *)a6 + 10) |= 4uLL;
      v76 = *v6;
      v71 = 48;
      goto LABEL_5;
    }
  }
  if ( LOWORD(a3[2].LowPart) != 1 && !HIWORD(v106) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, 1, (__int64)a6);
    v10 = 0;
  }
  v21 = WORD2(v106);
  if ( !WORD2(v106) && (unsigned int)(v9 - 1) <= 0xE && (_DWORD)v9 != LOWORD(a3[2].LowPart) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, v9, (__int64)a6);
    v10 = 0;
  }
  if ( !v80 )
  {
    LowPart_high = HIWORD(a3[5].u.LowPart);
    if ( LowPart_high != v21 || a3[5].HighPart != (_DWORD)v9 )
    {
      v23 = a3[5].HighPart;
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      HIDWORD(v102) = LowPart_high;
      LODWORD(v102) = v23;
      NtfsRepairLogAddMsg((__int64)a6, 27280, L"%I64x%I64x", v102, *v6);
      NtfsRepairSegmentNumber((__int64)a1, a2, (__int64)a3, a4, (__int64)&v106, a5, (__int64)a6);
      v10 = 0;
    }
  }
  v24 = (unsigned __int64)a3 + *(unsigned int *)(QuadPart + 344);
  v25 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
  while ( 1 )
  {
    if ( (unsigned __int64)(v25 + 2) > v24 )
    {
      *((_QWORD *)a6 + 10) |= 0x400uLL;
      a6[4] = (_DWORD)v25 - (_DWORD)a3;
      LODWORD(v79) = *((unsigned __int16 *)v25 + 7);
      LODWORD(v75) = *v25;
      LODWORD(v70) = *(_DWORD *)(QuadPart + 344) - 4;
      NtfsRepairLogAddMsg((__int64)a6, 27158, L"%I64x%x%x%x%I64x", (char *)v25 - (char *)a3, v70, v75, v79, *v6);
LABEL_177:
      v66 = a2;
      goto LABEL_197;
    }
    if ( *v25 == -1 )
    {
      LowPart = a3[3].LowPart;
      v33 = v24 - (_DWORD)v25 - 8;
      if ( LowPart + v33 == *(_DWORD *)(QuadPart + 344) )
      {
        a6[4] = LowPart;
      }
      else
      {
        a6[3] |= 0x1F00u;
        *((_QWORD *)a6 + 10) |= 0x4000uLL;
        LODWORD(v75) = *(_DWORD *)(QuadPart + 344);
        LODWORD(v70) = v33;
        NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v70, v75, *v6);
        NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, *(_DWORD *)(QuadPart + 344) - v33, a5, (__int64)a6);
      }
      goto LABEL_66;
    }
    v26 = v25[1];
    v81 = v10;
    if ( !(_DWORD)v26 )
      break;
    if ( v26 != ((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      LODWORD(v75) = *((unsigned __int16 *)v25 + 7);
      LODWORD(v70) = *v25;
      NtfsRepairLogAddMsg((__int64)a6, 27160, L"%x%x%x%I64x", v25[1], v70, v75, *v6);
      goto LABEL_62;
    }
    v27 = (char *)v25 + v26 + 4;
    if ( (unsigned __int64)v27 > v24 || (unsigned int)v26 > *(_DWORD *)(QuadPart + 344) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(v79) = *((unsigned __int16 *)v25 + 7);
      LODWORD(v75) = *v25;
      LODWORD(v70) = v24 - (_DWORD)v25 - 4;
      NtfsRepairLogAddMsg((__int64)a6, 27161, L"%x%x%x%x%I64x", v25[1], v70, v75, v79, *v6);
      LOBYTE(v10) = 0;
      v28 = 1;
    }
    else if ( (v86 == (_BYTE)v10 || (unsigned __int64)a3 + a3[3].LowPart <= v24) && v27 <= (char *)a3 + a3[3].LowPart )
    {
      v28 = v10;
    }
    else
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      LODWORD(v75) = *(_DWORD *)(QuadPart + 344);
      LODWORD(v70) = v10;
      NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v70, v75, *v6);
      NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, *(_DWORD *)(QuadPart + 344), a5, (__int64)a6);
      v28 = v81;
      LOBYTE(v10) = 0;
    }
    v86 = v10;
    if ( v28 )
      goto LABEL_62;
    if ( *v25 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C0070540, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5499;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect((__int64)a1, a5, (__int64 *)a6, 0);
    }
    if ( (unsigned __int8)NtfsVerifyAttributeRecord(a1, a2, v25, a6) )
    {
      v30 = *((_WORD *)v25 + 7);
      if ( v30 >= LOWORD(a3[5].LowPart) )
      {
        *((_QWORD *)a6 + 10) |= 0x100000000uLL;
        LODWORD(v75) = LOWORD(a3[5].LowPart);
        LODWORD(v70) = *((unsigned __int16 *)v25 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27156, L"%x%x%x%I64x", *v25, v70, v75, *v6);
        if ( *(_QWORD *)(a4 + 48) )
          v31 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        else
          v31 = *(unsigned int *)v6;
        a3[1] = NtfsWriteLog(
                  (__int64)a1,
                  *(_QWORD *)(QuadPart + 48),
                  *(void **)(a4 + 16),
                  0,
                  0LL,
                  0,
                  2,
                  (__int64 *)a3,
                  a3[3].LowPart,
                  v31 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
                  0,
                  0,
                  *(_DWORD *)(QuadPart + 344));
        goto LABEL_53;
      }
      if ( !NtfsCheckInstanceNumber((__int64)v109, v30) )
      {
        *((_QWORD *)a6 + 10) |= 0x200000000uLL;
        LODWORD(v70) = *((unsigned __int16 *)v25 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27155, L"%x%x%I64x", *v25);
        goto LABEL_53;
      }
      if ( *v25 == 48 && *((_BYTE *)v25 + 9) == (_BYTE)v10 )
        ++a6[5];
      v25 = (unsigned int *)((char *)v25 + v25[1]);
    }
    else
    {
LABEL_53:
      a6[3] |= 0x1F00u;
      NtfsRepairDeleteAttribute((__int64)a1, a2, v29, (int **)a4, v70, (__int64)v25, a5, (__int64)a6);
      v10 = 0;
    }
  }
  *((_QWORD *)a6 + 10) |= 0x800uLL;
  LODWORD(v70) = *((unsigned __int16 *)v25 + 7);
  NtfsRepairLogAddMsg((__int64)a6, 27159, L"%x%x%I64x", *v25, v70, *v6);
LABEL_62:
  *v25 = -1;
  a6[3] |= 0x1F00u;
  NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, (_DWORD)v25 - v24 + *(_DWORD *)(QuadPart + 344) + 8, a5, (__int64)a6);
LABEL_66:
  v83 = 0;
  v85 = 0;
  v92 = 0;
  v91 = 0;
  v103 = 0LL;
  v105 = 0LL;
  v88 = 0;
  v98 = 0;
  v84 = 0;
  v89 = 0;
  v90 = 0;
  v93 = 0;
  v100 = 0;
  v101 = 0;
  v87 = 0;
  v82 = 0;
  v99 = 0;
  LOBYTE(v34) = NtfsSortFileRecord((__int64)a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
  if ( !(_BYTE)v34 )
    return v34;
  v35 = v107;
  v36 = v107;
  while ( 2 )
  {
    LOBYTE(v34) = NtfsSortFileNames((__int64)a1, a2, (__int64)a3, a4, a5, (__int64)a6);
    if ( !(_BYTE)v34 )
      return v34;
    v37 = (char *)a3 + WORD2(a3[2].QuadPart);
    v104 = (__int64)v37;
    while ( 2 )
    {
      if ( *(_DWORD *)v37 != -1 )
      {
        if ( !v90 && v37[8] && *((_QWORD *)v37 + 2) )
        {
          NtfsUpdateGlobalRepairFlags((unsigned int *)v37, (__int64)a6);
          *((_QWORD *)a6 + 10) |= 0x8000uLL;
          v73 = *((_QWORD *)v38 + 2);
          NtfsRepairLogAddMsg((__int64)a6, 27032, L"%x%I64x%x%I64x", *v38);
          NtfsRepairDeleteAttribute((__int64)a1, a2, v39, (int **)a4, v73, v104, a5, (__int64)a6);
          v37 = (char *)v104;
          continue;
        }
        if ( *(_DWORD *)v37 == 16 )
        {
          v89 = 1;
          v55 = *(_DWORD *)&v37[*((unsigned __int16 *)v37 + 10) + 32];
          v96 = v55;
          if ( !WORD2(v106) && (unsigned int)v106 < 0x10 && (v55 & 6) != 6 )
          {
            *((_QWORD *)a6 + 10) |= 0x10000uLL;
            v56 = v55 | 6;
            LODWORD(v72) = v55 | 6;
            NtfsRepairLogAddMsg((__int64)a6, 27041, L"%x%x%I64x", v55, v72, *v6);
            LODWORD(v78) = v56;
            v96 = v56;
            NtfsRepairStandardInformationFileAttributes((__int64)a1, a2, a3, v104, a4, v78, a6);
            v37 = (char *)v104;
            QuadPart = v108;
          }
          if ( (*(_DWORD *)(a5 + 16) & 0x800) != 0 && (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) == 0
            || !*(_QWORD *)(QuadPart + 104)
            || *((_DWORD *)v37 + 4) < 0x48u )
          {
            goto LABEL_129;
          }
          NtfsVerifyAndFixSecurityId((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)v37, a4, (__int64)a6);
          goto LABEL_128;
        }
        if ( *(_DWORD *)v37 == 32 )
        {
          v90 = 1;
LABEL_129:
          ++v99;
          v37 += *((unsigned int *)v37 + 1);
          v104 = (__int64)v37;
          continue;
        }
        if ( *(_DWORD *)v37 != 48 )
        {
          switch ( *(_DWORD *)v37 )
          {
            case 0x40:
              a6[3] &= ~0x800u;
              break;
            case 0x80:
              v40 = v100;
              if ( !v37[9] )
                v40 = 1;
              v41 = *((_WORD *)v37 + 6);
              v100 = v40;
              v42 = v101;
              if ( v41 < 0 )
                v42 = 1;
              v101 = v42;
              if ( v37[8] && (v41 & 0x4000) != 0 )
                v87 = 1;
              break;
            case 0x90:
              if ( 2LL * (unsigned __int8)v37[9] == 8
                && *(_QWORD *)&v37[*((unsigned __int16 *)v37 + 5)] == *(_QWORD *)L"$I30" )
              {
                v93 = 1;
              }
              break;
            case 0xC0:
              a6[3] &= ~0x400u;
              v82 = 1;
              break;
          }
          goto LABEL_129;
        }
        v43 = v85;
        v44 = (unsigned __int8 *)&v37[*((unsigned __int16 *)v37 + 10)];
        v45 = v83;
        v107 = v44;
        v46 = v44[65];
        v97 = v46;
        if ( (v46 & 1) != 0 )
        {
          if ( !v85 )
          {
            v35 = *(unsigned __int8 **)v44;
            v43 = 1;
            v85 = 1;
            v47 = v44;
            v105 = v44;
            if ( v83 && v103 != v44 )
            {
              if ( *(unsigned __int8 **)v103 == v35 )
              {
                v48 = v103[64];
                if ( v44[64] == v48 )
                {
                  v49 = memcmp(v44 + 66, v103 + 66, v48);
                  v46 = v97;
                  v43 = 1;
                  v50 = 2LL * (v49 == 0) == 0;
                  v51 = v98;
                  v44 = v107;
                  if ( !v50 )
                    v51 = 1;
                  v47 = v107;
                  v98 = v51;
                }
                v45 = v83;
              }
              else
              {
                v88 = 1;
              }
            }
            goto LABEL_106;
          }
          v91 = 1;
        }
        v47 = v105;
LABEL_106:
        if ( (v46 & 2) != 0 )
        {
          if ( v45 )
          {
            v92 = 1;
          }
          else
          {
            v36 = *(unsigned __int8 **)v44;
            v83 = 1;
            v103 = v44;
            if ( v43 && v44 != v47 )
            {
              if ( v36 == *(unsigned __int8 **)v47 )
              {
                v52 = v44[64];
                if ( v47[64] == v52 )
                {
                  v53 = memcmp(v47 + 66, v44 + 66, 2LL * v52);
                  v54 = v98;
                  if ( !v53 )
                    v54 = 1;
                  v98 = v54;
                }
              }
              else
              {
                v88 = 1;
              }
            }
          }
        }
        NtfsRepairTrackFileName(v107, (__int64)a6);
LABEL_128:
        v37 = (char *)v104;
        goto LABEL_129;
      }
      break;
    }
    if ( a3[4].QuadPart )
      goto LABEL_134;
    if ( !v89 )
    {
      v65 = 0x20000LL;
      goto LABEL_176;
    }
    if ( v99 == 1 )
    {
      v65 = 0x400000000LL;
LABEL_176:
      *((_QWORD *)a6 + 10) |= v65;
      NtfsRepairLogAddMsg((__int64)a6, v89 != 0 ? 27297 : 27157, L"%I64x", *v6);
      goto LABEL_177;
    }
LABEL_134:
    if ( !v90 )
    {
      if ( v93 )
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v57 = *a6;
          NtfsRepairLogAddMsg((__int64)a6, 27001, L"%I64x", *v6);
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) | 2, (__int64)a6);
          *a6 = v57 | 2;
        }
      }
      else
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) != 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x80000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27110, L"%I64x", *v6);
          v58 = a2;
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) & 0xFFFD, (__int64)a6);
        }
        else
        {
          v58 = a2;
        }
        if ( !v100 )
        {
          *((_QWORD *)a6 + 10) |= 0x100000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27184, L"%I64x", *v6);
          NtfsRepairAddAttribute((__int64)a1, v58, (__int64)a3, a4, v72, v77, (__int64)a6);
        }
      }
    }
    if ( !v89 )
      goto LABEL_160;
    v59 = v96;
    v60 = v96;
    if ( v101 )
    {
      if ( (v96 & 0x200) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x200000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27168, L"%I64x", *v6);
        v59 = v96;
        v60 = v96 | 0x200;
      }
    }
    else if ( (v96 & 0x200) != 0 )
    {
      *((_QWORD *)a6 + 10) |= 0x400000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27169, L"%I64x", *v6);
      v59 = v96;
      v60 = v96 & 0xFFFFFDFF;
    }
    if ( v87 && (v59 & 0x4000) == 0 )
    {
      *((_QWORD *)a6 + 10) |= 0x800000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27171, L"%I64x", *v6);
      v60 |= 0x4000u;
    }
    v61 = v96;
    if ( v82 )
    {
      if ( (v96 & 0x400) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x1000000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27172, L"%I64x", *v6);
        v60 |= 0x400u;
        goto LABEL_157;
      }
    }
    else if ( (v96 & 0x400) != 0 )
    {
      *((_QWORD *)a6 + 10) |= 0x2000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27173, L"%I64x", *v6);
      v60 &= ~0x400u;
LABEL_157:
      v61 = v96;
    }
    if ( v61 == v60 )
    {
LABEL_160:
      v62 = a2;
    }
    else
    {
      LODWORD(v77) = v60;
      v62 = a2;
      NtfsRepairStandardInformationFileAttributes((__int64)a1, a2, a3, (__int64)a3 + WORD2(a3[2].QuadPart), a4, v77, a6);
    }
    if ( v88 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27175, L"%I64x%I64x%I64x", v36, v35, *v6);
      v63 = 1;
      v84 = 1;
    }
    else
    {
      v63 = 0;
    }
    if ( v91 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27174, L"%I64x", *v6);
      v63 = 1;
      v84 = 1;
    }
    if ( v92 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27176, L"%I64x", *v6);
      v63 = 1;
      v84 = 1;
    }
    if ( v83 != v85 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v83 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg((__int64)a6, 27179 - (v83 != 0), L"%I64x", *v6);
      v63 = 1;
      v84 = 1;
    }
    if ( v98 )
    {
      *((_QWORD *)a6 + 11) |= 0x800000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27180, L"%I64x", *v6);
      if ( v84 )
        goto LABEL_179;
      LOBYTE(v79) = 3;
      NtfsRepairSetFileNameFlags((__int64)a1, v62, a3, (__int64)(v103 - 24), (_QWORD *)a4, a6, v79);
      NtfsRepairDeleteAttribute((__int64)a1, v62, v64, (int **)a4, v74, (__int64)(v105 - 24), a5, (__int64)a6);
      v83 = 0;
      v85 = 0;
      v92 = 0;
      v91 = 0;
      v103 = 0LL;
      v105 = 0LL;
      v88 = 0;
      v98 = 0;
      v84 = 0;
      v89 = 0;
      v90 = 0;
      v93 = 0;
      v100 = 0;
      v101 = 0;
      v87 = 0;
      v82 = 0;
      v99 = 0;
      LOBYTE(v34) = NtfsSortFileRecord((__int64)a1, v62, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
      if ( !(_BYTE)v34 )
        return v34;
      QuadPart = v108;
      continue;
    }
    break;
  }
  if ( v63 )
  {
LABEL_179:
    v67 = (int **)a4;
    NtfsRepairClearAllFileNameFlags((int)a1, v62, (__int64)a3, a4, (__int64)a6);
    v68 = a5;
    LOBYTE(v34) = NtfsSortFileRecord((__int64)a1, v62, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
    if ( (_BYTE)v34 )
      goto LABEL_182;
  }
  else
  {
    v68 = a5;
    v67 = (int **)a4;
LABEL_182:
    if ( (*(_DWORD *)(v68 + 16) & 0x800) == 0 || (v34 = *(_QWORD *)(v68 + 96), (*(_BYTE *)(v34 + 2) & 2) != 0) )
    {
      LOBYTE(v34) = NtfsVerifyAndFixAllocationsForBadFRS((__int64)a1, (__int64)a3, v68, (__int64)a6);
      if ( !(_BYTE)v34 )
        return v34;
      LOBYTE(v34) = NtfsVerifyAndFixFileNamesInIndices(a1, v62, (__int64)a3, v67, v68, (__int64)a6);
    }
    if ( (a6[3] & 0x100) != 0 )
    {
      LODWORD(v34) = *(_DWORD *)(v108 + 4456);
      if ( (v34 & 0x70) != 0 )
        LOBYTE(v34) = NtfsMarkQuotaCorrupt((__int64)a1, v108);
    }
    if ( (a6[3] & 0x400) != 0 )
      LOBYTE(v34) = NtfsRepairDeleteReparseIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
    if ( (a6[3] & 0x800) != 0 )
      LOBYTE(v34) = NtfsRepairDeleteObjectIdIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
  }
  return v34;
}
