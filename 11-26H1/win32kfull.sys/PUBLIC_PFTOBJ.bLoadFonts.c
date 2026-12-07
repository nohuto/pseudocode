/*
 * XREFs of ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 * Callers:
 *     ?bAttemptReload@PFFOBJ@@QEAAHXZ
 *     ?bLoadAFont@PUBLIC_PFTOBJ@@QEAAHPEBGPEAKKPEAPEAVPFF@@PEAU_EUDCLOAD@@H@Z
 *     ?GrepAddFontResource@@YAHPEAGKKKKPEAUtagDESIGNVECTOR@@K@Z
 *     ?ppfeSynthesizeAMatch@MAPPER@@QEAAPEAVPFE@@PEAK0PEAU_POINTL@@@Z
 *     ?vInitializeFontAssocStatus@@YAXXZ
 *     bAddAllFlEntry
 *     bAddFlEntry
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ??0PFFMEMOBJ@@QEAA@PEAVPFF@@KKPEAVPFT@@@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ??1PFFMEMOBJ@@QEAA@XZ
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?bLoadFontFileTable@PFFMEMOBJ@@QEAAHPEBGKPEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     ?chpfeIncrPFF@PFTOBJ@@QEAAKPEAVPFF@@PEAHKPEAU_EUDCLOAD@@@Z
 *     ?Contains@TrustedFontFileTable@@SA_NPEBG@Z
 *     ?InsertBucketHead@PFT@@QEAAXKPEAVPFF@@@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KAEAIH@Z
 *     ?QueryFontFile@PDEVOBJ@@QEAAJ_KKKPEAK@Z
 *     ?Remove@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBI@Z
 *     ?vKeepIt@PFFMEMOBJ@@QEAAXXZ
 *     ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vSetUniqueness@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 *     EngUnmapFontFileFD
 *     PALLOCMEM
 */

__int64 __fastcall PUBLIC_PFTOBJ::bLoadFonts(
        PUBLIC_PFTOBJ *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagDESIGNVECTOR *a5,
        unsigned int a6,
        unsigned int *a7,
        unsigned int a8,
        struct PFF **a9,
        unsigned int a10,
        int a11,
        struct _EUDCLOAD *a12,
        int a13,
        int a14)
{
  unsigned int v14; // edi
  __int64 v15; // rsi
  PUBLIC_PFTOBJ *v17; // r13
  __int64 v18; // rdx
  unsigned int v19; // r15d
  unsigned int *v20; // r12
  struct _EUDCLOAD *v21; // r14
  unsigned int v22; // r8d
  bool v23; // zf
  struct PFF *v24; // rax
  struct PFF **v25; // rbx
  unsigned int v26; // eax
  __int64 v27; // rdx
  struct PFF *v28; // rax
  struct PFF *v29; // rax
  struct PFF *v30; // r14
  unsigned int v31; // r14d
  unsigned int v32; // ebx
  __int64 v33; // rdx
  struct PFF *v34; // rax
  struct PFF **v35; // rsi
  unsigned int v36; // eax
  __int64 v37; // rdx
  __int64 *v38; // r15
  __int64 v39; // rdx
  __int64 v40; // rdx
  struct FNTCHECKSUM *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rdx
  void **v45; // rbx
  __int64 v46; // rdx
  struct FONTFILEVIEW **v47; // r14
  WCHAR *v48; // rcx
  struct FONTFILEVIEW **v49; // r15
  __int64 v50; // r12
  void **v51; // rax
  unsigned int *v52; // rbx
  signed __int64 v53; // r13
  BOOL IsPrivatePFT; // eax
  unsigned int v56; // ecx
  struct tagDESIGNVECTOR *v57; // r8
  unsigned int v58; // edx
  int v59; // eax
  __int64 v60; // rdx
  unsigned int FontFile; // eax
  unsigned int v62; // ebx
  unsigned int v63; // r9d
  const unsigned __int16 *v64; // r8
  unsigned int v65; // r8d
  const unsigned __int16 *v66; // rbx
  struct PFF *v67; // rax
  struct PFF **v68; // rbx
  unsigned int v69; // eax
  __int64 v70; // rdx
  struct PFF *v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rdx
  struct FNTCHECKSUM *v74; // rcx
  __int64 v75; // rdx
  _WORD *v76; // rcx
  __int64 v77; // r8
  struct PFF *v79; // rax
  __int64 v80; // rbx
  __int64 v81; // rbx
  char v82; // r12
  ULONG_PTR *v83; // rbx
  __int64 v84; // r15
  __int64 v85; // r15
  struct FONTFILEVIEW **v86; // rbx
  __int64 v87; // rsi
  struct NETWORKED_FONT_FILE_NODE *v88; // rdx
  struct FONTFILEVIEW **v89; // rbx
  struct FONTFILEVIEW *v90; // rcx
  struct tagDESIGNVECTOR *v91; // [rsp+30h] [rbp-E8h]
  unsigned int v92; // [rsp+38h] [rbp-E0h]
  unsigned __int64 v93; // [rsp+40h] [rbp-D8h]
  HDEV v94; // [rsp+48h] [rbp-D0h]
  struct FNTCHECKSUM *v95; // [rsp+58h] [rbp-C0h]
  unsigned int v96; // [rsp+60h] [rbp-B8h]
  int v97; // [rsp+88h] [rbp-90h]
  char v98; // [rsp+98h] [rbp-80h]
  int v99; // [rsp+9Ch] [rbp-7Ch] BYREF
  unsigned int v100; // [rsp+A0h] [rbp-78h] BYREF
  int v101[2]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 *v102[2]; // [rsp+B0h] [rbp-68h] BYREF
  char v103; // [rsp+C0h] [rbp-58h]
  HDEV v104; // [rsp+C8h] [rbp-50h] BYREF
  void **v105; // [rsp+D0h] [rbp-48h] BYREF
  HDEV v106; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v107; // [rsp+E0h] [rbp-38h]
  __int64 v108; // [rsp+E8h] [rbp-30h] BYREF
  __int64 v109; // [rsp+F0h] [rbp-28h] BYREF
  unsigned __int64 v110; // [rsp+F8h] [rbp-20h] BYREF
  unsigned int *v111; // [rsp+100h] [rbp-18h]
  unsigned int *v112; // [rsp+108h] [rbp-10h]
  PCWSTR SourceString; // [rsp+170h] [rbp+58h] BYREF
  unsigned int v115; // [rsp+178h] [rbp+60h]
  unsigned int v116; // [rsp+180h] [rbp+68h]

  v116 = a4;
  v115 = a3;
  SourceString = a2;
  v14 = 0;
  v15 = a4;
  v99 = 0;
  v100 = 0;
  v17 = this;
  v109 = 0LL;
  v98 = 1;
  if ( !a2 || a4 > 3 )
  {
    return 0LL;
  }
  v107 = *(_QWORD *)(W32GetSessionState(this, a2) + 96) + 4864LL;
  SEMOBJ<17>::SEMOBJ<17>(&v108, v107);
  v19 = a10;
  v20 = a7;
  if ( a11 )
  {
    goto LABEL_28;
  }
  v21 = a12;
  v22 = v115;
  v23 = a12 == 0LL;
  *a7 = 0;
  v101[0] = !v23;
  v24 = PUBLIC_PFTOBJ::pPFFGet(v17, a2, v22, v15, a5, a6, &v100, v101[0]);
  v25 = a9;
  *a9 = v24;
  if ( v24 )
  {
    v26 = PFTOBJ::chpfeIncrPFF(v17, v24, &v99, v19, v21);
    *v20 = v26;
    if ( v26 )
    {
      if ( (v19 & 0x40) != 0 )
      {
        *v20 = 0;
      }
      v28 = *v25;
      if ( (v19 & 0x400) != 0 )
      {
        *((_DWORD *)v28 + 13) |= 0x400u;
      }
      if ( (v19 & 0x100) != 0 )
      {
        *((_DWORD *)v28 + 13) |= 0x800u;
      }
      goto LABEL_88;
    }
  }
  v29 = PUBLIC_PFTOBJ::pPFFGet(v17, SourceString, v115, v15, a5, a6, &v100, v21 == 0LL);
  v30 = v29;
  if ( !v29 || a14 || *((_QWORD *)v29 + 20) )
  {
LABEL_28:
    v110 = 0LL;
    SEMOBJ<17>::vUnlock(&v108, v18);
    MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v105, 12 * v15);
    v45 = v105;
    if ( !v105
      || (v111 = (unsigned int *)&v105[v15],
          (v47 = (struct FONTFILEVIEW **)PALLOCMEM(136 * (int)v15, 1986422343LL)) == 0LL) )
    {
      AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v105);
      goto LABEL_110;
    }
    v48 = (WCHAR *)SourceString;
    v104 = (HDEV)SourceString;
    *(_QWORD *)v101 = (char *)v47 + (unsigned int)(8 * v15);
    if ( (_DWORD)v15 )
    {
      v49 = v47;
      v50 = *(_QWORD *)v101;
      v112 = v111;
      v51 = v45;
      v52 = v111;
      v53 = (char *)v51 - (char *)v47;
      do
      {
        *v49 = (struct FONTFILEVIEW *)v50;
        *(_QWORD *)(v50 + 80) = v48;
        *((_BYTE *)*v49 + 44) = TrustedFontFileTable::Contains(v48, v46);
        v48 = (WCHAR *)v104;
        *(struct FONTFILEVIEW **)((char *)v49 + v53) = 0LL;
        *v52 = 0;
        while ( *v48++ )
        {
          ;
        }
        v50 += 128LL;
        v104 = (HDEV)v48;
        ++v49;
        ++v52;
        --v15;
      }
      while ( v15 );
      v45 = v105;
      v15 = v116;
      v19 = a10;
      v20 = a7;
      v17 = this;
    }
    v104 = 0LL;
    v101[0] = 0;
    if ( a13 )
    {
      v56 = v115;
      v58 = a6;
      v57 = a5;
    }
    else
    {
      IsPrivatePFT = PFTOBJ::bIsPrivatePFT(v17, v46);
      v56 = v115;
      v57 = a5;
      v58 = a6;
      if ( !IsPrivatePFT && (v19 & 0xFFFFFFFE) == 0 && v115 && !a5 && !a6 )
      {
        v59 = 0;
LABEL_45:
        vLoadFontFileView(
          (unsigned __int16 *)SourceString,
          v56,
          v47,
          v15,
          v45,
          v111,
          v57,
          v58,
          &v110,
          &v104,
          (struct FNTCHECKSUM *)&v109,
          v59,
          v101);
        v106 = v104;
        if ( v110
          && (FontFile = PDEVOBJ::QueryFontFile((PDEVOBJ *)&v106, v110, 2u, 0, 0LL), (v62 = FontFile) != 0)
          && FontFile != -1 )
        {
          if ( a12 && !*((_QWORD *)a12 + 1) && FontFile > 2 )
          {
LABEL_87:
            AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v105);
LABEL_88:
            v14 = v99;
LABEL_110:
            SEMOBJ<17>::vUnlock(&v108, v27);
            return v14;
          }
          v63 = v115;
          v64 = SourceString;
          v97 = v101[0];
          v96 = a8;
          v95 = *(struct FNTCHECKSUM **)v17;
          v94 = v104;
          v93 = v110;
          v92 = a6;
          v91 = a5;
          *v20 = FontFile;
          PFFMEMOBJ::PFFMEMOBJ(
            (PFFMEMOBJ *)v102,
            FontFile,
            v64,
            v63,
            v15,
            v91,
            v92,
            v93,
            v94,
            0LL,
            v95,
            v96,
            v19,
            (struct FNTCHECKSUM *)&v109,
            v47,
            0LL,
            v97);
          if ( v102[0] )
          {
            v65 = v62;
            v98 = 0;
            v66 = SourceString;
            if ( (unsigned int)PFFMEMOBJ::bLoadFontFileTable((struct PFF **)v102, (char *)SourceString, v65, 0LL, a12) )
            {
              SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v106, v107);
              LODWORD(SourceString) = a12 != 0LL;
              v67 = PUBLIC_PFTOBJ::pPFFGet(v17, v66, v115, v15, a5, a6, &v100, (int)SourceString);
              v68 = a9;
              *a9 = v67;
              if ( v67 && (v69 = PFTOBJ::chpfeIncrPFF(v17, v67, &v99, v19, a12)) != 0 )
              {
                if ( (v19 & 0x40) != 0 )
                {
                  v69 = 0;
                }
                *v20 = v69;
                v71 = *v68;
                if ( (v19 & 0x400) != 0 )
                {
                  *((_DWORD *)v71 + 13) |= 0x400u;
                }
                if ( (v19 & 0x100) != 0 )
                {
                  *((_DWORD *)v71 + 13) |= 0x800u;
                }
              }
              else
              {
                v72 = (unsigned int)SourceString;
                *v68 = (struct PFF *)v102[0];
                if ( (unsigned int)PFFOBJ::bAddHash(v102, v72) )
                {
                  v74 = *(struct FNTCHECKSUM **)v17;
                  if ( (*((_DWORD *)v102[0] + 13) & 0x200) == 0 )
                  {
                    ++*((_DWORD *)v74 + 8);
                  }
                  ++*((_DWORD *)v74 + 7);
                  PFT::InsertBucketHead(*(PFT **)v17, v100, *v68);
                  PFFOBJ::vSetUniqueness((PFFOBJ *)v102, v75);
                  PFFMEMOBJ::vKeepIt((PFFMEMOBJ *)v102);
                  v76 = (_WORD *)v102[0][3];
                  if ( (_DWORD)v15 )
                  {
                    v70 = (__int64)v47;
                    v77 = (unsigned int)v15;
                    do
                    {
                      *(_QWORD *)(*(_QWORD *)v70 + 80LL) = v76;
                      while ( *v76++ )
                      {
                        ;
                      }
                      v70 += 8LL;
                      --v77;
                    }
                    while ( v77 );
                  }
                  if ( (v19 & 0x40) != 0 )
                  {
                    *((_DWORD *)*v68 + 13) |= 0x80u;
                  }
                  v79 = *v68;
                  if ( (v19 & 0x400) != 0 )
                  {
                    *((_DWORD *)v79 + 13) |= 0x400u;
                  }
                  if ( (v19 & 0x100) != 0 )
                  {
                    *((_DWORD *)v79 + 13) |= 0x800u;
                  }
                  if ( (_DWORD)v15 )
                  {
                    v80 = (unsigned int)v15;
                    do
                    {
                      EngUnmapFontFileFD((ULONG_PTR)*v47++);
                      --v80;
                    }
                    while ( v80 );
                  }
                  v47 = 0LL;
                  v99 = 1;
                }
                else
                {
                  *v20 = 0;
                  PFFOBJ::vRemoveHash((PFFOBJ *)v102, v73);
                }
              }
              SEMOBJ<17>::vUnlock((__int64 *)&v106, v70);
            }
            else
            {
              *v20 = 0;
            }
            if ( (v103 & 2) == 0 )
            {
              if ( (_DWORD)v15 )
              {
                v81 = (unsigned int)v15;
                do
                {
                  EngUnmapFontFileFD((ULONG_PTR)*v47++);
                  --v81;
                }
                while ( v81 );
              }
              PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v102);
              goto LABEL_87;
            }
          }
          v82 = v98;
          PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v102);
          if ( !v47 )
          {
LABEL_95:
            if ( v82 )
            {
              AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)&a12, v60);
              if ( *(_QWORD *)(v107 + 19288) && (_DWORD)v15 )
              {
                v85 = (unsigned int)v15;
                v86 = v47;
                v87 = v107;
                do
                {
                  LODWORD(SourceString) = *((_DWORD *)*v86 + 16);
                  NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::Remove(
                    *(NSInstrumentation::CPlatformReaderWriterLock **)(v87 + 19288),
                    (unsigned int *)&SourceString);
                  ++v86;
                  --v85;
                }
                while ( v85 );
                v15 = v116;
              }
              Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&a12, 0);
              if ( (_DWORD)v15 )
              {
                v89 = v47;
                do
                {
                  v90 = *v89;
                  if ( !*((_BYTE *)*v89 + 44) && !*((_QWORD *)v90 + 2) && !*((_QWORD *)v90 + 1) )
                  {
                    vUnreferenceFileviewSection(v90, v88);
                  }
                  ++v89;
                  --v15;
                }
                while ( v15 );
              }
              Win32FreePool(v47);
            }
            goto LABEL_87;
          }
        }
        else
        {
          v82 = 1;
        }
        if ( (_DWORD)v15 )
        {
          v83 = (ULONG_PTR *)v47;
          v84 = (unsigned int)v15;
          do
          {
            EngUnmapFontFileFD(*v83++);
            --v84;
          }
          while ( v84 );
        }
        goto LABEL_95;
      }
    }
    v59 = 1;
    goto LABEL_45;
  }
  PFFMEMOBJ::PFFMEMOBJ((PFFMEMOBJ *)v102, v29, a8, v19, *(struct PFT **)v17);
  v31 = *((_DWORD *)v30 + 54);
  v32 = 0;
  v99 = 0;
  SEMOBJ<17>::vUnlock(&v108, v33);
  if ( v102[0] )
  {
    if ( (unsigned int)PFFMEMOBJ::bLoadFontFileTable((struct PFF **)v102, (char *)SourceString, v31, 0LL, a12) )
    {
      SEMOBJ<17>::SEMOBJ<17>(&v109, v107);
      v100 = 0;
      v34 = PUBLIC_PFTOBJ::pPFFGet(v17, SourceString, v115, v15, a5, a6, &v100, v101[0]);
      v35 = a9;
      *a9 = v34;
      if ( v34 && (v36 = PFTOBJ::chpfeIncrPFF(v17, v34, &v99, v19, a12), v32 = v99, (v31 = v36) != 0) )
      {
        *v20 = v36;
      }
      else
      {
        v38 = v102[0];
        v39 = (unsigned int)v101[0];
        *v35 = (struct PFF *)v102[0];
        if ( (unsigned int)PFFOBJ::bAddHash(v102, v39) )
        {
          v41 = *(struct FNTCHECKSUM **)v17;
          if ( (*((_DWORD *)v38 + 13) & 0x200) == 0 )
          {
            ++*((_DWORD *)v41 + 8);
          }
          ++*((_DWORD *)v41 + 7);
          PFT::InsertBucketHead(*(PFT **)v17, v100, *v35);
          PFFOBJ::vSetUniqueness((PFFOBJ *)v102, v42);
          PFFMEMOBJ::vKeepIt((PFFMEMOBJ *)v102);
          *v20 = v31;
          v32 = 1;
        }
        else
        {
          *v20 = 0;
          PFFOBJ::vRemoveHash((PFFOBJ *)v102, v40);
        }
      }
      SEMOBJ<17>::vUnlock(&v109, v37);
    }
    else
    {
      *v20 = 0;
    }
  }
  PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v102);
  SEMOBJ<17>::vUnlock(&v108, v43);
  return v32;
}
