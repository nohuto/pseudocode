/*
 * XREFs of LfsFlushLfcb @ 0x140021760
 * Callers:
 *     LfsFlushLfcbCallout @ 0x140021720 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1400230F8 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsFlushLfcbPriv @ 0x14002317C (LfsFlushLfcbPriv.c)
 *     LfsReleaseLfcb @ 0x140023484 (LfsReleaseLfcb.c)
 *     LfsComputeLogPageChecksum @ 0x1400412FC (LfsComputeLogPageChecksum.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     LfsIncrementFailedFlushCount @ 0x140117A2C (LfsIncrementFailedFlushCount.c)
 *     LfsFindFirstIo @ 0x1402188F0 (LfsFindFirstIo.c)
 *     LfsDeallocateLbcb @ 0x14022DB1C (LfsDeallocateLbcb.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // r12
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r13
  __int64 v9; // rsi
  __int64 v10; // r15
  unsigned __int8 v11; // cl
  __int64 v12; // rax
  __int64 v13; // r12
  char v14; // dl
  __int64 v15; // rax
  _DWORD *v16; // rdx
  unsigned __int64 v17; // r9
  ULONG v18; // r8d
  char v19; // cl
  __int64 v20; // r11
  ULONG i; // r9d
  __int64 *v22; // rdx
  unsigned __int16 *v23; // r10
  char v24; // al
  int v25; // ecx
  char v26; // al
  __int64 v27; // rax
  char v28; // cl
  bool v29; // zf
  NTSTATUS Status; // r10d
  __int64 *v31; // rax
  __int64 v32; // rax
  struct _ERESOURCE *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 *j; // rdx
  __int64 v37; // r10
  int v38; // ecx
  __int64 v39; // r8
  signed __int64 v40; // r9
  char *v41; // rcx
  __int64 v42; // rcx
  unsigned int v43; // r9d
  char *Pointer; // r10
  char *v45; // rcx
  PVOID v46; // rax
  int v47; // ecx
  char *v48; // r10
  unsigned __int64 v49; // rcx
  __int64 v50; // r8
  UCHAR *v51; // r10
  char *v52; // rdx
  size_t v53; // r8
  int v54; // r11d
  int v55; // r10d
  __int64 v56; // rcx
  ULONG v57; // eax
  PUCHAR v58; // rdx
  __int64 v59; // rax
  _QWORD *v60; // rdx
  __int64 v61; // r9
  void (__fastcall *v62)(_QWORD, __int64); // r8
  PVOID v63; // r10
  PVOID v64; // rcx
  __int64 v65; // r8
  bool v66; // cc
  __int64 v67; // r9
  unsigned int v68; // r10d
  __int64 v69; // r9
  _QWORD *v70; // r8
  __int64 *v71; // rcx
  __int64 **v72; // rax
  _QWORD *v73; // rax
  __int64 v74; // rax
  _DWORD *v75; // rdx
  __int64 v76; // rcx
  unsigned __int64 v77; // rax
  int v78; // r8d
  __int64 v79; // r14
  _DWORD *v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r9
  __int64 v83; // r8
  __int64 v84; // rcx
  __int64 v85; // rdx
  unsigned __int64 v86; // r9
  unsigned int v87; // r11d
  struct _MDL *v88; // r10
  ULONG v89; // ecx
  __int64 v90; // rbx
  __int64 *v91; // rdi
  __int64 *v92; // rbx
  struct _KEVENT *v93; // rcx
  _QWORD *v94; // rsi
  int v95; // ebx
  __int64 v96; // rax
  __int64 *v97; // r8
  __int64 **v98; // rdx
  __int64 *v99; // r9
  _QWORD *v100; // rcx
  __int64 v101; // rdx
  _QWORD *v102; // rax
  __int64 v103; // rdx
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-218h]
  int v105; // [rsp+28h] [rbp-210h]
  int v106; // [rsp+30h] [rbp-208h]
  char v107; // [rsp+50h] [rbp-1E8h]
  char v108; // [rsp+51h] [rbp-1E7h]
  char v109; // [rsp+54h] [rbp-1E4h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+59h] [rbp-1DFh]
  _DWORD *v112; // [rsp+60h] [rbp-1D8h]
  __int64 v113; // [rsp+60h] [rbp-1D8h]
  __int64 v114; // [rsp+60h] [rbp-1D8h]
  unsigned int v115; // [rsp+60h] [rbp-1D8h]
  NTSTATUS v116; // [rsp+6Ch] [rbp-1CCh]
  NTSTATUS v117; // [rsp+70h] [rbp-1C8h] BYREF
  ULONG v118; // [rsp+74h] [rbp-1C4h] BYREF
  unsigned int v119; // [rsp+78h] [rbp-1C0h]
  ULONG Length[2]; // [rsp+80h] [rbp-1B8h]
  PVOID v121; // [rsp+88h] [rbp-1B0h]
  int v122; // [rsp+90h] [rbp-1A8h]
  ULONG v123; // [rsp+94h] [rbp-1A4h]
  unsigned int v124; // [rsp+98h] [rbp-1A0h]
  NTSTATUS v125; // [rsp+9Ch] [rbp-19Ch]
  __int64 v126; // [rsp+A0h] [rbp-198h]
  unsigned __int64 v127; // [rsp+A8h] [rbp-190h]
  PVOID VirtualAddress; // [rsp+B0h] [rbp-188h]
  int v129; // [rsp+B8h] [rbp-180h]
  PUCHAR Buffer; // [rsp+C0h] [rbp-178h]
  unsigned int v131; // [rsp+C8h] [rbp-170h]
  _QWORD *v132; // [rsp+D0h] [rbp-168h] BYREF
  _QWORD **v133; // [rsp+D8h] [rbp-160h]
  ULONG v134; // [rsp+E0h] [rbp-158h]
  int v135; // [rsp+E4h] [rbp-154h]
  int v136; // [rsp+E8h] [rbp-150h]
  _IO_STATUS_BLOCK v137; // [rsp+F0h] [rbp-148h] BYREF
  LARGE_INTEGER v138; // [rsp+100h] [rbp-138h] BYREF
  char *v139; // [rsp+108h] [rbp-130h]
  int v140; // [rsp+110h] [rbp-128h] BYREF
  int v141; // [rsp+114h] [rbp-124h]
  NTSTATUS v142; // [rsp+118h] [rbp-120h]
  int v143; // [rsp+11Ch] [rbp-11Ch]
  int v144; // [rsp+120h] [rbp-118h]
  char *v145; // [rsp+128h] [rbp-110h] BYREF
  UCHAR *v146; // [rsp+130h] [rbp-108h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+138h] [rbp-100h] BYREF
  unsigned int v148; // [rsp+140h] [rbp-F8h]
  unsigned __int64 v149; // [rsp+148h] [rbp-F0h]
  __int64 v150; // [rsp+150h] [rbp-E8h]
  int v151; // [rsp+158h] [rbp-E0h]
  _DWORD *v152; // [rsp+160h] [rbp-D8h] BYREF
  _BYTE *v153; // [rsp+168h] [rbp-D0h]
  __int64 v154; // [rsp+170h] [rbp-C8h]
  _QWORD *v155; // [rsp+178h] [rbp-C0h]
  LARGE_INTEGER FileOffset; // [rsp+180h] [rbp-B8h] BYREF
  __int64 v157; // [rsp+188h] [rbp-B0h] BYREF
  struct _KEVENT Event; // [rsp+190h] [rbp-A8h] BYREF
  int v159; // [rsp+1A8h] [rbp-90h]
  NTSTATUS v160; // [rsp+1ACh] [rbp-8Ch]
  __int64 v161; // [rsp+1B0h] [rbp-88h]
  __int64 v162; // [rsp+1B8h] [rbp-80h]
  __int64 v163; // [rsp+1C0h] [rbp-78h]
  int v164; // [rsp+1C8h] [rbp-70h]
  char *v165; // [rsp+1D0h] [rbp-68h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1D8h] [rbp-60h] BYREF
  __int64 v167; // [rsp+1E8h] [rbp-50h]
  __int64 v168; // [rsp+1F0h] [rbp-48h]

  v5 = a1;
  v157 = 0LL;
  v145 = 0LL;
  v153 = 0LL;
  v139 = 0LL;
  v135 = 0;
  v136 = 0;
  v121 = 0LL;
  v119 = 0;
  v108 = 0;
  v140 = 0;
  v118 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = LfsZeroLsn;
  v116 = 0;
  v117 = 0;
  v138.QuadPart = 0LL;
  v143 = 0;
  v107 = 0;
  Buffer = 0LL;
  v146 = 0LL;
  v133 = &v132;
  v132 = &v132;
  v9 = 0LL;
  v10 = 0LL;
  v122 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  if ( a4 )
    *(_DWORD *)(v5 + 428) |= 0x1000u;
  if ( *(_QWORD *)(v5 + 128) == v5 + 128 )
  {
    v46 = v121;
    goto LABEL_238;
  }
  if ( a2 > **(_QWORD **)(v5 + 200) )
  {
    v79 = *(_QWORD *)(v5 + 136) - 8LL;
    v150 = v79;
    v80 = (_DWORD *)(v79 + 108);
    if ( (*(_DWORD *)(v5 + 428) & 8) != 0 && (*v80 & 0x20) == 0 )
    {
      v155 = (_QWORD *)((*(_DWORD *)(v79 + 64) & (unsigned int)-*(_DWORD *)(v5 + 40)) + *(_QWORD *)(v79 + 72));
      a2 = v155[4];
    }
    else
    {
      a2 = *(_QWORD *)(v79 + 88);
    }
    if ( (*v80 & 0x20) != 0 )
    {
      v11 = 1;
      a3 = 1;
    }
    else
    {
      v11 = 0;
      a3 = 0;
      v10 = a2;
      v162 = a2;
    }
  }
  else
  {
    v11 = a3;
  }
  v12 = *(_QWORD *)(v5 + 128) - 8LL;
  v126 = v12;
  v13 = *(_QWORD *)(v5 + 264);
  v14 = 0;
  while ( (v14 & 1) == 0 )
  {
    LfsFindFirstIo(a1, a2, v11, v12, (__int64)&v157, (__int64)&v145, (__int64)&v140, (__int64)&v118);
    v15 = a1;
    v16 = (_DWORD *)(a1 + 40);
    v112 = (_DWORD *)(a1 + 40);
    v17 = *(unsigned int *)(a1 + 40);
    v18 = v118;
    v127 = (unsigned int)v17 * v118;
    v134 = v17 * v118;
    v19 = v140;
    v109 = v140;
    v20 = v126;
    if ( (v140 & 4) != 0 )
    {
      v47 = *(_DWORD *)(v126 + 108) >> 6;
      LOBYTE(v47) = (*(_DWORD *)(v126 + 108) & 0x40) != 0;
      v144 = v47;
      v139 = v145;
      v165 = v145;
      v48 = *(char **)(a1 + 160);
      v137.Pointer = v48;
      v145 = v48;
      v49 = (unsigned int)(2 * v17);
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        if ( v48 == (char *)v49 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v17);
          v49 = v17;
        }
        else
        {
          *(_QWORD *)(a1 + 160) = v49;
        }
      }
      else if ( v48 == (char *)v49 )
      {
        *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v17);
        v49 = v17;
      }
      else
      {
        *(_QWORD *)(a1 + 160) = v49;
        v49 = (unsigned int)(17 * v17);
      }
      v149 = v49;
      if ( v122 )
        v49 = 0LL;
      v153 = (_BYTE *)v49;
      v149 = v49;
      v16 = (_DWORD *)(a1 + 40);
      v112 = (_DWORD *)(a1 + 40);
      v19 = v109;
    }
    else
    {
      LOBYTE(v144) = 0;
      v137.Pointer = v145;
    }
    if ( (v19 & 2) != 0 )
    {
      v152 = 0LL;
      if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
      {
        *(_WORD *)(*(_QWORD *)(v20 + 72) + 14LL) &= ~1u;
        if ( *(__int16 *)(a1 + 422) >= 2 )
        {
          *(_DWORD *)(a1 + 192) = 16 * *v16;
          v16 = (_DWORD *)(a1 + 40);
        }
        *(_DWORD *)(a1 + 428) |= 2u;
        v112 = v16;
      }
      LfsReleaseLfcb(a1);
      if ( v122 )
        v74 = *(_QWORD *)(v126 + 40);
      else
        v74 = 0LL;
      LfsPrepareToWriteHeadOfTheLog(a1, 0LL, v74, (unsigned int)*v112, &v152);
      v75 = v152;
      *v152 = 1381258066;
      *((_QWORD *)v75 + 1) = LfsLi0;
      *((_WORD *)v75 + 2) = *(_WORD *)(a1 + 416);
      *((_WORD *)v75 + 3) = *(_WORD *)(a1 + 418);
      v75[4] = *v112;
      v75[5] = *v112;
      *((_WORD *)v75 + 12) = *(_WORD *)(a1 + 76);
      *((_WORD *)v75 + 14) = *(_WORD *)(a1 + 422);
      *((_WORD *)v75 + 13) = *(_WORD *)(a1 + 424);
      memmove((char *)v75 + *(unsigned int *)(a1 + 76), *(const void **)(v126 + 72), *(unsigned int *)(v126 + 48));
      v76 = v126;
      v6 = *(_QWORD *)(v126 + 88);
      v154 = v6;
      v108 = 1;
      if ( v122 )
      {
        LfsComputeLogPageChecksum(v126, v152, (unsigned int)*v112);
        v76 = v126;
      }
      v77 = (unsigned int)*v112;
      v127 = v77;
      v134 = v77;
      *(_DWORD *)(v76 + 48) = 0;
      *(_DWORD *)(v76 + 52) = v77;
      v26 = v109;
    }
    else
    {
      v123 = 0;
      v124 = 0;
      v113 = v20;
      v150 = v20;
      for ( i = 1; ; ++i )
      {
        Length[0] = i;
        v123 = i;
        if ( i > v18 )
          break;
        v22 = (__int64 *)(*(_QWORD *)(v20 + 72) + *(unsigned int *)(v20 + 52));
        VirtualAddress = v22;
        v155 = v22;
        if ( (v109 & 4) != 0 )
        {
          if ( i == 1 )
          {
            if ( *(__int16 *)(v15 + 422) >= 2 )
            {
              v39 = -*(_DWORD *)(v15 + 40) & ((unsigned __int64)(v22[1] << *(_DWORD *)(v15 + 120)) >> ((unsigned __int8)*(_DWORD *)(v15 + 120) - 3));
              v40 = (unsigned __int64)v22[1] >> *(_DWORD *)(v15 + 124);
              v161 = v40;
              v41 = v139;
              if ( v39 > (__int64)v139 )
                v161 = ++v40;
              if ( *(char **)(v15 + 176) == v139 )
              {
                if ( *(_QWORD *)(v15 + 168) < v40 )
                {
                  *(_QWORD *)(v15 + 168) = v40;
                  *(_QWORD *)(v15 + 184) = 0LL;
                }
                v18 = v118;
              }
              else
              {
                *(_QWORD *)(v15 + 168) = v40;
                *(_QWORD *)(v15 + 176) = v41;
                *(_QWORD *)(v15 + 184) = 0LL;
                v18 = v118;
              }
            }
            v42 = *(unsigned int *)(v15 + 184);
            v43 = *(_DWORD *)(v15 + 40);
            if ( (_DWORD)v42 )
            {
              v127 = (unsigned int)(v127 - v42);
              v134 = v127;
              v139 += v42;
              v165 = v139;
              Pointer = (char *)v137.Pointer + v42;
              v137.Pointer = Pointer;
              v145 = Pointer;
              v18 -= (unsigned int)v42 / v43;
              v118 = v18;
              v15 = a1;
            }
            else
            {
              Pointer = (char *)v137.Pointer;
            }
            v45 = Pointer;
            if ( v122 )
            {
              v52 = 0LL;
            }
            else
            {
              v45 = 0LL;
              v52 = (char *)(Pointer - v153);
            }
            LfsPrepareToWriteHeadOfTheLog(v15, v52, v45, v18 * v43, &v146);
            v51 = v146;
            Buffer = v146;
            v15 = a1;
            v22 = (__int64 *)VirtualAddress;
            i = v123;
          }
          else
          {
            v50 = *(unsigned int *)(v15 + 40);
            if ( v122 )
            {
              v51 = &Buffer[v50];
              Buffer = v51;
              v146 = v51;
            }
            else
            {
              Buffer = (PUCHAR)v137.Pointer
                     + *(_QWORD *)(v15 + 528)
                     + (unsigned int)(v50 * (Length[0] - 1))
                     - (_QWORD)v153;
              v146 = Buffer;
              v51 = Buffer;
            }
          }
          v53 = *(unsigned int *)(v15 + 40);
          Length[0] = i - 1;
          VirtualAddress = (char *)v22 + *(_DWORD *)(v15 + 184) + (unsigned int)v53 * (i - 1);
          v155 = VirtualAddress;
          memmove(v51, VirtualAddress, v53);
          v18 = v118;
          i = v123;
          v22 = (__int64 *)VirtualAddress;
          if ( v123 == v118 )
          {
            v7 = *((_QWORD *)VirtualAddress + 1);
            v167 = v7;
            v15 = a1;
            if ( *(__int16 *)(a1 + 422) >= 2 )
            {
              v54 = *(_DWORD *)(a1 + 184);
              v141 = v54;
              v151 = v54;
              v55 = *(_DWORD *)(a1 + 40);
              v136 = v54 + v55 * v118;
              v151 = v136;
              if ( v55 - (unsigned int)*((unsigned __int16 *)VirtualAddress + 12) < *(unsigned __int16 *)(a1 + 96) )
              {
                v135 = v136;
                v141 = v136;
              }
              else
              {
                v135 = v55 * (v118 - 1) + v54;
                v141 = v135;
              }
              v22 = (__int64 *)VirtualAddress;
            }
          }
          else
          {
            v15 = a1;
          }
          v56 = *(_DWORD *)(v15 + 40) * Length[0];
          v23 = (unsigned __int16 *)Buffer;
          if ( *(__int16 *)(v15 + 422) < 2 )
            *((_QWORD *)Buffer + 1) = &v139[v56];
          else
            *((_DWORD *)Buffer + 15) = (_DWORD)v139 + v56;
        }
        else
        {
          v23 = (unsigned __int16 *)v22;
          Buffer = (PUCHAR)v22;
          v146 = (UCHAR *)v22;
        }
        v23[11] = i;
        v23[10] = v18;
        if ( v122 )
        {
          *(_QWORD *)Length = *(unsigned int *)(v15 + 40);
          memset((char *)v23 + v23[2], 0, 2LL * v23[3]);
          v57 = RtlComputeCrc32(0, Buffer, Length[0]);
          v58 = Buffer;
          *(_DWORD *)&Buffer[*((unsigned __int16 *)Buffer + 2)] = v57;
          *(_DWORD *)&v58[*((unsigned __int16 *)v58 + 2) + 4] = 876827203;
          v22 = (__int64 *)VirtualAddress;
          v18 = v118;
          i = v123;
        }
        v20 = v113;
        if ( (v22[2] & 1) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 428) & 8) == 0 || (*(_DWORD *)(v113 + 108) & 0x20) != 0 )
            v6 = *(_QWORD *)(v113 + 96);
          else
            v6 = v22[4];
          v154 = v6;
          v108 = 1;
        }
        v24 = v109;
        if ( (v109 & 4) == 0 )
        {
          if ( i == v18 )
          {
            v68 = *(_DWORD *)(a1 + 40);
            if ( v68 != 4096 )
            {
              VirtualAddress = *(PVOID *)(v113 + 40);
              *(_QWORD *)Length = *(unsigned int *)(v113 + 52);
              if ( ((((((__int64)VirtualAddress + *(_QWORD *)Length) >> 63) & 0xFFF)
                   + LOWORD(Length[0])
                   + (unsigned __int16)VirtualAddress) & 0xFFF) == ((((__int64)VirtualAddress + *(_QWORD *)Length) >> 63) & 0xFFF)
                && (__int64)VirtualAddress + v68 + *(_QWORD *)Length < *(_QWORD *)(a1 + 32) )
              {
                v127 = v68 + (unsigned int)v127;
                v134 = v127;
              }
            }
          }
          *(_DWORD *)(v113 + 52) += *(_DWORD *)(a1 + 40);
          v124 += *(_DWORD *)(a1 + 40);
          v24 = v109;
        }
        if ( i < v18 )
        {
          v25 = *(_DWORD *)(v113 + 52);
          if ( *(_DWORD *)(v113 + 48) == v25 )
          {
            if ( (v24 & 4) == 0 )
            {
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v113 + 72) + v25 - v124), v124);
              v124 = 0;
              v18 = v118;
              i = v123;
              v20 = v113;
            }
            v20 = *(_QWORD *)(v20 + 8) - 8LL;
            v113 = v20;
            v150 = v20;
          }
        }
        v15 = a1;
      }
      if ( (v109 & 6) == 0 )
      {
        if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v15 + 456)) )
          ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
        v20 = v113;
      }
      v26 = v109;
      if ( (v109 & 4) == 0 && v124 )
      {
        MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v20 + 72) + *(_DWORD *)(v20 + 52) - v124), v124);
        v26 = v109;
      }
    }
    if ( (v26 & 6) != 0 )
    {
      if ( v121 )
      {
        v69 = LfsZeroLsn;
        if ( v107 )
          v69 = v8;
        LOBYTE(v106) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v105) = v26 & 4;
        LOBYTE(IoStatusBlock) = 0;
        LfsFlushLfcbPriv(a1, v121, v119, v69, IoStatusBlock, v105, v106, &v132, &v117, &v138);
        v121 = 0LL;
        v107 = 0;
        v119 = 0;
        v129 = 0;
      }
      v27 = a1;
      **(_QWORD **)(a1 + 496) = v137.Pointer;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v127;
      v28 = v109;
      if ( (v109 & 4) != 0 )
      {
        if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
          ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
        v27 = a1;
        if ( *(_QWORD *)(a1 + 576) && v7 > v9 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(a1 + 576))(*(_QWORD *)(a1 + 568), v7);
          v9 = v7;
          v163 = v7;
          v27 = a1;
        }
        v28 = v109;
      }
      if ( (v28 & 2) != 0 && qword_140098CF8 )
      {
        v143 = ((__int64 (__fastcall *)(_QWORD))qword_140098CF8)(*(_QWORD *)(v27 + 24));
        v164 = v143;
        v27 = a1;
      }
      FileOffset = (LARGE_INTEGER)v137.Pointer;
      v29 = (*(_DWORD *)(v27 + 428) & 0x4000000) == 0;
      v142 = 0;
      IoStatus = 0LL;
      if ( v29 )
      {
        StartingOffset = (LARGE_INTEGER)v137.Pointer;
        v125 = 0;
        v137 = 0LL;
        v131 = 0;
        v148 = 0;
        memset(&Event, 0, sizeof(Event));
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v116 = IoSynchronousPageWrite(*(PFILE_OBJECT *)(a1 + 24), *(PMDL *)(a1 + 520), &StartingOffset, &Event, &v137);
        v125 = v116;
        if ( v116 == 259 )
        {
          Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v116 = Status;
          v125 = Status;
          if ( Status >= 0 )
          {
            Status = v137.Status;
            v116 = v137.Status;
            v125 = v137.Status;
            v31 = (__int64 *)(a1 + 520);
LABEL_47:
            if ( Status == -1073741670 || Status == -1073741801 || Status == -1073741663 )
            {
              v83 = *v31;
              v84 = *(unsigned int *)(*v31 + 40);
              v115 = *(_DWORD *)(*v31 + 40);
              v85 = *(unsigned int *)(*v31 + 44);
              v86 = ((unsigned __int64)(*(_DWORD *)(*v31 + 44) & 0xFFF) + v84 + 4095) >> 12;
              v127 = v86;
              if ( (unsigned int)v86 <= 1 )
              {
                v32 = a1;
              }
              else
              {
                v87 = 0;
                v131 = 0;
                VirtualAddress = (PVOID)(v85 + *(_QWORD *)(v83 + 32));
                v148 = v84;
                v32 = a1;
                while ( 1 )
                {
                  v88 = (struct _MDL *)v83;
                  if ( v87 >= (unsigned int)v86 )
                    break;
                  if ( (*(_BYTE *)(v83 + 10) & 0x20) != 0 )
                  {
                    MmUnmapLockedPages(*(PVOID *)(v83 + 24), (PMDL)v83);
                    v32 = a1;
                    v83 = *(_QWORD *)(a1 + 520);
                    v88 = (struct _MDL *)v83;
                    v87 = v131;
                    LODWORD(v86) = v127;
                  }
                  if ( v87 )
                  {
                    v88 = (struct _MDL *)v83;
                    if ( v87 == (_DWORD)v86 - 1 )
                    {
                      v89 = v115;
                      if ( v115 > 0x1000 )
                        v89 = 4096;
                    }
                    else
                    {
                      v89 = 4096;
                    }
                  }
                  else
                  {
                    v89 = 4096 - v88->ByteOffset;
                  }
                  Length[0] = v89;
                  IoBuildPartialMdl(*(PMDL *)(v32 + 512), v88, VirtualAddress, v89);
                  v116 = IoSynchronousPageWrite(
                           *(PFILE_OBJECT *)(a1 + 24),
                           *(PMDL *)(a1 + 520),
                           &StartingOffset,
                           &Event,
                           &v137);
                  v125 = v116;
                  if ( v116 == 259 )
                  {
                    Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                    v116 = Status;
                    v125 = Status;
                    if ( Status >= 0 )
                    {
                      Status = v137.Status;
                      v116 = v137.Status;
                      v125 = v137.Status;
                    }
                  }
                  else
                  {
                    KeResetEvent(&Event);
                    Status = v116;
                  }
                  v32 = a1;
                  if ( Status < 0 )
                    goto LABEL_232;
                  v83 = *(_QWORD *)(a1 + 520);
                  VirtualAddress = (PVOID)(Length[0] + *(_QWORD *)(v83 + 32));
                  StartingOffset.QuadPart += Length[0];
                  v87 = ++v131;
                  v115 -= Length[0];
                  v148 = v115;
                  LODWORD(v86) = v127;
                }
                Status = v116;
              }
              if ( Status < 0 )
              {
LABEL_232:
                if ( v117 >= 0 )
                {
                  v117 = Status;
                  v138 = StartingOffset;
                }
              }
            }
            else
            {
              v32 = a1;
            }
            v142 = Status;
LABEL_52:
            v160 = Status;
            goto LABEL_53;
          }
        }
        else
        {
          KeResetEvent(&Event);
          Status = v116;
        }
        v31 = (__int64 *)(a1 + 520);
        goto LABEL_47;
      }
      CcUnpinData(*(PVOID *)(v27 + 536));
      *(_QWORD *)(a1 + 536) = 0LL;
      CcFlushCache(
        *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL),
        &FileOffset,
        *(_DWORD *)(a1 + 544),
        &IoStatus);
      Status = 0;
      v116 = 0;
      v142 = 0;
      if ( IoStatus.Status < 0 && v117 >= 0 )
      {
        v117 = IoStatus.Status;
        v138 = FileOffset;
      }
      v32 = a1;
      goto LABEL_52;
    }
    v32 = a1;
    v62 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 576);
    if ( v62 && v108 && v6 > v9 )
    {
      if ( v6 > v10 )
        v10 = v6;
      v162 = v10;
      v62(*(_QWORD *)(a1 + 568), v10);
      v9 = v10;
      v163 = v10;
      v32 = a1;
    }
    v63 = v121;
    v64 = v137.Pointer;
    if ( !v121 )
    {
      v63 = v137.Pointer;
      v121 = v137.Pointer;
      v65 = (unsigned int)v127;
      v119 = v127;
      v129 = v127;
      goto LABEL_118;
    }
    v65 = v119;
    v66 = (__int64)v137.Pointer < (__int64)v121;
    if ( (__int64)v137.Pointer > (__int64)v121 )
    {
      v65 = (unsigned int)v127 + v119;
      v119 = v65;
      v129 = v65;
      goto LABEL_118;
    }
    while ( v66 || (unsigned int)v65 >= 0x100000 )
    {
      v67 = LfsZeroLsn;
      if ( v107 )
        v67 = v8;
      LOBYTE(v106) = IsResourceAcquiredExclusiveLite;
      LOBYTE(v105) = v109 & 4;
      LOBYTE(IoStatusBlock) = 0;
      LfsFlushLfcbPriv(v32, v63, v65, v67, IoStatusBlock, v105, v106, &v132, &v117, &v138);
      v64 = v137.Pointer;
      if ( (__int64)v137.Pointer < (__int64)v121 )
      {
        v63 = v137.Pointer;
        v121 = v137.Pointer;
        v65 = (unsigned int)v127;
        v119 = v127;
        v129 = v127;
      }
      else
      {
        v63 = 0LL;
        v121 = 0LL;
        v65 = 0LL;
        v119 = 0;
        v129 = 0;
      }
      v107 = 0;
      v32 = a1;
LABEL_118:
      v66 = (__int64)v64 < (__int64)v63;
    }
LABEL_53:
    v33 = *(struct _ERESOURCE **)(v32 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v33, 1u);
    else
      ExAcquireResourceSharedLite(v33, 1u);
    v14 = v109;
    if ( (v109 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 184) = v135;
      *(_DWORD *)(a1 + 188) = v136;
    }
    if ( (v109 & 2) != 0 && qword_140098CF8 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v81 = *(_QWORD *)(a1 + 352);
      if ( *(_QWORD *)(a1 + 344) < v81 )
        *(_QWORD *)(a1 + 344) = v81;
      if ( v81 < v13 )
        *(_QWORD *)(a1 + 352) = v13;
      if ( v143 < 0 )
        ++*(_DWORD *)(a1 + 364);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v14 = v109;
    }
    if ( v108 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v34 = a1;
      if ( (v109 & 2) != 0 )
      {
        *(_QWORD *)(a1 + 288) = v6;
      }
      else
      {
        v35 = *(_QWORD *)(a1 + 280);
        if ( v121 )
        {
          if ( v35 <= v6 && (!v107 || v8 < v6 && v35 <= v8) )
          {
            v8 = v6;
            v168 = v6;
            v107 = 1;
          }
        }
        else if ( v35 < v6 )
        {
          *(_QWORD *)(a1 + 280) = v6;
        }
      }
      if ( !v121 )
      {
        for ( j = *(__int64 **)(a1 + 472); j != (__int64 *)(v34 + 472) && v6 > j[5]; j = *(__int64 **)(a1 + 472) )
        {
          v71 = (__int64 *)*j;
          v72 = (__int64 **)j[1];
          if ( *(__int64 **)(*j + 8) != j || *v72 != j )
LABEL_154:
            __fastfail(3u);
          *v72 = v71;
          v71[1] = (__int64)v72;
          KeSetEvent((PRKEVENT)(j + 2), 0, 0);
          v34 = a1;
        }
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v34 + 456) + 120LL));
      v14 = v109;
    }
    if ( (v14 & 2) != 0 )
    {
      if ( v117 >= 0 )
      {
        *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
        v159 = 0;
      }
      v37 = v126;
      if ( v116 >= 0 )
      {
        v78 = *(_DWORD *)(*(_QWORD *)(v126 + 72) + 40LL);
        if ( *(_DWORD *)(a1 + 488) != v78 )
          *(_DWORD *)(a1 + 488) = v78;
      }
    }
    else
    {
      v37 = v126;
    }
    v38 = v14 & 4;
    Length[0] = v38;
    if ( (v14 & 4) == 0 || (_BYTE)v144 )
    {
      v150 = v37;
      v59 = a1;
      do
      {
        v60 = (_QWORD *)(v37 + 8);
        v61 = *(_QWORD *)(v37 + 8);
        v114 = v61;
        if ( !v38 )
        {
          if ( *(_DWORD *)(v37 + 48) > *(_DWORD *)(v37 + 52) )
            break;
          v38 = Length[0];
        }
        v70 = *(_QWORD **)(v37 + 16);
        if ( *(_QWORD **)(v61 + 8) != v60 || (_QWORD *)*v70 != v60 )
          goto LABEL_154;
        *v70 = v61;
        *(_QWORD *)(v61 + 8) = v70;
        if ( v121 )
        {
          v73 = v133;
          if ( *v133 != &v132 )
            goto LABEL_154;
          *v60 = &v132;
          *(_QWORD *)(v37 + 16) = v73;
          *v73 = v60;
          v133 = (_QWORD **)(v37 + 8);
        }
        else
        {
          LfsDeallocateLbcb(v59, v37);
          v38 = Length[0];
          v61 = v114;
        }
        if ( v38 )
          break;
        v37 = v61 - 8;
        v126 = v61 - 8;
        v150 = v61 - 8;
        v59 = a1;
        v38 = Length[0];
      }
      while ( v61 != a1 + 128 );
      v14 = v109;
    }
    LODWORD(v12) = v157;
    v126 = v157;
    v11 = a3;
  }
  v46 = v121;
  v5 = a1;
  if ( v121 )
  {
    v82 = LfsZeroLsn;
    if ( v107 )
      v82 = v8;
    LOBYTE(v106) = IsResourceAcquiredExclusiveLite;
    LOBYTE(v105) = v14 & 4;
    LOBYTE(IoStatusBlock) = 0;
    LfsFlushLfcbPriv(a1, v121, v119, v82, IoStatusBlock, v105, v106, &v132, &v117, &v138);
    v46 = 0LL;
    v121 = 0LL;
    v129 = 0;
  }
LABEL_238:
  v90 = *(_QWORD *)(v5 + 456);
  if ( v46 )
  {
    while ( v132 != &v132 )
    {
      v100 = v133;
      if ( v133 == &v132 )
        v100 = v133[1];
      v101 = *v100;
      v102 = (_QWORD *)v100[1];
      if ( *(_QWORD **)(*v100 + 8LL) != v100 )
        goto LABEL_259;
      if ( (_QWORD *)*v102 != v100 )
        goto LABEL_259;
      *v102 = v101;
      *(_QWORD *)(v101 + 8) = v102;
      v103 = *(_QWORD *)(v5 + 128);
      if ( *(_QWORD *)(v103 + 8) != v5 + 128 )
        goto LABEL_259;
      *v100 = v103;
      v100[1] = v5 + 128;
      *(_QWORD *)(v103 + 8) = v100;
      *(_QWORD *)(v5 + 128) = v100;
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( a4 )
    *(_DWORD *)(v5 + 428) &= ~0x1000u;
  *(_QWORD *)(v5 + 504) = 0LL;
  *(_DWORD *)(v90 + 176) = 0;
  v91 = (__int64 *)(v5 + 472);
  v92 = *(__int64 **)(v5 + 472);
  if ( v92 == (__int64 *)(v5 + 472) )
  {
    v93 = *(struct _KEVENT **)(v5 + 608);
    if ( v93 )
      KeSetEvent(v93, 0, 0);
  }
  v94 = (_QWORD *)(v5 + 280);
  while ( 1 )
  {
    if ( v92 == v91 )
      goto LABEL_246;
    v94 = (_QWORD *)(v5 + 280);
    v96 = *(_QWORD *)(v5 + 280);
    v97 = (__int64 *)*v92;
    v98 = (__int64 **)v92[1];
    v99 = *(__int64 **)(*v92 + 8);
    if ( v96 <= *(_QWORD *)(v5 + 288) )
      v96 = *(_QWORD *)(v5 + 288);
    if ( v96 < v92[5] )
      break;
    if ( v99 != v92 || *v98 != v92 )
      goto LABEL_259;
    *v98 = v97;
    v97[1] = (__int64)v98;
    KeSetEvent((PRKEVENT)(v92 + 2), 0, 0);
    v92 = (__int64 *)*v91;
  }
  if ( v99 != v92 || *v98 != v92 )
LABEL_259:
    __fastfail(3u);
  *v98 = v97;
  v97[1] = (__int64)v98;
  KeSetEvent((PRKEVENT)(v92 + 2), 0, 0);
LABEL_246:
  v95 = v117;
  if ( v117 < 0 )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v5 + 200) + 48LL) = v138;
    *(_DWORD *)(*(_QWORD *)(v5 + 200) + 44LL) = v95;
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 56LL) = *v94;
    LfsIncrementFailedFlushCount(v5, (unsigned int)v95);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( v95 < 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 592))(*(_QWORD *)(v5 + 584), 1LL, (unsigned int)v95);
}
