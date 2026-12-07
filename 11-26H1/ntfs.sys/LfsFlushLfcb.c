/*
 * XREFs of LfsFlushLfcb
 * Callers:
 *     LfsFlushLfcbCallout
 * Callees:
 *     _guard_dispatch_icall
 *     LfsComputeLogPageChecksum
 *     LfsDeallocateLbcb
 *     LfsFindFirstIo
 *     LfsFlushLfcbPriv
 *     LfsIncrementFailedFlushCount
 *     LfsPrepareToWriteHeadOfTheLog
 *     LfsReleaseLfcb
 *     memmove
 *     memset
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // r12
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r13
  __int64 v9; // rsi
  __int64 v10; // r15
  char v11; // cl
  __int64 v12; // rax
  __int64 v13; // r12
  char v14; // dl
  __int64 v15; // rax
  ULONG *v16; // rdx
  unsigned __int64 v17; // r9
  unsigned int v18; // r8d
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
  __int64 v31; // rax
  __int64 v32; // rax
  _ERESOURCE *v33; // rcx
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
  LARGE_INTEGER v45; // rcx
  LARGE_INTEGER v46; // rax
  int v47; // ecx
  char *v48; // r10
  unsigned __int64 v49; // rcx
  __int64 v50; // r8
  UCHAR *v51; // r10
  __int64 v52; // rdx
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
  PVOID QuadPart; // r10
  PVOID v64; // rcx
  unsigned int v65; // r8d
  bool v66; // cc
  __int64 v67; // r9
  unsigned int v68; // r10d
  __int64 v69; // r9
  _QWORD *v70; // r8
  __int64 *v71; // rcx
  __int64 **v72; // rax
  _QWORD *v73; // rax
  LARGE_INTEGER v74; // rax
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
  _MDL *v88; // r10
  ULONG v89; // ecx
  __int64 v90; // rbx
  __int64 *v91; // rdi
  __int64 *v92; // rbx
  _KEVENT *v93; // rcx
  _QWORD *v94; // rsi
  NTSTATUS v95; // ebx
  __int64 v96; // rax
  __int64 *v97; // r8
  __int64 **v98; // rdx
  __int64 *v99; // r9
  _QWORD *v100; // rcx
  __int64 v101; // rdx
  _QWORD *v102; // rax
  __int64 v103; // rdx
  char v104; // [rsp+50h] [rbp-1E8h]
  char v105; // [rsp+51h] [rbp-1E7h]
  char v106; // [rsp+54h] [rbp-1E4h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+59h] [rbp-1DFh]
  ULONG *v109; // [rsp+60h] [rbp-1D8h]
  __int64 v110; // [rsp+60h] [rbp-1D8h]
  __int64 v111; // [rsp+60h] [rbp-1D8h]
  unsigned int v112; // [rsp+60h] [rbp-1D8h]
  NTSTATUS v113; // [rsp+6Ch] [rbp-1CCh]
  NTSTATUS v114; // [rsp+70h] [rbp-1C8h] BYREF
  unsigned int v115; // [rsp+74h] [rbp-1C4h] BYREF
  unsigned int v116; // [rsp+78h] [rbp-1C0h]
  ULONG Length[2]; // [rsp+80h] [rbp-1B8h]
  LARGE_INTEGER v118; // [rsp+88h] [rbp-1B0h]
  int v119; // [rsp+90h] [rbp-1A8h]
  ULONG v120; // [rsp+94h] [rbp-1A4h]
  unsigned int v121; // [rsp+98h] [rbp-1A0h]
  NTSTATUS v122; // [rsp+9Ch] [rbp-19Ch]
  __int64 v123; // [rsp+A0h] [rbp-198h]
  unsigned __int64 v124; // [rsp+A8h] [rbp-190h]
  PVOID VirtualAddress; // [rsp+B0h] [rbp-188h]
  unsigned int v126; // [rsp+B8h] [rbp-180h]
  PUCHAR Buffer; // [rsp+C0h] [rbp-178h]
  unsigned int v128; // [rsp+C8h] [rbp-170h]
  _QWORD *v129; // [rsp+D0h] [rbp-168h] BYREF
  _QWORD **v130; // [rsp+D8h] [rbp-160h]
  unsigned int v131; // [rsp+E0h] [rbp-158h]
  int v132; // [rsp+E4h] [rbp-154h]
  int v133; // [rsp+E8h] [rbp-150h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-148h] BYREF
  LARGE_INTEGER v135; // [rsp+100h] [rbp-138h] BYREF
  char *v136; // [rsp+108h] [rbp-130h]
  int v137; // [rsp+110h] [rbp-128h] BYREF
  int v138; // [rsp+114h] [rbp-124h]
  NTSTATUS v139; // [rsp+118h] [rbp-120h]
  int v140; // [rsp+11Ch] [rbp-11Ch]
  int v141; // [rsp+120h] [rbp-118h]
  char *v142; // [rsp+128h] [rbp-110h] BYREF
  UCHAR *v143; // [rsp+130h] [rbp-108h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+138h] [rbp-100h] BYREF
  unsigned int v145; // [rsp+140h] [rbp-F8h]
  unsigned __int64 v146; // [rsp+148h] [rbp-F0h]
  __int64 v147; // [rsp+150h] [rbp-E8h]
  int v148; // [rsp+158h] [rbp-E0h]
  _DWORD *v149; // [rsp+160h] [rbp-D8h] BYREF
  _BYTE *v150; // [rsp+168h] [rbp-D0h]
  __int64 v151; // [rsp+170h] [rbp-C8h]
  _QWORD *v152; // [rsp+178h] [rbp-C0h]
  LARGE_INTEGER FileOffset; // [rsp+180h] [rbp-B8h] BYREF
  __int64 v154; // [rsp+188h] [rbp-B0h] BYREF
  _KEVENT Event; // [rsp+190h] [rbp-A8h] BYREF
  int v156; // [rsp+1A8h] [rbp-90h]
  NTSTATUS v157; // [rsp+1ACh] [rbp-8Ch]
  __int64 v158; // [rsp+1B0h] [rbp-88h]
  __int64 v159; // [rsp+1B8h] [rbp-80h]
  __int64 v160; // [rsp+1C0h] [rbp-78h]
  int v161; // [rsp+1C8h] [rbp-70h]
  char *v162; // [rsp+1D0h] [rbp-68h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1D8h] [rbp-60h] BYREF
  __int64 v164; // [rsp+1E8h] [rbp-50h]
  __int64 v165; // [rsp+1F0h] [rbp-48h]

  v5 = a1;
  v154 = 0LL;
  v142 = 0LL;
  v150 = 0LL;
  v136 = 0LL;
  v132 = 0;
  v133 = 0;
  v118.QuadPart = 0LL;
  v116 = 0;
  v105 = 0;
  v137 = 0;
  v115 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = LfsZeroLsn;
  v113 = 0;
  v114 = 0;
  v135.QuadPart = 0LL;
  v140 = 0;
  v104 = 0;
  Buffer = 0LL;
  v143 = 0LL;
  v130 = &v129;
  v129 = &v129;
  v9 = 0LL;
  v10 = 0LL;
  v119 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  if ( a4 )
  {
    *(_DWORD *)(v5 + 428) |= 0x1000u;
  }
  if ( *(_QWORD *)(v5 + 128) == v5 + 128 )
  {
    v46 = v118;
    goto LABEL_238;
  }
  if ( a2 > **(_QWORD **)(v5 + 200) )
  {
    v79 = *(_QWORD *)(v5 + 136) - 8LL;
    v147 = v79;
    v80 = (_DWORD *)(v79 + 108);
    if ( (*(_DWORD *)(v5 + 428) & 8) != 0 && (*v80 & 0x20) == 0 )
    {
      v152 = (_QWORD *)((*(_DWORD *)(v79 + 64) & (unsigned int)-*(_DWORD *)(v5 + 40)) + *(_QWORD *)(v79 + 72));
      a2 = v152[4];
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
      v159 = a2;
    }
  }
  else
  {
    v11 = a3;
  }
  v12 = *(_QWORD *)(v5 + 128) - 8LL;
  v123 = v12;
  v13 = *(_QWORD *)(v5 + 264);
  v14 = 0;
  while ( (v14 & 1) == 0 )
  {
    LfsFindFirstIo(a1, a2, v11, v12, &v154, &v142, &v137, &v115);
    v15 = a1;
    v16 = (ULONG *)(a1 + 40);
    v109 = (ULONG *)(a1 + 40);
    v17 = *(unsigned int *)(a1 + 40);
    v18 = v115;
    v124 = (unsigned int)v17 * v115;
    v131 = v17 * v115;
    v19 = v137;
    v106 = v137;
    v20 = v123;
    if ( (v137 & 4) != 0 )
    {
      v47 = *(_DWORD *)(v123 + 108) >> 6;
      LOBYTE(v47) = (*(_DWORD *)(v123 + 108) & 0x40) != 0;
      v141 = v47;
      v136 = v142;
      v162 = v142;
      v48 = *(char **)(a1 + 160);
      IoStatusBlock.Pointer = v48;
      v142 = v48;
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
      v146 = v49;
      if ( v119 )
      {
        v49 = 0LL;
      }
      v150 = (_BYTE *)v49;
      v146 = v49;
      v16 = (ULONG *)(a1 + 40);
      v109 = (ULONG *)(a1 + 40);
      v19 = v106;
    }
    else
    {
      LOBYTE(v141) = 0;
      IoStatusBlock.Pointer = v142;
    }
    if ( (v19 & 2) != 0 )
    {
      v149 = 0LL;
      if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
      {
        *(_WORD *)(*(_QWORD *)(v20 + 72) + 14LL) &= ~1u;
        if ( *(__int16 *)(a1 + 422) >= 2 )
        {
          *(_DWORD *)(a1 + 192) = 16 * *v16;
          v16 = (ULONG *)(a1 + 40);
        }
        *(_DWORD *)(a1 + 428) |= 2u;
        v109 = v16;
      }
      LfsReleaseLfcb(a1);
      if ( v119 )
      {
        v74 = *(LARGE_INTEGER *)(v123 + 40);
      }
      else
      {
        v74.QuadPart = 0LL;
      }
      LfsPrepareToWriteHeadOfTheLog(a1, 0LL, v74, *v109, (PVOID *)&v149);
      v75 = v149;
      *v149 = 1381258066;
      *((_QWORD *)v75 + 1) = LfsLi0;
      *((_WORD *)v75 + 2) = *(_WORD *)(a1 + 416);
      *((_WORD *)v75 + 3) = *(_WORD *)(a1 + 418);
      v75[4] = *v109;
      v75[5] = *v109;
      *((_WORD *)v75 + 12) = *(_WORD *)(a1 + 76);
      *((_WORD *)v75 + 14) = *(_WORD *)(a1 + 422);
      *((_WORD *)v75 + 13) = *(_WORD *)(a1 + 424);
      memmove((char *)v75 + *(unsigned int *)(a1 + 76), *(const void **)(v123 + 72), *(unsigned int *)(v123 + 48));
      v76 = v123;
      v6 = *(_QWORD *)(v123 + 88);
      v151 = v6;
      v105 = 1;
      if ( v119 )
      {
        LfsComputeLogPageChecksum(v123, (__int64)v149, *v109);
        v76 = v123;
      }
      v77 = *v109;
      v124 = v77;
      v131 = v77;
      *(_DWORD *)(v76 + 48) = 0;
      *(_DWORD *)(v76 + 52) = v77;
      v26 = v106;
    }
    else
    {
      v120 = 0;
      v121 = 0;
      v110 = v20;
      v147 = v20;
      for ( i = 1; ; ++i )
      {
        Length[0] = i;
        v120 = i;
        if ( i > v18 )
        {
          break;
        }
        v22 = (__int64 *)(*(_QWORD *)(v20 + 72) + *(unsigned int *)(v20 + 52));
        VirtualAddress = v22;
        v152 = v22;
        if ( (v106 & 4) != 0 )
        {
          if ( i == 1 )
          {
            if ( *(__int16 *)(v15 + 422) >= 2 )
            {
              v39 = -*(_DWORD *)(v15 + 40) & ((unsigned __int64)(v22[1] << *(_DWORD *)(v15 + 120)) >> ((unsigned __int8)*(_DWORD *)(v15 + 120) - 3));
              v40 = (unsigned __int64)v22[1] >> *(_DWORD *)(v15 + 124);
              v158 = v40;
              v41 = v136;
              if ( v39 > (__int64)v136 )
              {
                v158 = ++v40;
              }
              if ( *(char **)(v15 + 176) == v136 )
              {
                if ( *(_QWORD *)(v15 + 168) < v40 )
                {
                  *(_QWORD *)(v15 + 168) = v40;
                  *(_QWORD *)(v15 + 184) = 0LL;
                }
                v18 = v115;
              }
              else
              {
                *(_QWORD *)(v15 + 168) = v40;
                *(_QWORD *)(v15 + 176) = v41;
                *(_QWORD *)(v15 + 184) = 0LL;
                v18 = v115;
              }
            }
            v42 = *(unsigned int *)(v15 + 184);
            v43 = *(_DWORD *)(v15 + 40);
            if ( (_DWORD)v42 )
            {
              v124 = (unsigned int)(v124 - v42);
              v131 = v124;
              v136 += v42;
              v162 = v136;
              Pointer = (char *)IoStatusBlock.Pointer + v42;
              IoStatusBlock.Pointer = Pointer;
              v142 = Pointer;
              v18 -= (unsigned int)v42 / v43;
              v115 = v18;
              v15 = a1;
            }
            else
            {
              Pointer = (char *)IoStatusBlock.Pointer;
            }
            v45.QuadPart = (LONGLONG)Pointer;
            if ( v119 )
            {
              v52 = 0LL;
            }
            else
            {
              v45.QuadPart = 0LL;
              v52 = Pointer - v150;
            }
            LfsPrepareToWriteHeadOfTheLog(v15, v52, v45, v18 * v43, (PVOID *)&v143);
            v51 = v143;
            Buffer = v143;
            v15 = a1;
            v22 = (__int64 *)VirtualAddress;
            i = v120;
          }
          else
          {
            v50 = *(unsigned int *)(v15 + 40);
            if ( v119 )
            {
              v51 = &Buffer[v50];
              Buffer = v51;
              v143 = v51;
            }
            else
            {
              Buffer = (PUCHAR)IoStatusBlock.Pointer
                     + *(_QWORD *)(v15 + 528)
                     + (unsigned int)(v50 * (Length[0] - 1))
                     - (_QWORD)v150;
              v143 = Buffer;
              v51 = Buffer;
            }
          }
          v53 = *(unsigned int *)(v15 + 40);
          Length[0] = i - 1;
          VirtualAddress = (char *)v22 + *(_DWORD *)(v15 + 184) + (unsigned int)v53 * (i - 1);
          v152 = VirtualAddress;
          memmove(v51, VirtualAddress, v53);
          v18 = v115;
          i = v120;
          v22 = (__int64 *)VirtualAddress;
          if ( v120 == v115 )
          {
            v7 = *((_QWORD *)VirtualAddress + 1);
            v164 = v7;
            v15 = a1;
            if ( *(__int16 *)(a1 + 422) >= 2 )
            {
              v54 = *(_DWORD *)(a1 + 184);
              v138 = v54;
              v148 = v54;
              v55 = *(_DWORD *)(a1 + 40);
              v133 = v54 + v55 * v115;
              v148 = v133;
              if ( v55 - (unsigned int)*((unsigned __int16 *)VirtualAddress + 12) < *(unsigned __int16 *)(a1 + 96) )
              {
                v132 = v133;
                v138 = v133;
              }
              else
              {
                v132 = v55 * (v115 - 1) + v54;
                v138 = v132;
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
          {
            *((_QWORD *)Buffer + 1) = &v136[v56];
          }
          else
          {
            *((_DWORD *)Buffer + 15) = (_DWORD)v136 + v56;
          }
        }
        else
        {
          v23 = (unsigned __int16 *)v22;
          Buffer = (PUCHAR)v22;
          v143 = (UCHAR *)v22;
        }
        v23[11] = i;
        v23[10] = v18;
        if ( v119 )
        {
          *(_QWORD *)Length = *(unsigned int *)(v15 + 40);
          memset((char *)v23 + v23[2], 0, 2LL * v23[3]);
          v57 = RtlComputeCrc32(0, Buffer, Length[0]);
          v58 = Buffer;
          *(_DWORD *)&Buffer[*((unsigned __int16 *)Buffer + 2)] = v57;
          *(_DWORD *)&v58[*((unsigned __int16 *)v58 + 2) + 4] = 876827203;
          v22 = (__int64 *)VirtualAddress;
          v18 = v115;
          i = v120;
        }
        v20 = v110;
        if ( (v22[2] & 1) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 428) & 8) == 0 || (*(_DWORD *)(v110 + 108) & 0x20) != 0 )
          {
            v6 = *(_QWORD *)(v110 + 96);
          }
          else
          {
            v6 = v22[4];
          }
          v151 = v6;
          v105 = 1;
        }
        v24 = v106;
        if ( (v106 & 4) == 0 )
        {
          if ( i == v18 )
          {
            v68 = *(_DWORD *)(a1 + 40);
            if ( v68 != 4096 )
            {
              VirtualAddress = *(PVOID *)(v110 + 40);
              *(_QWORD *)Length = *(unsigned int *)(v110 + 52);
              if ( ((((((__int64)VirtualAddress + *(_QWORD *)Length) >> 63) & 0xFFF)
                   + LOWORD(Length[0])
                   + (unsigned __int16)VirtualAddress) & 0xFFF) == ((((__int64)VirtualAddress + *(_QWORD *)Length) >> 63) & 0xFFF)
                && (__int64)VirtualAddress + v68 + *(_QWORD *)Length < *(_QWORD *)(a1 + 32) )
              {
                v124 = v68 + (unsigned int)v124;
                v131 = v124;
              }
            }
          }
          *(_DWORD *)(v110 + 52) += *(_DWORD *)(a1 + 40);
          v121 += *(_DWORD *)(a1 + 40);
          v24 = v106;
        }
        if ( i < v18 )
        {
          v25 = *(_DWORD *)(v110 + 52);
          if ( *(_DWORD *)(v110 + 48) == v25 )
          {
            if ( (v24 & 4) == 0 )
            {
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v110 + 72) + v25 - v121), v121);
              v121 = 0;
              v18 = v115;
              i = v120;
              v20 = v110;
            }
            v20 = *(_QWORD *)(v20 + 8) - 8LL;
            v110 = v20;
            v147 = v20;
          }
        }
        v15 = a1;
      }
      if ( (v106 & 6) == 0 )
      {
        if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v15 + 456)) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
        }
        v20 = v110;
      }
      v26 = v106;
      if ( (v106 & 4) == 0 && v121 )
      {
        MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v20 + 72) + *(_DWORD *)(v20 + 52) - v121), v121);
        v26 = v106;
      }
    }
    if ( (v26 & 6) != 0 )
    {
      if ( v118.QuadPart )
      {
        v69 = LfsZeroLsn;
        if ( v104 )
        {
          v69 = v8;
        }
        LfsFlushLfcbPriv(a1, v118, v116, v69, 0, v26 & 4, IsResourceAcquiredExclusiveLite, &v129, &v114, &v135);
        v118.QuadPart = 0LL;
        v104 = 0;
        v116 = 0;
        v126 = 0;
      }
      v27 = a1;
      **(_QWORD **)(a1 + 496) = IoStatusBlock.Pointer;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v124;
      v28 = v106;
      if ( (v106 & 4) != 0 )
      {
        if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
        }
        v27 = a1;
        if ( *(_QWORD *)(a1 + 576) && v7 > v9 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(a1 + 576))(*(_QWORD *)(a1 + 568), v7);
          v9 = v7;
          v160 = v7;
          v27 = a1;
        }
        v28 = v106;
      }
      if ( (v28 & 2) != 0 && qword_140098CF8 )
      {
        v140 = qword_140098CF8(*(_QWORD *)(v27 + 24));
        v161 = v140;
        v27 = a1;
      }
      FileOffset = (LARGE_INTEGER)IoStatusBlock.Pointer;
      v29 = (*(_DWORD *)(v27 + 428) & 0x4000000) == 0;
      v139 = 0;
      IoStatus = 0LL;
      if ( v29 )
      {
        StartingOffset = (LARGE_INTEGER)IoStatusBlock.Pointer;
        v122 = 0;
        IoStatusBlock = 0LL;
        v128 = 0;
        v145 = 0;
        memset(&Event, 0, sizeof(Event));
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v113 = IoSynchronousPageWrite(
                 *(PFILE_OBJECT *)(a1 + 24),
                 *(PMDL *)(a1 + 520),
                 &StartingOffset,
                 &Event,
                 &IoStatusBlock);
        v122 = v113;
        if ( v113 == STATUS_PENDING )
        {
          Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v113 = Status;
          v122 = Status;
          if ( Status >= 0 )
          {
            Status = IoStatusBlock.Status;
            v113 = IoStatusBlock.Status;
            v122 = IoStatusBlock.Status;
            v31 = a1 + 520;
LABEL_47:
            if ( Status == STATUS_INSUFFICIENT_RESOURCES
              || Status == STATUS_NO_MEMORY
              || Status == STATUS_WORKING_SET_QUOTA )
            {
              v83 = *(_QWORD *)v31;
              v84 = *(unsigned int *)(*(_QWORD *)v31 + 40LL);
              v112 = *(_DWORD *)(*(_QWORD *)v31 + 40LL);
              v85 = *(unsigned int *)(*(_QWORD *)v31 + 44LL);
              v86 = ((unsigned __int64)(*(_DWORD *)(*(_QWORD *)v31 + 44LL) & 0xFFF) + v84 + 4095) >> 12;
              v124 = v86;
              if ( (unsigned int)v86 <= 1 )
              {
                v32 = a1;
              }
              else
              {
                v87 = 0;
                v128 = 0;
                VirtualAddress = (PVOID)(v85 + *(_QWORD *)(v83 + 32));
                v145 = v84;
                v32 = a1;
                while ( 1 )
                {
                  v88 = (_MDL *)v83;
                  if ( v87 >= (unsigned int)v86 )
                  {
                    break;
                  }
                  if ( (*(_BYTE *)(v83 + 10) & 0x20) != 0 )
                  {
                    MmUnmapLockedPages(*(PVOID *)(v83 + 24), (PMDL)v83);
                    v32 = a1;
                    v83 = *(_QWORD *)(a1 + 520);
                    v88 = (_MDL *)v83;
                    v87 = v128;
                    LODWORD(v86) = v124;
                  }
                  if ( v87 )
                  {
                    v88 = (_MDL *)v83;
                    if ( v87 == (_DWORD)v86 - 1 )
                    {
                      v89 = v112;
                      if ( v112 > 0x1000 )
                      {
                        v89 = 4096;
                      }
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
                  v113 = IoSynchronousPageWrite(
                           *(PFILE_OBJECT *)(a1 + 24),
                           *(PMDL *)(a1 + 520),
                           &StartingOffset,
                           &Event,
                           &IoStatusBlock);
                  v122 = v113;
                  if ( v113 == STATUS_PENDING )
                  {
                    Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                    v113 = Status;
                    v122 = Status;
                    if ( Status >= 0 )
                    {
                      Status = IoStatusBlock.Status;
                      v113 = IoStatusBlock.Status;
                      v122 = IoStatusBlock.Status;
                    }
                  }
                  else
                  {
                    KeResetEvent(&Event);
                    Status = v113;
                  }
                  v32 = a1;
                  if ( Status < 0 )
                  {
                    goto LABEL_232;
                  }
                  v83 = *(_QWORD *)(a1 + 520);
                  VirtualAddress = (PVOID)(Length[0] + *(_QWORD *)(v83 + 32));
                  StartingOffset.QuadPart += Length[0];
                  v87 = ++v128;
                  v112 -= Length[0];
                  v145 = v112;
                  LODWORD(v86) = v124;
                }
                Status = v113;
              }
              if ( Status < 0 )
              {
LABEL_232:
                if ( v114 >= 0 )
                {
                  v114 = Status;
                  v135 = StartingOffset;
                }
              }
            }
            else
            {
              v32 = a1;
            }
            v139 = Status;
LABEL_52:
            v157 = Status;
            goto LABEL_53;
          }
        }
        else
        {
          KeResetEvent(&Event);
          Status = v113;
        }
        v31 = a1 + 520;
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
      v113 = 0;
      v139 = 0;
      if ( IoStatus.Status < 0 && v114 >= 0 )
      {
        v114 = IoStatus.Status;
        v135 = FileOffset;
      }
      v32 = a1;
      goto LABEL_52;
    }
    v32 = a1;
    v62 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 576);
    if ( v62 && v105 && v6 > v9 )
    {
      if ( v6 > v10 )
      {
        v10 = v6;
      }
      v159 = v10;
      v62(*(_QWORD *)(a1 + 568), v10);
      v9 = v10;
      v160 = v10;
      v32 = a1;
    }
    QuadPart = (PVOID)v118.QuadPart;
    v64 = IoStatusBlock.Pointer;
    if ( !v118.QuadPart )
    {
      QuadPart = IoStatusBlock.Pointer;
      v118 = (LARGE_INTEGER)IoStatusBlock.Pointer;
      v65 = v124;
      v116 = v124;
      v126 = v124;
      goto LABEL_118;
    }
    v65 = v116;
    v66 = (__int64)IoStatusBlock.Pointer < v118.QuadPart;
    if ( (__int64)IoStatusBlock.Pointer > v118.QuadPart )
    {
      v65 = v124 + v116;
      v116 = v65;
      v126 = v65;
      goto LABEL_118;
    }
    while ( v66 || v65 >= 0x100000 )
    {
      v67 = LfsZeroLsn;
      if ( v104 )
      {
        v67 = v8;
      }
      LfsFlushLfcbPriv(
        v32,
        (LARGE_INTEGER)QuadPart,
        v65,
        v67,
        0,
        v106 & 4,
        IsResourceAcquiredExclusiveLite,
        &v129,
        &v114,
        &v135);
      v64 = IoStatusBlock.Pointer;
      if ( (__int64)IoStatusBlock.Pointer < v118.QuadPart )
      {
        QuadPart = IoStatusBlock.Pointer;
        v118 = (LARGE_INTEGER)IoStatusBlock.Pointer;
        v65 = v124;
        v116 = v124;
        v126 = v124;
      }
      else
      {
        QuadPart = 0LL;
        v118.QuadPart = 0LL;
        v65 = 0;
        v116 = 0;
        v126 = 0;
      }
      v104 = 0;
      v32 = a1;
LABEL_118:
      v66 = (__int64)v64 < (__int64)QuadPart;
    }
LABEL_53:
    v33 = *(_ERESOURCE **)(v32 + 456);
    if ( IsResourceAcquiredExclusiveLite )
    {
      ExAcquireResourceExclusiveLite(v33, 1u);
    }
    else
    {
      ExAcquireResourceSharedLite(v33, 1u);
    }
    v14 = v106;
    if ( (v106 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 184) = v132;
      *(_DWORD *)(a1 + 188) = v133;
    }
    if ( (v106 & 2) != 0 && qword_140098CF8 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v81 = *(_QWORD *)(a1 + 352);
      if ( *(_QWORD *)(a1 + 344) < v81 )
      {
        *(_QWORD *)(a1 + 344) = v81;
      }
      if ( v81 < v13 )
      {
        *(_QWORD *)(a1 + 352) = v13;
      }
      if ( v140 < 0 )
      {
        ++*(_DWORD *)(a1 + 364);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v14 = v106;
    }
    if ( v105 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v34 = a1;
      if ( (v106 & 2) != 0 )
      {
        *(_QWORD *)(a1 + 288) = v6;
      }
      else
      {
        v35 = *(_QWORD *)(a1 + 280);
        if ( v118.QuadPart )
        {
          if ( v35 <= v6 && (!v104 || v8 < v6 && v35 <= v8) )
          {
            v8 = v6;
            v165 = v6;
            v104 = 1;
          }
        }
        else if ( v35 < v6 )
        {
          *(_QWORD *)(a1 + 280) = v6;
        }
      }
      if ( !v118.QuadPart )
      {
        for ( j = *(__int64 **)(a1 + 472); j != (__int64 *)(v34 + 472) && v6 > j[5]; j = *(__int64 **)(a1 + 472) )
        {
          v71 = (__int64 *)*j;
          v72 = (__int64 **)j[1];
          if ( *(__int64 **)(*j + 8) != j || *v72 != j )
          {
LABEL_154:
            __fastfail(3u);
          }
          *v72 = v71;
          v71[1] = (__int64)v72;
          KeSetEvent((PRKEVENT)(j + 2), 0, 0);
          v34 = a1;
        }
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v34 + 456) + 120LL));
      v14 = v106;
    }
    if ( (v14 & 2) != 0 )
    {
      if ( v114 >= 0 )
      {
        *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
        v156 = 0;
      }
      v37 = v123;
      if ( v113 >= 0 )
      {
        v78 = *(_DWORD *)(*(_QWORD *)(v123 + 72) + 40LL);
        if ( *(_DWORD *)(a1 + 488) != v78 )
        {
          *(_DWORD *)(a1 + 488) = v78;
        }
      }
    }
    else
    {
      v37 = v123;
    }
    v38 = v14 & 4;
    Length[0] = v38;
    if ( (v14 & 4) == 0 || (_BYTE)v141 )
    {
      v147 = v37;
      v59 = a1;
      do
      {
        v60 = (_QWORD *)(v37 + 8);
        v61 = *(_QWORD *)(v37 + 8);
        v111 = v61;
        if ( !v38 )
        {
          if ( *(_DWORD *)(v37 + 48) > *(_DWORD *)(v37 + 52) )
          {
            break;
          }
          v38 = Length[0];
        }
        v70 = *(_QWORD **)(v37 + 16);
        if ( *(_QWORD **)(v61 + 8) != v60 || (_QWORD *)*v70 != v60 )
        {
          goto LABEL_154;
        }
        *v70 = v61;
        *(_QWORD *)(v61 + 8) = v70;
        if ( v118.QuadPart )
        {
          v73 = v130;
          if ( *v130 != &v129 )
          {
            goto LABEL_154;
          }
          *v60 = &v129;
          *(_QWORD *)(v37 + 16) = v73;
          *v73 = v60;
          v130 = (_QWORD **)(v37 + 8);
        }
        else
        {
          LfsDeallocateLbcb(v59, (_QWORD *)v37);
          v38 = Length[0];
          v61 = v111;
        }
        if ( v38 )
        {
          break;
        }
        v37 = v61 - 8;
        v123 = v61 - 8;
        v147 = v61 - 8;
        v59 = a1;
        v38 = Length[0];
      }
      while ( v61 != a1 + 128 );
      v14 = v106;
    }
    v12 = v154;
    v123 = v154;
    v11 = a3;
  }
  v46 = v118;
  v5 = a1;
  if ( v118.QuadPart )
  {
    v82 = LfsZeroLsn;
    if ( v104 )
    {
      v82 = v8;
    }
    LfsFlushLfcbPriv(a1, v118, v116, v82, 0, v14 & 4, IsResourceAcquiredExclusiveLite, &v129, &v114, &v135);
    v46.QuadPart = 0LL;
    v118.QuadPart = 0LL;
    v126 = 0;
  }
LABEL_238:
  v90 = *(_QWORD *)(v5 + 456);
  if ( v46.QuadPart )
  {
    while ( v129 != &v129 )
    {
      v100 = v130;
      if ( v130 == &v129 )
      {
        v100 = v130[1];
      }
      v101 = *v100;
      v102 = (_QWORD *)v100[1];
      if ( *(_QWORD **)(*v100 + 8LL) != v100 )
      {
        goto LABEL_259;
      }
      if ( (_QWORD *)*v102 != v100 )
      {
        goto LABEL_259;
      }
      *v102 = v101;
      *(_QWORD *)(v101 + 8) = v102;
      v103 = *(_QWORD *)(v5 + 128);
      if ( *(_QWORD *)(v103 + 8) != v5 + 128 )
      {
        goto LABEL_259;
      }
      *v100 = v103;
      v100[1] = v5 + 128;
      *(_QWORD *)(v103 + 8) = v100;
      *(_QWORD *)(v5 + 128) = v100;
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( a4 )
  {
    *(_DWORD *)(v5 + 428) &= ~0x1000u;
  }
  *(_QWORD *)(v5 + 504) = 0LL;
  *(_DWORD *)(v90 + 176) = 0;
  v91 = (__int64 *)(v5 + 472);
  v92 = *(__int64 **)(v5 + 472);
  if ( v92 == (__int64 *)(v5 + 472) )
  {
    v93 = *(_KEVENT **)(v5 + 608);
    if ( v93 )
    {
      KeSetEvent(v93, 0, 0);
    }
  }
  v94 = (_QWORD *)(v5 + 280);
  while ( 1 )
  {
    if ( v92 == v91 )
    {
      goto LABEL_246;
    }
    v94 = (_QWORD *)(v5 + 280);
    v96 = *(_QWORD *)(v5 + 280);
    v97 = (__int64 *)*v92;
    v98 = (__int64 **)v92[1];
    v99 = *(__int64 **)(*v92 + 8);
    if ( v96 <= *(_QWORD *)(v5 + 288) )
    {
      v96 = *(_QWORD *)(v5 + 288);
    }
    if ( v96 < v92[5] )
    {
      break;
    }
    if ( v99 != v92 || *v98 != v92 )
    {
      goto LABEL_259;
    }
    *v98 = v97;
    v97[1] = (__int64)v98;
    KeSetEvent((PRKEVENT)(v92 + 2), 0, 0);
    v92 = (__int64 *)*v91;
  }
  if ( v99 != v92 || *v98 != v92 )
  {
LABEL_259:
    __fastfail(3u);
  }
  *v98 = v97;
  v97[1] = (__int64)v98;
  KeSetEvent((PRKEVENT)(v92 + 2), 0, 0);
LABEL_246:
  v95 = v114;
  if ( v114 < 0 )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v5 + 200) + 48LL) = v135;
    *(_DWORD *)(*(_QWORD *)(v5 + 200) + 44LL) = v95;
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 56LL) = *v94;
    LfsIncrementFailedFlushCount(v5, v95);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( v95 < 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 592))(*(_QWORD *)(v5 + 584), 1LL, (unsigned int)v95);
  }
}
