/*
 * XREFs of NtfsVerifyAndFixFileRecord
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     NtfsCheckInstanceNumber
 *     NtfsMarkQuotaCorrupt
 *     NtfsRepairAddAttribute
 *     NtfsRepairClearAllFileNameFlags
 *     NtfsRepairClearInUse
 *     NtfsRepairDeleteAttribute
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairDeleteReparseIndexEntryByFileReference
 *     NtfsRepairFileRecordFlags
 *     NtfsRepairFirstFreeByte
 *     NtfsRepairLogAddData
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsRepairSegmentNumber
 *     NtfsRepairSequenceNumber
 *     NtfsRepairSetFileNameFlags
 *     NtfsRepairStandardInformationFileAttributes
 *     NtfsRepairTrackFileName
 *     NtfsSortFileNames
 *     NtfsSortFileRecord
 *     NtfsUpdateGlobalRepairFlags
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixSecurityId
 *     NtfsVerifyAttributeRecord
 *     NtfsWriteLog
 */

void __fastcall NtfsVerifyAndFixFileRecord(_QWORD *a1, _QWORD *a2, LARGE_INTEGER *a3, __int64 a4, __int64 a5, int *a6)
{
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  __int64 v10; // rax
  _QWORD *v11; // r14
  __int64 v12; // rdi
  unsigned __int16 v13; // dx
  __int64 v14; // r9
  __int64 QuadPart_high; // rcx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  __int16 v18; // ax
  __int64 v19; // rbx
  unsigned __int16 LowPart_high; // cx
  LONG HighPart; // eax
  __int64 v22; // r8
  unsigned int *v23; // rbx
  unsigned __int64 v24; // rdi
  __int64 v25; // rdx
  char *v26; // r9
  __int64 v27; // r8
  unsigned __int16 v28; // dx
  __int64 v29; // rdx
  USHORT v30; // ax
  ULONG LowPart; // ecx
  int v32; // edi
  __int64 v33; // rbx
  __int64 v34; // rdi
  __int64 v35; // r9
  unsigned int *v36; // r9
  __int64 v37; // r8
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
  __int64 v58; // r8
  int **v59; // rdi
  __int64 v60; // rbx
  _QWORD *v61; // rdx
  __int64 v62; // [rsp+20h] [rbp-E0h]
  int v63; // [rsp+20h] [rbp-E0h]
  __int64 v64; // [rsp+20h] [rbp-E0h]
  __int64 v65; // [rsp+20h] [rbp-E0h]
  int v66; // [rsp+20h] [rbp-E0h]
  __int64 v67; // [rsp+28h] [rbp-D8h]
  __int64 v68; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v69; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v70; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v71; // [rsp+30h] [rbp-D0h]
  char v72; // [rsp+70h] [rbp-90h]
  char v73; // [rsp+70h] [rbp-90h]
  char v74; // [rsp+71h] [rbp-8Fh]
  char v75; // [rsp+72h] [rbp-8Eh]
  char v76; // [rsp+73h] [rbp-8Dh]
  char v77; // [rsp+74h] [rbp-8Ch]
  char v78; // [rsp+75h] [rbp-8Bh]
  char v80; // [rsp+80h] [rbp-80h]
  char v81; // [rsp+81h] [rbp-7Fh]
  char v82; // [rsp+82h] [rbp-7Eh]
  char v83; // [rsp+83h] [rbp-7Dh]
  unsigned int v84; // [rsp+84h] [rbp-7Ch]
  char v85; // [rsp+90h] [rbp-70h]
  __int64 v86; // [rsp+98h] [rbp-68h]
  bool v87; // [rsp+A0h] [rbp-60h]
  char v88; // [rsp+A4h] [rbp-5Ch]
  __int64 v89; // [rsp+A8h] [rbp-58h]
  __int64 v90; // [rsp+B0h] [rbp-50h]
  __int64 v91; // [rsp+B0h] [rbp-50h]
  __int64 v92; // [rsp+B8h] [rbp-48h] BYREF
  int v93; // [rsp+C0h] [rbp-40h]
  int v94; // [rsp+C4h] [rbp-3Ch]
  __int64 v95; // [rsp+C8h] [rbp-38h]
  int v96[2]; // [rsp+D0h] [rbp-30h]
  __int64 v97; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING String2; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v99[338]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v100; // [rsp+242h] [rbp+142h]

  v6 = a2 + 1;
  v7 = a2[1];
  v10 = a1[13];
  v11 = a1;
  *(_QWORD *)v96 = a1;
  v86 = v10;
  v95 = 0LL;
  v72 = 1;
  v84 = 0;
  v92 = v7;
  memset(v99, 0, sizeof(v99));
  v100 = 0;
  if ( a3->LowPart != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg((__int64)a6, 0x6A0Cu, L"%I64x", *v6);
    NtfsRepairLogAddData((__int64)a6, a3, 8u);
LABEL_201:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    NtfsRepairLogAddMsg((__int64)a6, 0x6590u, L"%I64x", *v6);
    NtfsRepairClearInUse(v11, (__int64)a2, (__int64)a3, a5, (__int64)a6);
    if ( (*(_DWORD *)(v86 + 4504) & 0x70) != 0 )
    {
      NtfsMarkQuotaCorrupt((__int64)v11, v86);
    }
    NtfsRepairDeleteObjectIdIndexEntryByFileReference(v11, v6, (__int64)a6);
    v61 = v6;
LABEL_204:
    NtfsRepairDeleteReparseIndexEntryByFileReference(v11, v61, (__int64)a6);
    return;
  }
  v12 = WORD2(a3->QuadPart);
  if ( (unsigned __int16)v12 < 0x2Au )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    v68 = *v6;
    v63 = 42;
LABEL_5:
    NtfsRepairLogAddMsg((__int64)a6, 0x6A0Du, L"%x%x%I64x", WORD2(a3->QuadPart), v63, v68);
    goto LABEL_201;
  }
  if ( (v12 & 1) != 0 )
  {
    *((_QWORD *)a6 + 10) |= 8uLL;
    v13 = 27151;
    v14 = WORD2(a3->QuadPart);
LABEL_200:
    NtfsRepairLogAddMsg((__int64)a6, v13, L"%x%I64x", v14, *v6);
    goto LABEL_201;
  }
  QuadPart_high = HIWORD(a3->QuadPart);
  v16 = *(unsigned int *)(v86 + 360);
  if ( (_DWORD)QuadPart_high != (*(_DWORD *)(v86 + 360) >> 9) + 1 )
  {
    *((_QWORD *)a6 + 10) |= 0x10uLL;
    NtfsRepairLogAddMsg(
      (__int64)a6,
      0x6A10u,
      L"%x%x%I64x",
      HIWORD(a3->QuadPart),
      (*(_DWORD *)(v86 + 360) >> 9) + 1,
      *v6);
    goto LABEL_201;
  }
  v17 = WORD2(a3[2].QuadPart);
  if ( v12 + 2 * QuadPart_high > v17 || v17 + 4 > v16 || v17 != ((v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *((_QWORD *)a6 + 10) |= 0x20uLL;
    v13 = 27153;
    v14 = WORD2(a3[2].QuadPart);
    goto LABEL_200;
  }
  if ( a3[3].HighPart != (_DWORD)v16 )
  {
    *((_QWORD *)a6 + 10) |= 0x40uLL;
    NtfsRepairLogAddMsg((__int64)a6, 0x6A12u, L"%x%x%I64x", (unsigned int)a3[3].HighPart, *(_DWORD *)(v86 + 360), *v6);
    goto LABEL_201;
  }
  if ( (_WORD)v12 != 42 && (unsigned __int16)v12 < 0x30u )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    v68 = *v6;
    v63 = 48;
    goto LABEL_5;
  }
  if ( LOWORD(a3[2].LowPart) != 1 && !HIWORD(v92) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 0x69A2u, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)v11, (__int64)a2, (__int64)a3, a4, 1, (__int64)a6);
  }
  v18 = WORD2(v92);
  if ( !WORD2(v92) )
  {
    if ( (unsigned int)(v7 - 1) <= 0xE && (_DWORD)v7 != LOWORD(a3[2].LowPart) )
    {
      *((_QWORD *)a6 + 10) |= 0x100uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x69A2u, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
      v19 = a4;
      NtfsRepairSequenceNumber((__int64)v11, (__int64)a2, (__int64)a3, a4, v7, (__int64)a6);
      v18 = WORD2(v92);
      goto LABEL_27;
    }
    v18 = WORD2(v92);
  }
  v19 = a4;
LABEL_27:
  if ( (_WORD)v12 != 42 )
  {
    LowPart_high = HIWORD(a3[5].u.LowPart);
    if ( LowPart_high != v18 || a3[5].HighPart != (_DWORD)v7 )
    {
      HighPart = a3[5].HighPart;
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      LODWORD(v90) = HighPart;
      HIDWORD(v90) = LowPart_high;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A90u, L"%I64x%I64x", v90, a2[1]);
      NtfsRepairSegmentNumber((__int64)v11, (__int64)a2, (__int64)a3, v19, (__int64)&v92, a5, (__int64)a6);
      LODWORD(v7) = v92;
    }
  }
  v22 = v86;
  v23 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
  v24 = (unsigned __int64)a3 + *(unsigned int *)(v86 + 360);
  v87 = 0;
  while ( 1 )
  {
    if ( (unsigned __int64)(v23 + 2) > v24 )
    {
      *((_QWORD *)a6 + 10) |= 0x400uLL;
      a6[4] = (_DWORD)v23 - (_DWORD)a3;
      LODWORD(v71) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v67) = *v23;
      LODWORD(v62) = *(_DWORD *)(v22 + 360) - 4;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A16u, L"%I64x%x%x%x%I64x", (char *)v23 - (char *)a3, v62, v67, v71, a2[1]);
      goto LABEL_196;
    }
    if ( *v23 == -1 )
    {
      LowPart = a3[3].LowPart;
      v32 = v24 - (_DWORD)v23 - 8;
      if ( LowPart + v32 == *(_DWORD *)(v22 + 360) )
      {
        a6[4] = LowPart;
      }
      else
      {
        a6[3] |= 0x1F00u;
        *((_QWORD *)a6 + 10) |= 0x4000uLL;
        LODWORD(v67) = *(_DWORD *)(v22 + 360);
        LODWORD(v62) = v32;
        NtfsRepairLogAddMsg((__int64)a6, 0x6A1Au, L"%x%x%x%I64x", a3[3].LowPart, v62, v67, a2[1]);
        NtfsRepairFirstFreeByte((__int64)v11, (__int64)a2, a3, a4, *(_DWORD *)(v86 + 360) - v32, a5, (__int64)a6);
      }
      goto LABEL_71;
    }
    v25 = v23[1];
    if ( !(_DWORD)v25 )
    {
      break;
    }
    if ( v25 != ((v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      LODWORD(v67) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v62) = *v23;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A18u, L"%x%x%x%I64x", v23[1], v62, v67, a2[1]);
      goto LABEL_67;
    }
    v26 = (char *)v23 + v25 + 4;
    if ( (unsigned __int64)v26 > v24 || (unsigned int)v25 > *(_DWORD *)(v22 + 360) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(v71) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v67) = *v23;
      LODWORD(v62) = v24 - (_DWORD)v23 - 4;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A19u, L"%x%x%x%x%I64x", v23[1], v62, v67, v71, a2[1]);
      goto LABEL_67;
    }
    if ( v72 && (unsigned __int64)a3 + a3[3].LowPart > v24 || v26 > (char *)a3 + a3[3].LowPart )
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      LODWORD(v67) = *(_DWORD *)(v22 + 360);
      LODWORD(v62) = 0;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A1Au, L"%x%x%x%I64x", a3[3].LowPart, v62, v67, a2[1]);
      NtfsRepairFirstFreeByte((__int64)v11, (__int64)a2, a3, a4, *(_DWORD *)(v86 + 360), a5, (__int64)a6);
      v72 = 0;
    }
    else
    {
      v72 = 0;
    }
    if ( *v23 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_140098E80, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5535;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect((__int64)v11, a5, (__int64 *)a6, 0);
    }
    if ( !NtfsVerifyAttributeRecord((__int64)v11, (__int64)a2, v23, (__int64)a6) )
    {
      goto LABEL_51;
    }
    v28 = *((_WORD *)v23 + 7);
    if ( v28 >= LOWORD(a3[5].LowPart) )
    {
      *((_QWORD *)a6 + 10) |= 0x100000000uLL;
      LODWORD(v67) = LOWORD(a3[5].LowPart);
      LODWORD(v62) = *((unsigned __int16 *)v23 + 7);
      NtfsRepairLogAddMsg((__int64)a6, 0x6A14u, L"%x%x%x%I64x", *v23, v62, v67, a2[1]);
      if ( *(_QWORD *)(a4 + 48) )
      {
        v29 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
      }
      else
      {
        v29 = *((unsigned int *)a2 + 2);
      }
      a3[1] = NtfsWriteLog(
                (__int64)v11,
                *(_QWORD *)(v86 + 48),
                *(void **)(a4 + 16),
                0,
                0LL,
                0,
                2,
                (unsigned __int64 *)&a3->QuadPart,
                a3[3].LowPart,
                v29 << *(_BYTE *)(a2[12] + 492LL),
                0,
                0,
                *(_DWORD *)(v86 + 360));
      goto LABEL_51;
    }
    if ( !NtfsCheckInstanceNumber((__int64)v99, v28) )
    {
      *((_QWORD *)a6 + 10) |= 0x200000000uLL;
      LODWORD(v62) = *((unsigned __int16 *)v23 + 7);
      NtfsRepairLogAddMsg((__int64)a6, 0x6A13u, L"%x%x%I64x", *v23);
LABEL_51:
      a6[3] |= 0x1F00u;
      NtfsRepairDeleteAttribute((__int64)v11, (__int64)a2, v27, (int **)a4, v62, (__int64)v23, a5, (__int64)a6);
      goto LABEL_52;
    }
    if ( (a6[22] & 0x20000) != 0 )
    {
      CcSetDirtyPinnedData(*(PVOID *)(a4 + 16), 0LL);
      a6[3] |= 1u;
    }
    if ( *v23 == 48 && !*((_BYTE *)v23 + 9) )
    {
      ++a6[5];
    }
    if ( !v87 && *v23 == 256 )
    {
      v30 = 2 * *((unsigned __int8 *)v23 + 9);
      String2 = 0LL;
      String2.MaximumLength = v30;
      String2.Length = v30;
      String2.Buffer = (PWCH)((char *)v23 + *((unsigned __int16 *)v23 + 5));
      v87 = RtlEqualUnicodeString(&NtfsEfsName, &String2, 1u) != 0;
    }
    v23 = (unsigned int *)((char *)v23 + v23[1]);
LABEL_52:
    v22 = v86;
  }
  *((_QWORD *)a6 + 10) |= 0x800uLL;
  LODWORD(v62) = *((unsigned __int16 *)v23 + 7);
  NtfsRepairLogAddMsg((__int64)a6, 0x6A17u, L"%x%x%I64x", *v23, v62, a2[1]);
LABEL_67:
  *v23 = -1;
  a6[3] |= 0x1F00u;
  NtfsRepairFirstFreeByte(
    (__int64)v11,
    (__int64)a2,
    a3,
    a4,
    (_DWORD)v23 + *(_DWORD *)(v86 + 360) - v24 + 8,
    a5,
    (__int64)a6);
LABEL_71:
  v33 = 0LL;
  v34 = v95;
  while ( 2 )
  {
    v74 = 0;
    v75 = 0;
    v83 = 0;
    v82 = 0;
    v97 = 0LL;
    v91 = 0LL;
    v78 = 0;
    v88 = 0;
    v73 = 0;
    v77 = 0;
    v76 = 0;
    v80 = 0;
    LOBYTE(v94) = 0;
    LOBYTE(v95) = 0;
    v81 = 0;
    v93 = 0;
    if ( !NtfsSortFileRecord((__int64)v11, (__int64)a2, a3, (int **)a4, a5, (__int64)a6)
      || !NtfsSortFileNames((__int64)v11, (__int64)a2, (__int64)a3, (int **)a4, a5, (__int64)a6) )
    {
      return;
    }
    v35 = (__int64)a3 + WORD2(a3[2].QuadPart);
    v89 = v35;
    while ( 2 )
    {
      if ( *(_DWORD *)v35 != -1 )
      {
        if ( !v76 && *(_BYTE *)(v35 + 8) && *(_QWORD *)(v35 + 16) )
        {
          NtfsUpdateGlobalRepairFlags(v35, (__int64)a6);
          *((_QWORD *)a6 + 10) |= 0x8000uLL;
          v65 = *((_QWORD *)v36 + 2);
          NtfsRepairLogAddMsg((__int64)a6, 0x6998u, L"%x%I64x%x%I64x", *v36);
          NtfsRepairDeleteAttribute((__int64)v11, (__int64)a2, v37, (int **)a4, v65, v89, a5, (__int64)a6);
          v35 = v89;
          continue;
        }
        if ( *(_DWORD *)v35 == 16 )
        {
          v77 = 1;
          v52 = *(_DWORD *)(*(unsigned __int16 *)(v35 + 20) + v35 + 32);
          v84 = v52;
          if ( !WORD2(v92) && (unsigned int)v7 < 0x10 && (v52 & 6) != 6 )
          {
            *((_QWORD *)a6 + 10) |= 0x10000uLL;
            v53 = v52 | 6;
            LODWORD(v64) = v52 | 6;
            NtfsRepairLogAddMsg((__int64)a6, 0x69A1u, L"%x%x%I64x", v52, v64, a2[1]);
            LODWORD(v70) = v53;
            v84 = v53;
            v11 = *(_QWORD **)v96;
            NtfsRepairStandardInformationFileAttributes(*(__int64 *)v96, (__int64)a2, a3, v89, a4, v70, a6);
            v35 = v89;
          }
          if ( (*(_DWORD *)(a5 + 16) & 0x800) != 0 && (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) == 0
            || !*(_QWORD *)(v86 + 104)
            || *(_DWORD *)(v35 + 16) < 0x48u )
          {
            goto LABEL_98;
          }
          NtfsVerifyAndFixSecurityId(v11, (__int64)a2, a3, v35, a4, (__int64)a6);
          goto LABEL_132;
        }
        if ( *(_DWORD *)v35 == 32 )
        {
          v76 = 1;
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
              v38 = (unsigned __int8)v94;
              if ( !*(_BYTE *)(v35 + 9) )
              {
                v38 = 1;
              }
              v94 = v38;
              v39 = *(_WORD *)(v35 + 12);
              v40 = (unsigned __int8)v95;
              if ( v39 < 0 )
              {
                v40 = 1;
              }
              LODWORD(v95) = v40;
              if ( !v87 )
              {
                *(_WORD *)(v35 + 12) = v39 & 0xBFFF;
              }
              break;
            case 0x90:
              if ( 2LL * *(unsigned __int8 *)(v35 + 9) == 8
                && *(_QWORD *)(*(unsigned __int16 *)(v35 + 10) + v35) == 0x30003300490024LL )
              {
                v80 = 1;
              }
              break;
            case 0xC0:
              a6[3] &= ~0x400u;
              v81 = 1;
              break;
          }
          goto LABEL_98;
        }
        v43 = v75;
        v44 = v35 + *(unsigned __int16 *)(v35 + 20);
        v45 = v74;
        *(_QWORD *)&String2.Length = v44;
        v46 = *(_BYTE *)(v44 + 65);
        v85 = v46;
        if ( (v46 & 1) != 0 )
        {
          if ( !v75 )
          {
            v34 = *(_QWORD *)v44;
            v43 = 1;
            v75 = 1;
            v47 = v44;
            v91 = v44;
            if ( v74 && v97 != v44 )
            {
              if ( *(_QWORD *)v97 == v34 )
              {
                if ( *(_BYTE *)(v44 + 64) == *(_BYTE *)(v97 + 64) )
                {
                  v48 = memcmp((const void *)(v44 + 66), (const void *)(v97 + 66), *(unsigned __int8 *)(v97 + 64)) == 0;
                  v44 = *(_QWORD *)&String2.Length;
                  v46 = v85;
                  v47 = *(_QWORD *)&String2.Length;
                  v49 = v88;
                  v43 = 1;
                  if ( v48 )
                  {
                    v49 = 1;
                  }
                  v88 = v49;
                }
                v45 = v74;
              }
              else
              {
                v78 = 1;
              }
            }
            goto LABEL_120;
          }
          v82 = 1;
        }
        v47 = v91;
LABEL_120:
        if ( (v46 & 2) != 0 )
        {
          if ( v45 )
          {
            v83 = 1;
          }
          else
          {
            v33 = *(_QWORD *)v44;
            v74 = 1;
            v97 = v44;
            if ( v43 && v44 != v47 )
            {
              if ( v33 == *(_QWORD *)v47 )
              {
                if ( *(_BYTE *)(v47 + 64) == *(_BYTE *)(v44 + 64) )
                {
                  v50 = memcmp((const void *)(v47 + 66), (const void *)(v44 + 66), 2LL * *(unsigned __int8 *)(v44 + 64));
                  v51 = v88;
                  if ( !v50 )
                  {
                    v51 = 1;
                  }
                  v88 = v51;
                }
              }
              else
              {
                v78 = 1;
              }
            }
          }
        }
        NtfsRepairTrackFileName(*(unsigned __int8 **)&String2.Length, (__int64)a6);
LABEL_132:
        v35 = v89;
LABEL_98:
        ++v93;
        v35 += *(unsigned int *)(v35 + 4);
        v89 = v35;
        continue;
      }
      break;
    }
    if ( !a3[4].QuadPart && (!v77 || v93 == 1) )
    {
      *((_QWORD *)a6 + 10) |= (-(__int64)(v77 != 0) & 0x3FFFE0000LL) + 0x20000;
      NtfsRepairLogAddMsg((__int64)a6, v77 != 0 ? 27297 : 27157, L"%I64x", a2[1]);
LABEL_196:
      NtfsRepairClearInUse(v11, (__int64)a2, (__int64)a3, a5, (__int64)a6);
      if ( (*(_DWORD *)(v86 + 4504) & 0x70) != 0 )
      {
        NtfsMarkQuotaCorrupt((__int64)v11, v86);
      }
      NtfsRepairDeleteObjectIdIndexEntryByFileReference(v11, a2 + 1, (__int64)a6);
      v61 = a2 + 1;
      goto LABEL_204;
    }
    if ( !v76 )
    {
      v41 = HIWORD(a3[2].QuadPart) & 2;
      if ( v80 )
      {
        if ( !v41 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v42 = *a6;
          NtfsRepairLogAddMsg((__int64)a6, 0x6979u, L"%I64x", a2[1]);
          NtfsRepairFileRecordFlags(
            *(__int64 *)v96,
            (__int64)a2,
            (__int64)a3,
            a4,
            HIWORD(a3[2].QuadPart) | 2,
            (__int64)a6);
          *a6 = v42 | 2;
        }
      }
      else
      {
        if ( v41 )
        {
          *((_QWORD *)a6 + 10) |= 0x80000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 0x69E6u, L"%I64x", a2[1]);
          NtfsRepairFileRecordFlags(
            (__int64)v11,
            (__int64)a2,
            (__int64)a3,
            a4,
            HIWORD(a3[2].QuadPart) & 0xFFFD,
            (__int64)a6);
        }
        if ( !(_BYTE)v94 )
        {
          *((_QWORD *)a6 + 10) |= 0x100000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 0x6A30u, L"%I64x", a2[1]);
          NtfsRepairAddAttribute(v11, (__int64)a2, (__int64)a3, a4, v64, v69, (__int64)a6);
        }
      }
    }
    if ( !v77 )
    {
      goto LABEL_166;
    }
    v54 = v84;
    if ( (_BYTE)v95 )
    {
      if ( (v84 & 0x200) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x200000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 0x6A20u, L"%I64x", a2[1]);
        v55 = v84;
        v54 = v84 | 0x200;
        goto LABEL_154;
      }
LABEL_153:
      v55 = v84;
    }
    else
    {
      if ( (v84 & 0x200) == 0 )
      {
        goto LABEL_153;
      }
      *((_QWORD *)a6 + 10) |= 0x400000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A21u, L"%I64x", a2[1]);
      v55 = v84;
      v54 = v84 & 0xFFFFFDFF;
    }
LABEL_154:
    v56 = v55 & 0x4000;
    if ( v87 )
    {
      if ( !v56 )
      {
        *((_QWORD *)a6 + 10) |= 0x800000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 0x6A23u, L"%I64x", a2[1]);
        v54 |= 0x4000u;
      }
    }
    else if ( v56 )
    {
      *((_QWORD *)a6 + 10) |= 0x4000000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A86u, L"%I64x", a2[1]);
      v54 &= ~0x4000u;
    }
    if ( v81 )
    {
      if ( (v84 & 0x400) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x1000000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 0x6A24u, L"%I64x", a2[1]);
        v54 |= 0x400u;
      }
    }
    else if ( (v84 & 0x400) != 0 )
    {
      *((_QWORD *)a6 + 10) |= 0x2000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A25u, L"%I64x", a2[1]);
      v54 &= ~0x400u;
    }
    if ( v84 == v54 )
    {
LABEL_166:
      v11 = *(_QWORD **)v96;
    }
    else
    {
      LODWORD(v69) = v54;
      v11 = *(_QWORD **)v96;
      NtfsRepairStandardInformationFileAttributes(
        *(__int64 *)v96,
        (__int64)a2,
        a3,
        (__int64)a3 + WORD2(a3[2].QuadPart),
        a4,
        v69,
        a6);
    }
    if ( v78 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A27u, L"%I64x%I64x%I64x", v33, v34, a2[1]);
      v57 = 1;
      v73 = 1;
    }
    else
    {
      v57 = 0;
    }
    if ( v82 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A26u, L"%I64x", a2[1]);
      v57 = 1;
      v73 = 1;
    }
    if ( v83 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A28u, L"%I64x", a2[1]);
      v57 = 1;
      v73 = 1;
    }
    if ( v74 != v75 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v74 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg((__int64)a6, 27179 - (v74 != 0), L"%I64x", a2[1]);
      v57 = 1;
      v73 = 1;
    }
    if ( v88 )
    {
      *((_QWORD *)a6 + 11) |= 0x800000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A2Cu, L"%I64x", a2[1]);
      if ( !v73 )
      {
        LOBYTE(v71) = 3;
        NtfsRepairSetFileNameFlags((__int64)v11, (__int64)a2, (__int64)a3, v97 - 24, a4, (__int64)a6, v71);
        NtfsRepairDeleteAttribute((__int64)v11, (__int64)a2, v58, (int **)a4, v66, v91 - 24, a5, (__int64)a6);
        continue;
      }
LABEL_181:
      v59 = (int **)a4;
      NtfsRepairClearAllFileNameFlags((__int64)v11, (__int64)a2, (__int64)a3, a4, (__int64)a6);
      v60 = a5;
      if ( NtfsSortFileRecord((__int64)v11, (__int64)a2, a3, (int **)a4, a5, (__int64)a6) )
      {
        goto LABEL_184;
      }
    }
    else
    {
      if ( v57 )
      {
        goto LABEL_181;
      }
      v60 = a5;
      v59 = (int **)a4;
LABEL_184:
      if ( (*(_DWORD *)(v60 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(v60 + 96) + 2LL) & 2) != 0 )
      {
        if ( !NtfsVerifyAndFixAllocationsForBadFRS(v11, (__int64)a3, v60, (__int64)a6) )
        {
          return;
        }
        NtfsVerifyAndFixFileNamesInIndices(v11, a2, (__int64)a3, v59, v60, (__int64)a6);
      }
      if ( (a6[3] & 0x100) != 0 && (*(_DWORD *)(v86 + 4504) & 0x70) != 0 )
      {
        NtfsMarkQuotaCorrupt((__int64)v11, v86);
      }
      if ( (a6[3] & 0x400) != 0 )
      {
        NtfsRepairDeleteReparseIndexEntryByFileReference(v11, a2 + 1, (__int64)a6);
      }
      if ( (a6[3] & 0x800) != 0 )
      {
        NtfsRepairDeleteObjectIdIndexEntryByFileReference(v11, a2 + 1, (__int64)a6);
      }
    }
    break;
  }
}
