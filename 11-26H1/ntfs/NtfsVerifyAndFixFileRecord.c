/*
 * XREFs of NtfsVerifyAndFixFileRecord @ 0x1400F2AE0
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsCheckInstanceNumber @ 0x14004E4C0 (NtfsCheckInstanceNumber.c)
 *     NtfsRepairTrackFileName @ 0x14004ED00 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileNames @ 0x14004EDC8 (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x14004F050 (NtfsSortFileRecord.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x14004F6B0 (NtfsUpdateGlobalRepairFlags.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BBA64 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsRepairAddAttribute @ 0x1400EEC10 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1400EECB4 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsRepairClearInUse @ 0x1400EED4C (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1400EF5F0 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1400EF7AC (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1400EF914 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1400F10D0 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1400F1288 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1400F13E8 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1400F3E84 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsVerifyAttributeRecord @ 0x14021AE20 (NtfsVerifyAttributeRecord.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogAddData @ 0x14021BDC8 (NtfsRepairLogAddData.c)
 *     NtfsMarkQuotaCorrupt @ 0x14027E184 (NtfsMarkQuotaCorrupt.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x14028A188 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairDeleteAttribute @ 0x140291C90 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1402A22F4 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 */

void __fastcall NtfsVerifyAndFixFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  __int16 v18; // ax
  _QWORD *v19; // rbx
  unsigned __int16 v20; // cx
  int v21; // eax
  __int64 v22; // r8
  unsigned int *v23; // rbx
  unsigned __int64 v24; // rdi
  __int64 v25; // rdx
  char *v26; // r9
  int v27; // r8d
  unsigned __int16 v28; // dx
  __int64 v29; // rdx
  USHORT v30; // ax
  int v31; // ecx
  int v32; // edi
  __int64 v33; // rbx
  __int64 v34; // rdi
  __int64 v35; // r9
  unsigned int *v36; // r9
  int v37; // r8d
  int v38; // eax
  __int16 v39; // ax
  int v40; // ecx
  __int16 v41; // ax
  int v42; // r14d
  char v43; // r8
  __int64 v44; // rax
  char v45; // cl
  char v46; // dl
  __int64 v47; // r9
  bool v48; // zf
  char v49; // cl
  int v50; // eax
  char v51; // dl
  unsigned int v52; // ecx
  int v53; // r14d
  unsigned int v54; // r14d
  __int16 v55; // ax
  int v56; // eax
  char v57; // al
  int v58; // r8d
  __int64 v59; // rdi
  __int64 v60; // rbx
  _QWORD *v61; // rdx
  __int64 v62; // [rsp+20h] [rbp-E0h]
  int v63; // [rsp+20h] [rbp-E0h]
  __int64 v64; // [rsp+20h] [rbp-E0h]
  __int64 v65; // [rsp+20h] [rbp-E0h]
  int v66; // [rsp+20h] [rbp-E0h]
  __int64 v67; // [rsp+28h] [rbp-D8h]
  __int64 v68; // [rsp+28h] [rbp-D8h]
  int v69; // [rsp+28h] [rbp-D8h]
  char v70; // [rsp+28h] [rbp-D8h]
  char v71; // [rsp+28h] [rbp-D8h]
  __int64 v72; // [rsp+30h] [rbp-D0h]
  char v73; // [rsp+70h] [rbp-90h]
  char v74; // [rsp+70h] [rbp-90h]
  char v75; // [rsp+71h] [rbp-8Fh]
  char v76; // [rsp+72h] [rbp-8Eh]
  char v77; // [rsp+73h] [rbp-8Dh]
  char v78; // [rsp+74h] [rbp-8Ch]
  char v79; // [rsp+75h] [rbp-8Bh]
  char v81; // [rsp+80h] [rbp-80h]
  char v82; // [rsp+81h] [rbp-7Fh]
  char v83; // [rsp+82h] [rbp-7Eh]
  char v84; // [rsp+83h] [rbp-7Dh]
  unsigned int v85; // [rsp+84h] [rbp-7Ch]
  char v86; // [rsp+90h] [rbp-70h]
  __int64 v87; // [rsp+98h] [rbp-68h]
  bool v88; // [rsp+A0h] [rbp-60h]
  char v89; // [rsp+A4h] [rbp-5Ch]
  __int64 v90; // [rsp+A8h] [rbp-58h]
  __int64 v91; // [rsp+B0h] [rbp-50h]
  __int64 v92; // [rsp+B0h] [rbp-50h]
  __int64 v93; // [rsp+B8h] [rbp-48h] BYREF
  int v94; // [rsp+C0h] [rbp-40h]
  int v95; // [rsp+C4h] [rbp-3Ch]
  __int64 v96; // [rsp+C8h] [rbp-38h]
  int v97[2]; // [rsp+D0h] [rbp-30h]
  __int64 v98; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING String2; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v100[338]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v101; // [rsp+242h] [rbp+142h]

  v6 = (_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)(a2 + 8);
  v10 = *(_QWORD *)(a1 + 104);
  v11 = a1;
  *(_QWORD *)v97 = a1;
  v87 = v10;
  v96 = 0LL;
  v73 = 1;
  v85 = 0;
  v93 = v7;
  memset(v100, 0, sizeof(v100));
  v101 = 0;
  if ( *(_DWORD *)a3 != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg(a6, 27148LL, L"%I64x", *v6);
    NtfsRepairLogAddData(a6, a3, 8LL);
LABEL_201:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    NtfsRepairLogAddMsg(a6, 26000LL, L"%I64x", *v6);
    NtfsRepairClearInUse(v11, a2, a3, a5, (__int64)a6);
    if ( (*(_DWORD *)(v87 + 4504) & 0x70) != 0 )
      NtfsMarkQuotaCorrupt(v11, v87);
    NtfsRepairDeleteObjectIdIndexEntryByFileReference(v11);
    v61 = v6;
LABEL_204:
    NtfsRepairDeleteReparseIndexEntryByFileReference(v11, v61, (__int64)a6);
    return;
  }
  v12 = *(unsigned __int16 *)(a3 + 4);
  if ( (unsigned __int16)v12 < 0x2Au )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    v68 = *v6;
    v63 = 42;
LABEL_5:
    NtfsRepairLogAddMsg(a6, 27149LL, L"%x%x%I64x", *(unsigned __int16 *)(a3 + 4), v63, v68);
    goto LABEL_201;
  }
  if ( (v12 & 1) != 0 )
  {
    *((_QWORD *)a6 + 10) |= 8uLL;
    v13 = 27151LL;
    v14 = *(unsigned __int16 *)(a3 + 4);
LABEL_200:
    NtfsRepairLogAddMsg(a6, v13, L"%x%I64x", v14, *v6);
    goto LABEL_201;
  }
  v15 = *(unsigned __int16 *)(a3 + 6);
  v16 = *(unsigned int *)(v87 + 360);
  if ( (_DWORD)v15 != (*(_DWORD *)(v87 + 360) >> 9) + 1 )
  {
    *((_QWORD *)a6 + 10) |= 0x10uLL;
    NtfsRepairLogAddMsg(
      a6,
      27152LL,
      L"%x%x%I64x",
      *(unsigned __int16 *)(a3 + 6),
      (*(_DWORD *)(v87 + 360) >> 9) + 1,
      *v6);
    goto LABEL_201;
  }
  v17 = *(unsigned __int16 *)(a3 + 20);
  if ( v12 + 2 * v15 > v17 || v17 + 4 > v16 || v17 != ((v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *((_QWORD *)a6 + 10) |= 0x20uLL;
    v13 = 27153LL;
    v14 = *(unsigned __int16 *)(a3 + 20);
    goto LABEL_200;
  }
  if ( *(_DWORD *)(a3 + 28) != (_DWORD)v16 )
  {
    *((_QWORD *)a6 + 10) |= 0x40uLL;
    NtfsRepairLogAddMsg(a6, 27154LL, L"%x%x%I64x", *(unsigned int *)(a3 + 28), *(_DWORD *)(v87 + 360), *v6);
    goto LABEL_201;
  }
  if ( (_WORD)v12 != 42 && (unsigned __int16)v12 < 0x30u )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    v68 = *v6;
    v63 = 48;
    goto LABEL_5;
  }
  if ( *(_WORD *)(a3 + 16) != 1 && !HIWORD(v93) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg(a6, 27042LL, L"%x%I64x", *(unsigned __int16 *)(a3 + 16), *v6);
    NtfsRepairSequenceNumber(v11, a2, a3, (_QWORD *)a4, 1, (__int64)a6);
  }
  v18 = WORD2(v93);
  if ( !WORD2(v93) )
  {
    if ( (unsigned int)(v7 - 1) <= 0xE && (_DWORD)v7 != *(unsigned __int16 *)(a3 + 16) )
    {
      *((_QWORD *)a6 + 10) |= 0x100uLL;
      NtfsRepairLogAddMsg(a6, 27042LL, L"%x%I64x", *(unsigned __int16 *)(a3 + 16), *v6);
      v19 = (_QWORD *)a4;
      NtfsRepairSequenceNumber(v11, a2, a3, (_QWORD *)a4, v7, (__int64)a6);
      v18 = WORD2(v93);
      goto LABEL_27;
    }
    v18 = WORD2(v93);
  }
  v19 = (_QWORD *)a4;
LABEL_27:
  if ( (_WORD)v12 != 42 )
  {
    v20 = *(_WORD *)(a3 + 42);
    if ( v20 != v18 || *(_DWORD *)(a3 + 44) != (_DWORD)v7 )
    {
      v21 = *(_DWORD *)(a3 + 44);
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      LODWORD(v91) = v21;
      HIDWORD(v91) = v20;
      NtfsRepairLogAddMsg(a6, 27280LL, L"%I64x%I64x", v91, *(_QWORD *)(a2 + 8));
      NtfsRepairSegmentNumber(v11, a2, a3, v19, (__int64)&v93, a5, (__int64)a6);
      LODWORD(v7) = v93;
    }
  }
  v22 = v87;
  v23 = (unsigned int *)(a3 + *(unsigned __int16 *)(a3 + 20));
  v24 = a3 + *(unsigned int *)(v87 + 360);
  v88 = 0;
  while ( 1 )
  {
    if ( (unsigned __int64)(v23 + 2) > v24 )
    {
      *((_QWORD *)a6 + 10) |= 0x400uLL;
      a6[4] = (_DWORD)v23 - a3;
      LODWORD(v72) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v67) = *v23;
      LODWORD(v62) = *(_DWORD *)(v22 + 360) - 4;
      NtfsRepairLogAddMsg(a6, 27158LL, L"%I64x%x%x%x%I64x", (char *)v23 - a3, v62, v67, v72, *(_QWORD *)(a2 + 8));
      goto LABEL_196;
    }
    if ( *v23 == -1 )
    {
      v31 = *(_DWORD *)(a3 + 24);
      v32 = v24 - (_DWORD)v23 - 8;
      if ( v31 + v32 == *(_DWORD *)(v22 + 360) )
      {
        a6[4] = v31;
      }
      else
      {
        a6[3] |= 0x1F00u;
        *((_QWORD *)a6 + 10) |= 0x4000uLL;
        LODWORD(v67) = *(_DWORD *)(v22 + 360);
        LODWORD(v62) = v32;
        NtfsRepairLogAddMsg(a6, 27162LL, L"%x%x%x%I64x", *(unsigned int *)(a3 + 24), v62, v67, *(_QWORD *)(a2 + 8));
        NtfsRepairFirstFreeByte(v11, a2, a3, (_QWORD *)a4, *(_DWORD *)(v87 + 360) - v32, a5, (__int64)a6);
      }
      goto LABEL_71;
    }
    v25 = v23[1];
    if ( !(_DWORD)v25 )
      break;
    if ( v25 != ((v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      LODWORD(v67) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v62) = *v23;
      NtfsRepairLogAddMsg(a6, 27160LL, L"%x%x%x%I64x", v23[1], v62, v67, *(_QWORD *)(a2 + 8));
      goto LABEL_67;
    }
    v26 = (char *)v23 + v25 + 4;
    if ( (unsigned __int64)v26 > v24 || (unsigned int)v25 > *(_DWORD *)(v22 + 360) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(v72) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v67) = *v23;
      LODWORD(v62) = v24 - (_DWORD)v23 - 4;
      NtfsRepairLogAddMsg(a6, 27161LL, L"%x%x%x%x%I64x", v23[1], v62, v67, v72, *(_QWORD *)(a2 + 8));
      goto LABEL_67;
    }
    if ( v73 && a3 + (unsigned __int64)*(unsigned int *)(a3 + 24) > v24
      || (unsigned __int64)v26 > a3 + (unsigned __int64)*(unsigned int *)(a3 + 24) )
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      LODWORD(v67) = *(_DWORD *)(v22 + 360);
      LODWORD(v62) = 0;
      NtfsRepairLogAddMsg(a6, 27162LL, L"%x%x%x%I64x", *(unsigned int *)(a3 + 24), v62, v67, *(_QWORD *)(a2 + 8));
      NtfsRepairFirstFreeByte(v11, a2, a3, (_QWORD *)a4, *(_DWORD *)(v87 + 360), a5, (__int64)a6);
      v73 = 0;
    }
    else
    {
      v73 = 0;
    }
    if ( *v23 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_140098E80, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5535;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect(v11, a5, a6, 0LL);
    }
    if ( !(unsigned __int8)NtfsVerifyAttributeRecord(v11, a2, v23, a6) )
      goto LABEL_51;
    v28 = *((_WORD *)v23 + 7);
    if ( v28 >= *(_WORD *)(a3 + 40) )
    {
      *((_QWORD *)a6 + 10) |= 0x100000000uLL;
      LODWORD(v67) = *(unsigned __int16 *)(a3 + 40);
      LODWORD(v62) = *((unsigned __int16 *)v23 + 7);
      NtfsRepairLogAddMsg(a6, 27156LL, L"%x%x%x%I64x", *v23, v62, v67, *(_QWORD *)(a2 + 8));
      if ( *(_QWORD *)(a4 + 48) )
        v29 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
      else
        v29 = *(unsigned int *)(a2 + 8);
      *(_QWORD *)(a3 + 8) = NtfsWriteLog(
                              v11,
                              *(_QWORD *)(v87 + 48),
                              *(_QWORD *)(a4 + 16),
                              0,
                              0LL,
                              0,
                              2,
                              a3,
                              *(_DWORD *)(a3 + 24),
                              v29 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                              0,
                              0,
                              *(_DWORD *)(v87 + 360));
      goto LABEL_51;
    }
    if ( !NtfsCheckInstanceNumber((__int64)v100, v28) )
    {
      *((_QWORD *)a6 + 10) |= 0x200000000uLL;
      LODWORD(v62) = *((unsigned __int16 *)v23 + 7);
      NtfsRepairLogAddMsg(a6, 27155LL, L"%x%x%I64x", *v23);
LABEL_51:
      a6[3] |= 0x1F00u;
      NtfsRepairDeleteAttribute(v11, a2, v27, a4, v62, (__int64)v23, a5, (__int64)a6);
      goto LABEL_52;
    }
    if ( (a6[22] & 0x20000) != 0 )
    {
      CcSetDirtyPinnedData(*(PVOID *)(a4 + 16), 0LL);
      a6[3] |= 1u;
    }
    if ( *v23 == 48 && !*((_BYTE *)v23 + 9) )
      ++a6[5];
    if ( !v88 && *v23 == 256 )
    {
      v30 = 2 * *((unsigned __int8 *)v23 + 9);
      String2 = 0LL;
      String2.MaximumLength = v30;
      String2.Length = v30;
      String2.Buffer = (PWCH)((char *)v23 + *((unsigned __int16 *)v23 + 5));
      v88 = RtlEqualUnicodeString(&NtfsEfsName, &String2, 1u) != 0;
    }
    v23 = (unsigned int *)((char *)v23 + v23[1]);
LABEL_52:
    v22 = v87;
  }
  *((_QWORD *)a6 + 10) |= 0x800uLL;
  LODWORD(v62) = *((unsigned __int16 *)v23 + 7);
  NtfsRepairLogAddMsg(a6, 27159LL, L"%x%x%I64x", *v23, v62, *(_QWORD *)(a2 + 8));
LABEL_67:
  *v23 = -1;
  a6[3] |= 0x1F00u;
  NtfsRepairFirstFreeByte(v11, a2, a3, (_QWORD *)a4, (_DWORD)v23 + *(_DWORD *)(v87 + 360) - v24 + 8, a5, (__int64)a6);
LABEL_71:
  v33 = 0LL;
  v34 = v96;
  while ( 2 )
  {
    v75 = 0;
    v76 = 0;
    v84 = 0;
    v83 = 0;
    v98 = 0LL;
    v92 = 0LL;
    v79 = 0;
    v89 = 0;
    v74 = 0;
    v78 = 0;
    v77 = 0;
    v81 = 0;
    LOBYTE(v95) = 0;
    LOBYTE(v96) = 0;
    v82 = 0;
    v94 = 0;
    if ( !NtfsSortFileRecord(v11, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6)
      || !NtfsSortFileNames(v11, a2, a3, a4, a5, (__int64)a6) )
    {
      return;
    }
    v35 = a3 + *(unsigned __int16 *)(a3 + 20);
    v90 = v35;
    while ( 2 )
    {
      if ( *(_DWORD *)v35 != -1 )
      {
        if ( !v77 && *(_BYTE *)(v35 + 8) && *(_QWORD *)(v35 + 16) )
        {
          NtfsUpdateGlobalRepairFlags(v35, (__int64)a6);
          *((_QWORD *)a6 + 10) |= 0x8000uLL;
          v65 = *((_QWORD *)v36 + 2);
          NtfsRepairLogAddMsg(a6, 27032LL, L"%x%I64x%x%I64x", *v36);
          NtfsRepairDeleteAttribute(v11, a2, v37, a4, v65, v90, a5, (__int64)a6);
          v35 = v90;
          continue;
        }
        if ( *(_DWORD *)v35 == 16 )
        {
          v78 = 1;
          v52 = *(_DWORD *)(*(unsigned __int16 *)(v35 + 20) + v35 + 32);
          v85 = v52;
          if ( !WORD2(v93) && (unsigned int)v7 < 0x10 && (v52 & 6) != 6 )
          {
            *((_QWORD *)a6 + 10) |= 0x10000uLL;
            v53 = v52 | 6;
            LODWORD(v64) = v52 | 6;
            NtfsRepairLogAddMsg(a6, 27041LL, L"%x%x%I64x", v52, v64, *(_QWORD *)(a2 + 8));
            v70 = v53;
            v85 = v53;
            v11 = *(_QWORD *)v97;
            NtfsRepairStandardInformationFileAttributes(*(__int64 *)v97, a2, a3, v90, (_QWORD *)a4, v70, a6);
            v35 = v90;
          }
          if ( (*(_DWORD *)(a5 + 16) & 0x800) != 0 && (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) == 0
            || !*(_QWORD *)(v87 + 104)
            || *(_DWORD *)(v35 + 16) < 0x48u )
          {
            goto LABEL_98;
          }
          NtfsVerifyAndFixSecurityId(v11, a2, a3, v35, a4, (__int64)a6);
          goto LABEL_132;
        }
        if ( *(_DWORD *)v35 == 32 )
        {
          v77 = 1;
          goto LABEL_98;
        }
        if ( *(_DWORD *)v35 != 48 )
        {
          switch ( *(_DWORD *)v35 )
          {
            case 0x40:
              a6[3] &= ~0x800u;
              break;
            case 0x80:
              v38 = (unsigned __int8)v95;
              if ( !*(_BYTE *)(v35 + 9) )
                v38 = 1;
              v95 = v38;
              v39 = *(_WORD *)(v35 + 12);
              v40 = (unsigned __int8)v96;
              if ( v39 < 0 )
                v40 = 1;
              LODWORD(v96) = v40;
              if ( !v88 )
                *(_WORD *)(v35 + 12) = v39 & 0xBFFF;
              break;
            case 0x90:
              if ( 2LL * *(unsigned __int8 *)(v35 + 9) == 8
                && *(_QWORD *)(*(unsigned __int16 *)(v35 + 10) + v35) == 0x30003300490024LL )
              {
                v81 = 1;
              }
              break;
            case 0xC0:
              a6[3] &= ~0x400u;
              v82 = 1;
              break;
          }
          goto LABEL_98;
        }
        v43 = v76;
        v44 = v35 + *(unsigned __int16 *)(v35 + 20);
        v45 = v75;
        *(_QWORD *)&String2.Length = v44;
        v46 = *(_BYTE *)(v44 + 65);
        v86 = v46;
        if ( (v46 & 1) != 0 )
        {
          if ( !v76 )
          {
            v34 = *(_QWORD *)v44;
            v43 = 1;
            v76 = 1;
            v47 = v44;
            v92 = v44;
            if ( v75 && v98 != v44 )
            {
              if ( *(_QWORD *)v98 == v34 )
              {
                if ( *(_BYTE *)(v44 + 64) == *(_BYTE *)(v98 + 64) )
                {
                  v48 = memcmp((const void *)(v44 + 66), (const void *)(v98 + 66), *(unsigned __int8 *)(v98 + 64)) == 0;
                  v44 = *(_QWORD *)&String2.Length;
                  v46 = v86;
                  v47 = *(_QWORD *)&String2.Length;
                  v49 = v89;
                  v43 = 1;
                  if ( v48 )
                    v49 = 1;
                  v89 = v49;
                }
                v45 = v75;
              }
              else
              {
                v79 = 1;
              }
            }
            goto LABEL_120;
          }
          v83 = 1;
        }
        v47 = v92;
LABEL_120:
        if ( (v46 & 2) != 0 )
        {
          if ( v45 )
          {
            v84 = 1;
          }
          else
          {
            v33 = *(_QWORD *)v44;
            v75 = 1;
            v98 = v44;
            if ( v43 && v44 != v47 )
            {
              if ( v33 == *(_QWORD *)v47 )
              {
                if ( *(_BYTE *)(v47 + 64) == *(_BYTE *)(v44 + 64) )
                {
                  v50 = memcmp((const void *)(v47 + 66), (const void *)(v44 + 66), 2LL * *(unsigned __int8 *)(v44 + 64));
                  v51 = v89;
                  if ( !v50 )
                    v51 = 1;
                  v89 = v51;
                }
              }
              else
              {
                v79 = 1;
              }
            }
          }
        }
        NtfsRepairTrackFileName(*(unsigned __int8 **)&String2.Length, (__int64)a6);
LABEL_132:
        v35 = v90;
LABEL_98:
        ++v94;
        v35 += *(unsigned int *)(v35 + 4);
        v90 = v35;
        continue;
      }
      break;
    }
    if ( !*(_QWORD *)(a3 + 32) && (!v78 || v94 == 1) )
    {
      *((_QWORD *)a6 + 10) |= (-(__int64)(v78 != 0) & 0x3FFFE0000LL) + 0x20000;
      NtfsRepairLogAddMsg(a6, (unsigned __int16)(v78 != 0 ? 27297 : 27157), L"%I64x", *(_QWORD *)(a2 + 8));
LABEL_196:
      NtfsRepairClearInUse(v11, a2, a3, a5, (__int64)a6);
      if ( (*(_DWORD *)(v87 + 4504) & 0x70) != 0 )
        NtfsMarkQuotaCorrupt(v11, v87);
      NtfsRepairDeleteObjectIdIndexEntryByFileReference(v11);
      v61 = (_QWORD *)(a2 + 8);
      goto LABEL_204;
    }
    if ( !v77 )
    {
      v41 = *(_WORD *)(a3 + 22) & 2;
      if ( v81 )
      {
        if ( !v41 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v42 = *a6;
          NtfsRepairLogAddMsg(a6, 27001LL, L"%I64x", *(_QWORD *)(a2 + 8));
          NtfsRepairFileRecordFlags(*(__int64 *)v97, a2, a3, (_QWORD *)a4, *(_WORD *)(a3 + 22) | 2, (__int64)a6);
          *a6 = v42 | 2;
        }
      }
      else
      {
        if ( v41 )
        {
          *((_QWORD *)a6 + 10) |= 0x80000uLL;
          NtfsRepairLogAddMsg(a6, 27110LL, L"%I64x", *(_QWORD *)(a2 + 8));
          NtfsRepairFileRecordFlags(v11, a2, a3, (_QWORD *)a4, *(_WORD *)(a3 + 22) & 0xFFFD, (__int64)a6);
        }
        if ( !(_BYTE)v95 )
        {
          *((_QWORD *)a6 + 10) |= 0x100000uLL;
          NtfsRepairLogAddMsg(a6, 27184LL, L"%I64x", *(_QWORD *)(a2 + 8));
          NtfsRepairAddAttribute(v11, a2, a3, (_BYTE *)a4, v64, v69, (__int64)a6);
        }
      }
    }
    if ( !v78 )
      goto LABEL_166;
    v54 = v85;
    if ( (_BYTE)v96 )
    {
      if ( (v85 & 0x200) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x200000uLL;
        NtfsRepairLogAddMsg(a6, 27168LL, L"%I64x", *(_QWORD *)(a2 + 8));
        v55 = v85;
        v54 = v85 | 0x200;
        goto LABEL_154;
      }
LABEL_153:
      v55 = v85;
    }
    else
    {
      if ( (v85 & 0x200) == 0 )
        goto LABEL_153;
      *((_QWORD *)a6 + 10) |= 0x400000uLL;
      NtfsRepairLogAddMsg(a6, 27169LL, L"%I64x", *(_QWORD *)(a2 + 8));
      v55 = v85;
      v54 = v85 & 0xFFFFFDFF;
    }
LABEL_154:
    v56 = v55 & 0x4000;
    if ( v88 )
    {
      if ( !v56 )
      {
        *((_QWORD *)a6 + 10) |= 0x800000uLL;
        NtfsRepairLogAddMsg(a6, 27171LL, L"%I64x", *(_QWORD *)(a2 + 8));
        v54 |= 0x4000u;
      }
    }
    else if ( v56 )
    {
      *((_QWORD *)a6 + 10) |= 0x4000000000uLL;
      NtfsRepairLogAddMsg(a6, 27270LL, L"%I64x", *(_QWORD *)(a2 + 8));
      v54 &= ~0x4000u;
    }
    if ( v82 )
    {
      if ( (v85 & 0x400) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x1000000uLL;
        NtfsRepairLogAddMsg(a6, 27172LL, L"%I64x", *(_QWORD *)(a2 + 8));
        v54 |= 0x400u;
      }
    }
    else if ( (v85 & 0x400) != 0 )
    {
      *((_QWORD *)a6 + 10) |= 0x2000000uLL;
      NtfsRepairLogAddMsg(a6, 27173LL, L"%I64x", *(_QWORD *)(a2 + 8));
      v54 &= ~0x400u;
    }
    if ( v85 == v54 )
    {
LABEL_166:
      v11 = *(_QWORD *)v97;
    }
    else
    {
      v71 = v54;
      v11 = *(_QWORD *)v97;
      NtfsRepairStandardInformationFileAttributes(
        *(__int64 *)v97,
        a2,
        a3,
        a3 + *(unsigned __int16 *)(a3 + 20),
        (_QWORD *)a4,
        v71,
        a6);
    }
    if ( v79 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg(a6, 27175LL, L"%I64x%I64x%I64x", v33, v34, *(_QWORD *)(a2 + 8));
      v57 = 1;
      v74 = 1;
    }
    else
    {
      v57 = 0;
    }
    if ( v83 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg(a6, 27174LL, L"%I64x", *(_QWORD *)(a2 + 8));
      v57 = 1;
      v74 = 1;
    }
    if ( v84 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg(a6, 27176LL, L"%I64x", *(_QWORD *)(a2 + 8));
      v57 = 1;
      v74 = 1;
    }
    if ( v75 != v76 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v75 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg(a6, (unsigned __int16)(27179 - (v75 != 0)), L"%I64x", *(_QWORD *)(a2 + 8));
      v57 = 1;
      v74 = 1;
    }
    if ( v89 )
    {
      *((_QWORD *)a6 + 11) |= 0x800000000uLL;
      NtfsRepairLogAddMsg(a6, 27180LL, L"%I64x", *(_QWORD *)(a2 + 8));
      if ( !v74 )
      {
        NtfsRepairSetFileNameFlags(v11, a2, a3, v98 - 24, a4, (__int64)a6, 3);
        NtfsRepairDeleteAttribute(v11, a2, v58, a4, v66, v92 - 24, a5, (__int64)a6);
        continue;
      }
LABEL_181:
      v59 = a4;
      NtfsRepairClearAllFileNameFlags(v11, a2, a3, a4, (__int64)a6);
      v60 = a5;
      if ( NtfsSortFileRecord(v11, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6) )
        goto LABEL_184;
    }
    else
    {
      if ( v57 )
        goto LABEL_181;
      v60 = a5;
      v59 = a4;
LABEL_184:
      if ( (*(_DWORD *)(v60 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(v60 + 96) + 2LL) & 2) != 0 )
      {
        if ( !NtfsVerifyAndFixAllocationsForBadFRS(v11, a3, v60, (__int64)a6) )
          return;
        NtfsVerifyAndFixFileNamesInIndices(v11, a2, a3, v59, v60, (__int64)a6);
      }
      if ( (a6[3] & 0x100) != 0 && (*(_DWORD *)(v87 + 4504) & 0x70) != 0 )
        NtfsMarkQuotaCorrupt(v11, v87);
      if ( (a6[3] & 0x400) != 0 )
        NtfsRepairDeleteReparseIndexEntryByFileReference(v11, (_QWORD *)(a2 + 8), (__int64)a6);
      if ( (a6[3] & 0x800) != 0 )
        NtfsRepairDeleteObjectIdIndexEntryByFileReference(v11);
    }
    break;
  }
}
