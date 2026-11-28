/*
 * XREFs of LfsFlushLfcb @ 0x1C001093C
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C0010900 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0011BEC (LfsReleaseLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0011C1C (LfsFlushLfcbPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     LfsFindFirstIo @ 0x1C00DA9E0 (LfsFindFirstIo.c)
 *     LfsDeallocateLbcb @ 0x1C00DACC8 (LfsDeallocateLbcb.c)
 *     LfsIncrementFailedFlushCount @ 0x1C01E51E4 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // rsi
  int v7; // r12d
  __int64 v8; // r14
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // r11d
  __int64 v12; // r9
  unsigned int i; // ecx
  unsigned __int16 *v14; // rdx
  _WORD *v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  size_t v18; // r8
  _WORD *v19; // rcx
  char v20; // dl
  char v21; // r10
  LARGE_INTEGER v22; // rdx
  NTSTATUS v23; // eax
  struct _ERESOURCE *v24; // rcx
  LARGE_INTEGER v25; // rcx
  __int64 *v26; // rcx
  __int64 *v27; // rax
  int v28; // r8d
  unsigned __int16 *v29; // r9
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rdx
  char v33; // r10
  _QWORD *v34; // rbx
  __int64 v35; // r12
  __int64 v36; // r15
  char v37; // r9
  __int64 v38; // rcx
  LARGE_INTEGER v39; // r11
  unsigned __int64 v40; // r9
  LARGE_INTEGER v41; // rdx
  signed __int64 v42; // r9
  __int64 v43; // rcx
  int v44; // r9d
  int v45; // r8d
  unsigned __int16 *v46; // rcx
  unsigned __int16 *v47; // r8
  unsigned __int16 **v48; // rax
  LARGE_INTEGER v49; // rcx
  unsigned int v50; // edx
  bool v51; // cc
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // r9
  __int64 v55; // rdx
  LARGE_INTEGER v56; // r8
  unsigned int v57; // r10d
  _DWORD *v58; // rbx
  unsigned __int16 *v59; // rcx
  int v60; // eax
  __int64 v61; // rax
  int v62; // ecx
  __int64 v63; // r8
  __int64 *v64; // rax
  __int64 *v65; // rdx
  __int64 **v66; // rcx
  __int64 v67; // r9
  __int64 v68; // r9
  __int64 v69; // r8
  __int64 v70; // r10
  NTSTATUS Status; // ecx
  __int64 v72; // rbx
  _QWORD *v73; // rbx
  _QWORD *v74; // rdx
  __int64 v75; // rax
  __int64 v76; // rcx
  _QWORD *v77; // rax
  int IoStatusBlock; // [rsp+20h] [rbp-1D8h]
  int v79; // [rsp+28h] [rbp-1D0h]
  int v80; // [rsp+30h] [rbp-1C8h]
  char v81; // [rsp+50h] [rbp-1A8h]
  char v82; // [rsp+51h] [rbp-1A7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+54h] [rbp-1A4h]
  int v85; // [rsp+58h] [rbp-1A0h]
  bool v86; // [rsp+5Dh] [rbp-19Bh]
  int v87; // [rsp+60h] [rbp-198h]
  unsigned int v88; // [rsp+60h] [rbp-198h]
  NTSTATUS v89; // [rsp+60h] [rbp-198h]
  unsigned int v90; // [rsp+64h] [rbp-194h]
  unsigned int v91; // [rsp+68h] [rbp-190h]
  NTSTATUS v92; // [rsp+6Ch] [rbp-18Ch] BYREF
  int v93; // [rsp+70h] [rbp-188h]
  unsigned int v94; // [rsp+74h] [rbp-184h] BYREF
  unsigned int v95; // [rsp+78h] [rbp-180h]
  int v96; // [rsp+7Ch] [rbp-17Ch]
  LARGE_INTEGER StartingOffset; // [rsp+80h] [rbp-178h] BYREF
  unsigned int v98; // [rsp+88h] [rbp-170h]
  unsigned __int16 *v99; // [rsp+90h] [rbp-168h]
  LARGE_INTEGER v100; // [rsp+98h] [rbp-160h]
  unsigned int v101; // [rsp+A0h] [rbp-158h]
  __int64 v102; // [rsp+A8h] [rbp-150h] BYREF
  __int64 *v103; // [rsp+B0h] [rbp-148h]
  int v104; // [rsp+B8h] [rbp-140h]
  int v105; // [rsp+BCh] [rbp-13Ch]
  int v106; // [rsp+C0h] [rbp-138h]
  LARGE_INTEGER v107; // [rsp+C8h] [rbp-130h]
  LARGE_INTEGER v108; // [rsp+D0h] [rbp-128h]
  unsigned __int16 *v109; // [rsp+D8h] [rbp-120h]
  __int64 v110; // [rsp+E0h] [rbp-118h]
  void *v111; // [rsp+E8h] [rbp-110h]
  __int64 v112; // [rsp+F0h] [rbp-108h]
  LARGE_INTEGER v113; // [rsp+F8h] [rbp-100h] BYREF
  int v114; // [rsp+100h] [rbp-F8h] BYREF
  int v115; // [rsp+104h] [rbp-F4h]
  int v116; // [rsp+108h] [rbp-F0h]
  int v117; // [rsp+10Ch] [rbp-ECh]
  __int64 v118; // [rsp+110h] [rbp-E8h]
  unsigned __int16 *v119; // [rsp+118h] [rbp-E0h]
  __int64 v120; // [rsp+120h] [rbp-D8h]
  int v121; // [rsp+128h] [rbp-D0h]
  int v122; // [rsp+12Ch] [rbp-CCh]
  unsigned __int16 *v123; // [rsp+130h] [rbp-C8h]
  __int64 v124; // [rsp+138h] [rbp-C0h]
  __int64 v125; // [rsp+140h] [rbp-B8h]
  __int64 v126; // [rsp+148h] [rbp-B0h]
  LARGE_INTEGER v127; // [rsp+150h] [rbp-A8h]
  __int64 v128; // [rsp+158h] [rbp-A0h]
  __int64 v129; // [rsp+160h] [rbp-98h]
  __int64 v130; // [rsp+168h] [rbp-90h]
  __int64 *v131; // [rsp+170h] [rbp-88h]
  unsigned __int16 *v132; // [rsp+178h] [rbp-80h]
  unsigned __int16 *v133; // [rsp+180h] [rbp-78h] BYREF
  __int64 v134; // [rsp+188h] [rbp-70h]
  _IO_STATUS_BLOCK v135; // [rsp+190h] [rbp-68h] BYREF
  struct _KEVENT Event; // [rsp+1A0h] [rbp-58h] BYREF
  __int64 v137; // [rsp+1B8h] [rbp-40h]

  v104 = 0;
  v105 = 0;
  v117 = 0;
  v115 = 0;
  v100.QuadPart = 0LL;
  v108.QuadPart = 0LL;
  v91 = 0;
  v98 = 0;
  v81 = 0;
  v114 = 0;
  v122 = 0;
  v6 = LfsZeroLsn;
  v130 = LfsZeroLsn;
  v7 = 0;
  v96 = 0;
  v92 = 0;
  v116 = 0;
  v121 = 0;
  v82 = 0;
  v132 = 0LL;
  v103 = &v102;
  v102 = (__int64)&v102;
  v8 = 0LL;
  v125 = 0LL;
  v9 = 0LL;
  v124 = 0LL;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v126 = 4096LL;
  if ( a4 )
    *(_DWORD *)(a1 + 428) |= 0x1000u;
  v34 = (_QWORD *)(a1 + 128);
  if ( (_QWORD *)*v34 == v34 )
    goto LABEL_198;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  LODWORD(v32) = a2;
  if ( a2 > **(_QWORD **)(a1 + 200) )
  {
    v63 = *(_QWORD *)(a1 + 136) - 8LL;
    v119 = (unsigned __int16 *)v63;
    if ( (*(_BYTE *)(a1 + 428) & 8) != 0 && (*(_BYTE *)(v63 + 108) & 0x20) == 0 )
    {
      v123 = (unsigned __int16 *)(*(_QWORD *)(v63 + 72) + (*(_DWORD *)(v63 + 64) & (unsigned int)-*(_DWORD *)(a1 + 40)));
      v32 = *((_QWORD *)v123 + 4);
    }
    else
    {
      v32 = *(_QWORD *)(v63 + 88);
    }
    LODWORD(a2) = v32;
    if ( (*(_DWORD *)(v63 + 108) & 0x20) != 0 )
    {
      v33 = 1;
      a3 = 1;
    }
    else
    {
      v33 = 0;
      a3 = 0;
      v9 = v32;
      v124 = v32;
    }
  }
  else
  {
    v33 = a3;
  }
  v31 = *v34 - 8LL;
  v99 = (unsigned __int16 *)v31;
  v129 = v31;
  v35 = *(_QWORD *)(a1 + 264);
  v137 = v35;
  v107 = v127;
  v110 = v118;
  v16 = v120;
  v36 = v128;
  v28 = 0;
  while ( (v28 & 1) == 0 )
  {
    LOBYTE(v28) = v33;
    LfsFindFirstIo(a1, v32, v28, v31, (__int64)&v133, (__int64)&StartingOffset, (__int64)&v114, (__int64)&v94);
    v55 = *(unsigned int *)(a1 + 40);
    v57 = v94;
    v93 = v94 * *(_DWORD *)(a1 + 40);
    v106 = v93;
    v37 = v114;
    v85 = v114;
    v95 = v114 & 4;
    if ( (v114 & 4) != 0 )
    {
      v86 = (v99[54] & 0x40) != 0;
      v107 = StartingOffset;
      v127 = StartingOffset;
      v56 = *(LARGE_INTEGER *)(a1 + 160);
      StartingOffset = v56;
      v38 = (unsigned int)(2 * v55);
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        v110 = (unsigned int)(2 * v55);
        if ( v56.QuadPart == v38 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v55);
          goto LABEL_4;
        }
        *(_QWORD *)(a1 + 160) = v38;
      }
      else
      {
        if ( v56.QuadPart == v38 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v55);
LABEL_4:
          v110 = v55;
          v118 = v55;
          goto LABEL_5;
        }
        *(_QWORD *)(a1 + 160) = v38;
        v38 = (unsigned int)(17 * v55);
        v110 = v38;
      }
      v118 = v38;
    }
    else
    {
      v86 = 0;
      v56 = StartingOffset;
    }
LABEL_5:
    v10 = v37 & 2;
    v87 = v10;
    if ( (v37 & 2) != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))LfsReleaseLfcb)(a1, v55, (LARGE_INTEGER)v56.QuadPart);
      v56 = StartingOffset;
      v10 = v87;
      v57 = v94;
    }
    if ( !v10 )
    {
      v11 = 0;
      v101 = 0;
      v12 = (__int64)v99;
      v112 = (__int64)v99;
      v119 = v99;
      for ( i = 1; ; ++i )
      {
        v90 = i;
        if ( i > v57 )
        {
          if ( (v85 & 6) == 0 )
          {
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))LfsReleaseLfcb)(a1, v55, (LARGE_INTEGER)v56.QuadPart);
            v56 = StartingOffset;
            v12 = v112;
            v11 = v101;
          }
          if ( !v95 && v11 )
          {
            MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v12 + 72) + *(_DWORD *)(v12 + 52) - v11), v11);
            v56 = StartingOffset;
          }
          v20 = v81;
          goto LABEL_33;
        }
        v14 = (unsigned __int16 *)(*(_QWORD *)(v12 + 72) + *(unsigned int *)(v12 + 52));
        v109 = v14;
        v123 = v14;
        if ( !v95 )
        {
          v15 = v14;
          goto LABEL_12;
        }
        if ( i != 1 )
        {
          v111 = (void *)(v56.QuadPart + *(_QWORD *)(a1 + 528) + *(_DWORD *)(a1 + 40) * (i - 1) - v110);
          goto LABEL_25;
        }
        v39 = v107;
        if ( *(__int16 *)(a1 + 422) >= 2 )
        {
          v40 = *((_QWORD *)v14 + 1);
          v41.QuadPart = -*(_DWORD *)(a1 + 40) & (v40 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                 - 3));
          v42 = v40 >> *(_DWORD *)(a1 + 124);
          v134 = v42;
          if ( v41.QuadPart > v107.QuadPart )
            v134 = ++v42;
          if ( *(_QWORD *)(a1 + 176) != v107.QuadPart )
          {
            *(_QWORD *)(a1 + 168) = v42;
            *(LARGE_INTEGER *)(a1 + 176) = v39;
LABEL_120:
            *(_DWORD *)(a1 + 184) = 0;
            *(_DWORD *)(a1 + 188) = 0;
            goto LABEL_79;
          }
          if ( *(_QWORD *)(a1 + 168) < v42 )
          {
            *(_QWORD *)(a1 + 168) = v42;
            goto LABEL_120;
          }
        }
LABEL_79:
        v43 = *(unsigned int *)(a1 + 184);
        if ( (_DWORD)v43 )
        {
          v93 -= v43;
          v106 = v93;
          v107.QuadPart = v43 + v39.QuadPart;
          v127.QuadPart = v43 + v39.QuadPart;
          v56.QuadPart += v43;
          StartingOffset = v56;
          v57 -= (unsigned int)v43 / *(_DWORD *)(a1 + 40);
          v94 = v57;
        }
        v111 = (void *)(v56.QuadPart + *(_QWORD *)(a1 + 528) - v110);
        IoBuildPartialMdl(*(PMDL *)(a1 + 512), *(PMDL *)(a1 + 520), v111, v57 * *(_DWORD *)(a1 + 40));
        v14 = v109;
        i = v90;
LABEL_25:
        v88 = i - 1;
        v18 = *(unsigned int *)(a1 + 40);
        v109 = (unsigned __int16 *)((char *)v14 + *(_DWORD *)(a1 + 184) + (unsigned int)v18 * (i - 1));
        v123 = v109;
        memmove(v111, v109, v18);
        v57 = v94;
        v14 = v109;
        if ( v90 == v94 )
        {
          v36 = *((_QWORD *)v109 + 1);
          v128 = v36;
          if ( *(__int16 *)(a1 + 422) < 2 )
          {
LABEL_177:
            v15 = v111;
            *((_QWORD *)v111 + 1) = v107.QuadPart + v88 * *(_DWORD *)(a1 + 40);
            goto LABEL_28;
          }
          v44 = *(_DWORD *)(a1 + 184);
          v105 = v44;
          v115 = v44;
          v45 = *(_DWORD *)(a1 + 40);
          v117 = v44 + v94 * v45;
          v115 = v117;
          if ( v45 - (unsigned int)v109[12] < *(unsigned __int16 *)(a1 + 96) )
            v104 = v44 + v94 * v45;
          else
            v104 = v45 * (v94 - 1) + v44;
          v105 = v104;
        }
        if ( *(__int16 *)(a1 + 422) < 2 )
          goto LABEL_177;
        v19 = v111;
        *((_DWORD *)v111 + 15) = v107.LowPart + v88 * *(_DWORD *)(a1 + 40);
        v15 = v19;
LABEL_28:
        v12 = v112;
        i = v90;
        v11 = v101;
LABEL_12:
        v15[11] = i;
        v15[10] = v57;
        if ( (*((_DWORD *)v14 + 4) & 1) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 428) & 8) == 0 || (*(_DWORD *)(v12 + 108) & 0x20) != 0 )
            v16 = *(_QWORD *)(v12 + 96);
          else
            v16 = *((_QWORD *)v14 + 4);
          v120 = v16;
          v81 = 1;
        }
        v55 = v95;
        if ( !v95 )
        {
          if ( i == v57 )
          {
            v52 = *(unsigned int *)(a1 + 40);
            if ( (_DWORD)v52 != 4096 )
            {
              v69 = *(unsigned int *)(v12 + 52);
              v70 = *(_QWORD *)(v12 + 40);
              v55 = v95;
              if ( !((v70 + v69) % v126) && v69 + v70 + v52 < *(_QWORD *)(a1 + 32) )
              {
                v93 += v52;
                v106 = v93;
              }
              v57 = v94;
            }
            i = v90;
          }
          *(_DWORD *)(v12 + 52) += *(_DWORD *)(a1 + 40);
          v11 += *(_DWORD *)(a1 + 40);
          v101 = v11;
        }
        if ( i < v57 )
        {
          v17 = *(_DWORD *)(v12 + 52);
          if ( *(_DWORD *)(v12 + 48) == v17 )
          {
            if ( !(_DWORD)v55 )
            {
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v12 + 72) + v17 - v11), v11);
              v11 = 0;
              v101 = 0;
              v12 = v112;
              i = v90;
              v57 = v94;
            }
            v12 = *(_QWORD *)(v12 + 8) - 8LL;
            v112 = v12;
            v119 = (unsigned __int16 *)v12;
          }
        }
        v56 = StartingOffset;
      }
    }
    v58 = *(_DWORD **)(a1 + 528);
    IoBuildPartialMdl(*(PMDL *)(a1 + 512), *(PMDL *)(a1 + 520), v58, *(_DWORD *)(a1 + 40));
    *v58 = 1381258066;
    *((_QWORD *)v58 + 1) = LfsLi0;
    *((_WORD *)v58 + 2) = *(_WORD *)(a1 + 416);
    *((_WORD *)v58 + 3) = *(_WORD *)(a1 + 418);
    v58[4] = *(_DWORD *)(a1 + 40);
    v58[5] = *(_DWORD *)(a1 + 40);
    *((_WORD *)v58 + 12) = *(_WORD *)(a1 + 76);
    *((_WORD *)v58 + 14) = *(_WORD *)(a1 + 422);
    *((_WORD *)v58 + 13) = *(_WORD *)(a1 + 424);
    if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
    {
      *(_WORD *)(*((_QWORD *)v99 + 9) + 14LL) &= ~1u;
      if ( *(__int16 *)(a1 + 422) >= 2 )
        *(_DWORD *)(a1 + 192) = 16 * *(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 428) |= 2u;
    }
    memmove((char *)v58 + *(unsigned int *)(a1 + 76), *((const void **)v99 + 9), *((unsigned int *)v99 + 12));
    v59 = v99;
    v16 = *((_QWORD *)v99 + 11);
    v120 = v16;
    v20 = 1;
    v81 = 1;
    v60 = *(_DWORD *)(a1 + 40);
    v93 = v60;
    v106 = v60;
    *((_DWORD *)v99 + 12) = 0;
    *((_DWORD *)v59 + 13) = v60;
    v56 = StartingOffset;
LABEL_33:
    v21 = v85;
    if ( (v85 & 6) != 0 )
    {
      v22 = v100;
      if ( v100.QuadPart )
      {
        v54 = LfsZeroLsn;
        if ( v82 )
          v54 = v6;
        LOBYTE(v80) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v79) = v85 & 4;
        LOBYTE(IoStatusBlock) = 0;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD))LfsFlushLfcbPriv)(
          a1,
          (LARGE_INTEGER)v100.QuadPart,
          v91,
          v54,
          IoStatusBlock,
          v79,
          v80,
          &v102,
          &v92,
          &v113);
        v22.QuadPart = 0LL;
        v100.QuadPart = 0LL;
        v108.QuadPart = 0LL;
        v82 = 0;
        v91 = 0;
        v98 = 0;
        v96 = v92;
        v56 = StartingOffset;
      }
      **(LARGE_INTEGER **)(a1 + 496) = v56;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v93;
      if ( v95 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))LfsReleaseLfcb)(
          a1,
          (LARGE_INTEGER)v22.QuadPart,
          (LARGE_INTEGER)v56.QuadPart);
        if ( *(_QWORD *)(a1 + 568) )
        {
          if ( v36 > v8 )
          {
            _guard_dispatch_icall_fptr();
            v8 = v36;
            v125 = v36;
          }
        }
      }
      if ( (v85 & 2) != 0 && qword_1C0070338 )
      {
        v116 = _guard_dispatch_icall_fptr();
        v121 = v116;
      }
      v89 = IoSynchronousPageWrite(*(PFILE_OBJECT *)(a1 + 24), *(PMDL *)(a1 + 520), &StartingOffset, &Event, &v135);
      if ( v89 == 259 )
      {
        v23 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      else
      {
        KeResetEvent(&Event);
        v23 = v89;
      }
      if ( v23 < 0 || v135.Status < 0 )
      {
        Status = v96;
        if ( v96 >= 0 )
        {
          if ( v23 >= 0 )
          {
            if ( v135.Status < 0 )
              Status = v135.Status;
            v96 = Status;
            v92 = Status;
          }
          else
          {
            v96 = v23;
            v92 = v23;
          }
          v113 = StartingOffset;
        }
      }
    }
    else
    {
      if ( *(_QWORD *)(a1 + 568) && v20 && v16 > v8 )
      {
        if ( v16 > v9 )
          v9 = v16;
        v124 = v9;
        _guard_dispatch_icall_fptr();
        v8 = v9;
        v125 = v9;
        v56 = StartingOffset;
        v21 = v85;
      }
      v49 = v100;
      if ( !v100.QuadPart )
      {
        v49 = v56;
        v100 = v56;
        v108 = v56;
        v50 = v93;
LABEL_107:
        v98 = v50;
        v91 = v50;
        goto LABEL_108;
      }
      v50 = v91;
      v51 = v56.QuadPart < v100.QuadPart;
      if ( v56.QuadPart > v100.QuadPart )
      {
        v50 = v93 + v91;
        goto LABEL_107;
      }
      while ( v51 || v50 >= 0x100000 )
      {
        v68 = LfsZeroLsn;
        if ( v82 )
          v68 = v6;
        LOBYTE(v80) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v79) = v21 & 4;
        LOBYTE(IoStatusBlock) = 0;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD))LfsFlushLfcbPriv)(
          a1,
          (LARGE_INTEGER)v49.QuadPart,
          v50,
          v68,
          IoStatusBlock,
          v79,
          v80,
          &v102,
          &v92,
          &v113);
        v56 = StartingOffset;
        if ( StartingOffset.QuadPart < v100.QuadPart )
        {
          v49 = StartingOffset;
          v108 = StartingOffset;
          v50 = v93;
        }
        else
        {
          v49.QuadPart = 0LL;
          v108.QuadPart = 0LL;
          v50 = 0;
        }
        v98 = v50;
        v91 = v50;
        v100 = v49;
        v82 = 0;
        v96 = v92;
        v21 = v85;
LABEL_108:
        v51 = v56.QuadPart < v49.QuadPart;
      }
    }
    v24 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v24, 1u);
    else
      ExAcquireResourceSharedLite(v24, 1u);
    if ( (v85 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 184) = v104;
      *(_DWORD *)(a1 + 188) = v117;
    }
    if ( (v85 & 2) != 0 && qword_1C0070338 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v61 = *(_QWORD *)(a1 + 352);
      if ( *(_QWORD *)(a1 + 344) < v61 )
        *(_QWORD *)(a1 + 344) = v61;
      if ( v61 < v35 )
        *(_QWORD *)(a1 + 352) = v35;
      if ( v116 < 0 )
        ++*(_DWORD *)(a1 + 364);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    if ( v81 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      if ( (v85 & 2) != 0 )
      {
        *(_QWORD *)(a1 + 288) = v16;
        v25 = v100;
      }
      else
      {
        v25 = v100;
        if ( v100.QuadPart )
        {
          v53 = *(_QWORD *)(a1 + 280);
          if ( v53 <= v16 && (!v82 || v6 < v16 && v53 <= v6) )
          {
            v6 = v16;
            v130 = v16;
            v82 = 1;
          }
        }
        else if ( *(_QWORD *)(a1 + 280) < v16 )
        {
          *(_QWORD *)(a1 + 280) = v16;
        }
      }
      if ( !v25.QuadPart )
      {
        v26 = (__int64 *)(a1 + 472);
        v27 = *(__int64 **)(a1 + 472);
        v131 = v27;
        while ( v27 != v26 && v16 > v27[5] )
        {
          v65 = (__int64 *)*v27;
          v66 = (__int64 **)v27[1];
          if ( *(__int64 **)(*v27 + 8) != v27 || *v66 != v27 )
            __fastfail(3u);
          *v66 = v65;
          v65[1] = (__int64)v66;
          KeSetEvent((PRKEVENT)(v27 + 2), 0, 0);
          v26 = (__int64 *)(a1 + 472);
          v27 = *(__int64 **)(a1 + 472);
          v131 = v27;
        }
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    v28 = v85;
    if ( (v85 & 2) != 0 )
    {
      if ( v96 >= 0 )
      {
        *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
        v122 = 0;
      }
      v29 = v99;
      if ( v135.Status >= 0 )
      {
        v62 = *(_DWORD *)(*((_QWORD *)v99 + 9) + 40LL);
        if ( *(_DWORD *)(a1 + 488) != v62 )
          *(_DWORD *)(a1 + 488) = v62;
      }
    }
    else
    {
      v29 = v99;
    }
    v30 = v85 & 4;
    if ( (v85 & 4) == 0 || v86 )
    {
      v119 = v29;
      do
      {
        v46 = v29 + 4;
        v47 = (unsigned __int16 *)*((_QWORD *)v29 + 1);
        v109 = v47;
        if ( !v30 && *((_DWORD *)v29 + 12) > *((_DWORD *)v29 + 13) )
          break;
        v48 = (unsigned __int16 **)*((_QWORD *)v29 + 2);
        if ( *((unsigned __int16 **)v47 + 1) != v46 || *v48 != v46 )
          __fastfail(3u);
        *v48 = v47;
        *((_QWORD *)v47 + 1) = v48;
        if ( v100.QuadPart )
        {
          v64 = v103;
          *(_QWORD *)v46 = &v102;
          *((_QWORD *)v29 + 2) = v64;
          if ( (__int64 *)*v64 != &v102 )
            __fastfail(3u);
          *v64 = (__int64)v46;
          v103 = (__int64 *)(v29 + 4);
        }
        else
        {
          LfsDeallocateLbcb(a1, v29);
          v47 = v109;
          v29 = v99;
        }
        v132 = v29;
        if ( (v85 & 4) != 0 )
          break;
        v29 = v47 - 4;
        v99 = v47 - 4;
        v119 = v47 - 4;
        v30 = 0;
      }
      while ( v47 != (unsigned __int16 *)(a1 + 128) );
      v28 = v85;
    }
    LODWORD(v31) = (_DWORD)v133;
    v99 = v133;
    v129 = (__int64)v133;
    LODWORD(v32) = a2;
    v33 = a3;
  }
  if ( v100.QuadPart )
  {
    v67 = LfsZeroLsn;
    if ( v82 )
      v67 = v6;
    LOBYTE(v80) = IsResourceAcquiredExclusiveLite;
    LOBYTE(v79) = v28 & 4;
    LOBYTE(IoStatusBlock) = 0;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD))LfsFlushLfcbPriv)(
      a1,
      (LARGE_INTEGER)v100.QuadPart,
      v91,
      v67,
      IoStatusBlock,
      v79,
      v80,
      &v102,
      &v92,
      &v113);
    v108.QuadPart = 0LL;
    v98 = 0;
    v7 = v92;
  }
  else
  {
    v7 = v96;
  }
LABEL_198:
  v72 = *(_QWORD *)(a1 + 456);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v72 + 120));
  if ( a4 )
    *(_DWORD *)(a1 + 428) &= ~0x1000u;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_DWORD *)(v72 + 176) = 0;
  v73 = (_QWORD *)(a1 + 472);
  while ( 1 )
  {
    v74 = (_QWORD *)*v73;
    if ( (_QWORD *)*v73 == v73 )
      break;
    v75 = *(_QWORD *)(a1 + 288);
    if ( *(_QWORD *)(a1 + 280) > v75 )
      v75 = *(_QWORD *)(a1 + 280);
    v76 = *v74;
    v51 = v75 < v74[5];
    v77 = (_QWORD *)v74[1];
    if ( v51 )
    {
      if ( *(_QWORD **)(v76 + 8) != v74 || (_QWORD *)*v77 != v74 )
        __fastfail(3u);
      *v77 = v76;
      *(_QWORD *)(v76 + 8) = v77;
      KeSetEvent((PRKEVENT)(v74 + 2), 0, 0);
      break;
    }
    if ( *(_QWORD **)(v76 + 8) != v74 || (_QWORD *)*v77 != v74 )
      __fastfail(3u);
    *v77 = v76;
    *(_QWORD *)(v76 + 8) = v77;
    KeSetEvent((PRKEVENT)(v74 + 2), 0, 0);
  }
  if ( v7 < 0 )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 200) + 48LL) = v113;
    *(_DWORD *)(*(_QWORD *)(a1 + 200) + 44LL) = v7;
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 56LL) = *(_QWORD *)(a1 + 280);
    LfsIncrementFailedFlushCount(a1, (unsigned int)v7);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
  if ( v7 < 0 )
    _guard_dispatch_icall_fptr();
}
