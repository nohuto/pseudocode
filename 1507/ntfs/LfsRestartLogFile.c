/*
 * XREFs of LfsRestartLogFile @ 0x1C01206FC
 * Callers:
 *     LfsOpenLogFile @ 0x1C0120380 (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0011BEC (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C0024794 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     LfsPinOrMapData @ 0x1C009583C (LfsPinOrMapData.c)
 *     LfsDeallocateLfcb @ 0x1C00D8418 (LfsDeallocateLfcb.c)
 *     LfsDeallocateRestartArea @ 0x1C00DA690 (LfsDeallocateRestartArea.c)
 *     LfsAllocateRestartArea @ 0x1C00F4BAC (LfsAllocateRestartArea.c)
 *     LfsFindCurrentAvail @ 0x1C00F57B8 (LfsFindCurrentAvail.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C0121530 (LfsUpdateLfcbFromPgHeader.c)
 *     LfsReadRestart @ 0x1C01215E4 (LfsReadRestart.c)
 *     LfsAllocateLfcb @ 0x1C0121BB4 (LfsAllocateLfcb.c)
 *     LfsInitializeLogFilePriv @ 0x1C0121DC4 (LfsInitializeLogFilePriv.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C0121E18 (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C0121EC4 (LfsUpdateLfcbFromNoRestart.c)
 *     LfsFindLastLsn @ 0x1C0122230 (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C0123E34 (LfsUpdateLfcbFromRestart.c)
 *     LfsNormalizeBasicLogFile @ 0x1C01240FC (LfsNormalizeBasicLogFile.c)
 */

__int64 LfsRestartLogFile(__int64 a1, __int16 a2, int a3, ...)
{
  _WORD *v3; // r9
  _WORD *v5; // r12
  int v6; // r14d
  __int64 v7; // rcx
  __int64 Lfcb; // rbx
  int v9; // r8d
  int *v10; // rdi
  int *v11; // r15
  int v12; // eax
  _DWORD *v13; // r13
  char Restart; // al
  __int64 v15; // r9
  unsigned __int16 *v16; // rsi
  char v17; // al
  char v18; // cl
  bool v19; // r14
  int v20; // eax
  __int64 v21; // rax
  unsigned __int16 v22; // dx
  char v23; // al
  unsigned __int16 *v24; // rsi
  int v25; // eax
  int v26; // r15d
  unsigned __int16 *v27; // rsi
  char *v28; // rsi
  unsigned __int16 v29; // cx
  _WORD *v30; // rdx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rsi
  __int64 v34; // rcx
  __int64 v35; // rbx
  PFILE_OBJECT *v36; // r13
  int v37; // ecx
  int v38; // r8d
  unsigned __int16 v39; // dx
  char v40; // di
  char v41; // r15
  int v42; // ebx
  int v43; // r12d
  __int64 v44; // rdx
  __int64 v45; // rax
  unsigned __int16 v46; // dx
  bool v47; // zf
  unsigned __int16 v48; // cx
  __int64 v49; // rdx
  __int64 v50; // rcx
  ULONG v51; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v54; // rax
  PVOID v55; // rax
  __int64 v56; // r9
  __int64 v57; // rdx
  char v59; // [rsp+70h] [rbp-128h] BYREF
  char v60; // [rsp+71h] [rbp-127h]
  char v61; // [rsp+72h] [rbp-126h] BYREF
  char v62; // [rsp+73h] [rbp-125h]
  char v63; // [rsp+74h] [rbp-124h]
  char v64; // [rsp+75h] [rbp-123h] BYREF
  char v65; // [rsp+76h] [rbp-122h] BYREF
  char v66; // [rsp+77h] [rbp-121h] BYREF
  char v67; // [rsp+78h] [rbp-120h] BYREF
  char v68; // [rsp+79h] [rbp-11Fh] BYREF
  char v69; // [rsp+7Ah] [rbp-11Eh] BYREF
  char v70; // [rsp+7Bh] [rbp-11Dh]
  int v71; // [rsp+80h] [rbp-118h] BYREF
  unsigned __int16 v72; // [rsp+88h] [rbp-110h] BYREF
  char v73; // [rsp+90h] [rbp-108h]
  char v74; // [rsp+91h] [rbp-107h]
  char v75; // [rsp+92h] [rbp-106h]
  __int64 v76; // [rsp+98h] [rbp-100h]
  char *RestartArea; // [rsp+A0h] [rbp-F8h]
  unsigned __int16 *v78; // [rsp+A8h] [rbp-F0h] BYREF
  PVOID v79; // [rsp+B0h] [rbp-E8h] BYREF
  char v80[8]; // [rsp+B8h] [rbp-E0h] BYREF
  PVOID v81; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v82; // [rsp+C8h] [rbp-D0h]
  PFILE_OBJECT *v83; // [rsp+D0h] [rbp-C8h]
  __int64 v84; // [rsp+D8h] [rbp-C0h] BYREF
  _WORD *v85; // [rsp+E0h] [rbp-B8h]
  __int64 v86; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v87; // [rsp+F0h] [rbp-A8h] BYREF
  unsigned __int16 *v88; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v89; // [rsp+100h] [rbp-98h] BYREF
  int v90; // [rsp+108h] [rbp-90h] BYREF
  __int64 v91; // [rsp+110h] [rbp-88h] BYREF
  __int64 v92; // [rsp+118h] [rbp-80h]
  _WORD *v93; // [rsp+120h] [rbp-78h]
  PVOID Bcb; // [rsp+128h] [rbp-70h] BYREF
  __int64 v95; // [rsp+130h] [rbp-68h]
  _DWORD *v96; // [rsp+138h] [rbp-60h] BYREF
  PVOID v97; // [rsp+140h] [rbp-58h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+148h] [rbp-50h] BYREF
  PVOID Buffer; // [rsp+150h] [rbp-48h] BYREF
  __int16 v101; // [rsp+1A8h] [rbp+10h] BYREF
  int v102; // [rsp+1B0h] [rbp+18h] BYREF
  va_list va; // [rsp+1B8h] [rbp+20h]
  _WORD *v104; // [rsp+1B8h] [rbp+20h] BYREF
  __int64 v105; // [rsp+1C0h] [rbp+28h]
  __int64 v106; // [rsp+1C8h] [rbp+30h]
  __int64 v107; // [rsp+1D0h] [rbp+38h] BYREF
  va_list va1; // [rsp+1D0h] [rbp+38h]
  int *v109; // [rsp+1D8h] [rbp+40h]
  __int64 v110; // [rsp+1E0h] [rbp+48h]
  _DWORD *v111; // [rsp+1E8h] [rbp+50h]
  va_list va2; // [rsp+1F0h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v104 = va_arg(va1, _WORD *);
  v3 = v104;
  v105 = va_arg(va1, _QWORD);
  v106 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v107 = va_arg(va2, _QWORD);
  v109 = va_arg(va2, int *);
  v110 = va_arg(va2, _QWORD);
  v111 = va_arg(va2, _DWORD *);
  v102 = a3;
  v101 = a2;
  v85 = v104;
  v71 = 0;
  v72 = 1;
  v76 = 0LL;
  RestartArea = 0LL;
  v5 = 0LL;
  v93 = 0LL;
  v79 = 0LL;
  v81 = 0LL;
  v63 = 1;
  v60 = 0;
  v62 = 0;
  v92 = 0LL;
  v95 = LfsLi0;
  v87 = 0LL;
  LOBYTE(v3) = 1;
  LfsNormalizeBasicLogFile((_WORD **)va, &v71, &v72, v3);
  v6 = (int)v104;
  Lfcb = LfsAllocateLfcb(v7, v104, (unsigned int)v105);
  v76 = Lfcb;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(Lfcb + 456), 1u);
  *(_QWORD *)(Lfcb + 576) = v106;
  *(_QWORD *)(Lfcb + 584) = NtfsSendLogEvent;
  v83 = (PFILE_OBJECT *)(Lfcb + 24);
  *(_QWORD *)(Lfcb + 24) = a1;
  v10 = (int *)(Lfcb + 428);
  *(_DWORD *)(Lfcb + 428) |= 0x300u;
  v11 = v109;
  v12 = *v109;
  if ( (*v109 & 1) != 0 )
    *v10 = *(_DWORD *)(Lfcb + 428) | 0x400;
  if ( (v12 & 0x10) != 0 )
    *v10 |= 0x2000u;
  if ( (v12 & 0x20) != 0 )
    *v10 |= 0x80000u;
  v13 = v111;
  if ( (v12 & 4) != 0
    || (LOBYTE(v9) = 1,
        Restart = LfsReadRestart(
                    Lfcb,
                    v6,
                    v9,
                    (unsigned int)&v86,
                    (__int64)&v78,
                    (__int64)&v79,
                    (__int64)&v59,
                    (__int64)va1,
                    (__int64)&v65,
                    (__int64)&v61,
                    (__int64)&v102,
                    (__int64)&v101,
                    (__int64)&v84,
                    (__int64)v111),
        v15 = 0LL,
        !Restart) )
  {
LABEL_104:
    *v13 = 12;
    v37 = *v11;
    if ( (*v11 & 4) == 0 && !v65 )
    {
      *v13 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v37 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    v36 = v83;
    if ( (*v11 & 4) == 0 )
      goto LABEL_111;
    goto LABEL_110;
  }
  v16 = 0LL;
  v88 = 0LL;
  if ( !v86 )
  {
    *v10 &= ~0x100u;
    v17 = LfsReadRestart(
            Lfcb,
            v6,
            0,
            (unsigned int)&v89,
            (__int64)&v88,
            (__int64)&v81,
            (__int64)&v64,
            (__int64)&v69,
            (__int64)&v65,
            (__int64)&v67,
            (__int64)&v66,
            (__int64)&v68,
            (__int64)&v91,
            (__int64)v13);
    v18 = v17;
    v70 = v17;
    v15 = 0LL;
    if ( v17 )
    {
      if ( (_BYTE)v101 )
        goto LABEL_16;
      v18 = v17;
      if ( v68 )
        v18 = 0;
      v70 = v18;
    }
    if ( !(_BYTE)v101 )
    {
LABEL_19:
      if ( v18 )
        *v10 &= ~0x200u;
      v16 = v88;
      goto LABEL_24;
    }
LABEL_16:
    if ( !v18 || !v68 )
      goto LABEL_18;
    goto LABEL_19;
  }
  if ( (_BYTE)v101 )
  {
LABEL_18:
    LOBYTE(v101) = 0;
    goto LABEL_104;
  }
  *v10 &= ~0x200u;
  v18 = 0;
  v70 = 0;
LABEL_24:
  if ( !v18 )
    goto LABEL_47;
  if ( v91 <= v84 )
  {
    if ( (_BYTE)v107 )
    {
      if ( v69 )
      {
        v21 = v91;
        if ( v91 == v84 )
        {
          v22 = v16[14];
          if ( v78[14] == v22 )
          {
            if ( !(_BYTE)v102 || (v23 = 1, !v66) )
              v23 = 0;
            LOBYTE(v102) = v23;
          }
          else if ( (*((_BYTE *)v16 + v16[12] + 14) & 2) != 0 && v22 == 1 && v16[13] == 1 )
          {
            v86 = v89;
            v78 = v16;
            v59 = v64;
            LOBYTE(v107) = v69;
            v61 = v67;
            LOBYTE(v102) = 0;
            goto LABEL_42;
          }
        }
      }
    }
  }
  else
  {
    v19 = 1;
    v73 = 1;
    Bcb = 0LL;
    if ( v59 && v89 != 4096 )
    {
      v20 = LfsPinOrMapData(Lfcb, (LARGE_INTEGER)4096LL, 0x1000u, 0, 1, 1, v80, (PVOID *)&v96, &Bcb, v13);
      v15 = 0LL;
      if ( v20 >= 0 )
      {
        v19 = *v96 != 1145784387;
        v73 = v19;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v15 = 0LL;
      }
    }
    if ( v19 )
    {
      v86 = v89;
      v78 = v16;
      v59 = v64;
      LOBYTE(v107) = v69;
      v61 = v67;
      LOBYTE(v102) = v66;
      v21 = v91;
LABEL_42:
      v84 = v21;
    }
  }
LABEL_47:
  if ( v86 )
    *(_BYTE *)(Lfcb + 258) = 1;
  if ( (_BYTE)v107 )
  {
    v5 = (unsigned __int16 *)((char *)v78 + v78[12]);
    v93 = v5;
  }
  if ( v59 || (_BYTE)v101 || v5[6] == 0xFFFF )
  {
    if ( !LfsForceUpgrade || (*v11 & 8) != 0 )
      v38 = 1;
    else
      v38 = 2;
    v39 = !LfsForceUpgrade || (*v11 & 8) != 0;
    v40 = 0;
    v74 = 0;
    v41 = 0;
    v75 = 0;
    *v13 = 12;
    v60 = 1;
    v62 = 1;
    v42 = v71;
    v92 = (unsigned int)(2 * v71);
    if ( (_BYTE)v101 || !(_BYTE)v107 || v59 )
    {
      v82 = MEMORY[0xFFFFF78000000014];
      v42 = v71;
      v43 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v43 = *((_DWORD *)v93 + 10);
      LODWORD(v82) = v43;
      if ( v71 == *((_DWORD *)v78 + 4) )
      {
        if ( (__int64)v104 <= *((_QWORD *)v93 + 3) )
        {
          if ( (v93[7] & 1) == 0 )
          {
            v41 = 1;
            v75 = 1;
            v40 = 1;
            v74 = 1;
          }
          v60 = 0;
          v62 = 0;
        }
        else
        {
          v92 = *((_QWORD *)v93 + 3);
        }
      }
    }
    v33 = v76;
    LfsUpdateLfcbFromPgHeader(v76, v42, v38, v39, 1);
    LfsUpdateLfcbFromNoRestart(v33, (_DWORD)v104, v84, v72, v43, v40, v41);
    RestartArea = (char *)LfsAllocateRestartArea(v33, *(_DWORD *)(v33 + 84), 0);
    LfsUpdateRestartAreaFromLfcb(v33, RestartArea);
    *(_QWORD *)(v33 + 200) = v44;
    *(_QWORD *)(v33 + 208) = v44 + *(unsigned __int16 *)(v33 + 216);
    RestartArea = 0LL;
    if ( v79 )
    {
      CcUnpinData(v79);
      v79 = 0LL;
    }
    if ( v81 )
    {
      CcUnpinData(v81);
      v81 = 0LL;
    }
    v45 = v110;
    *(_QWORD *)(v33 + 496) = v110;
    *(_DWORD *)(v45 + 12) = v42;
    *(_QWORD *)(v45 + 16) = v33;
    v11 = v109;
    if ( (*v109 & 1) != 0 && v60 )
      ExRaiseStatus(-1073741662);
    v36 = v83;
  }
  else
  {
    v24 = v78;
    v25 = *((_DWORD *)v78 + 4);
    v26 = v71;
    if ( v71 != v25 )
    {
      v104 = v85;
      LOBYTE(v15) = v25 == 4096;
      LfsNormalizeBasicLogFile((_WORD **)va, &v71, &v72, v15);
      v26 = v71;
    }
    if ( v26 != *((_DWORD *)v24 + 4) || (v27 = v78, v26 != *((_DWORD *)v78 + 5)) )
      ExRaiseStatus(-1073741774);
    v63 = v61;
    LfsUpdateLfcbFromPgHeader(Lfcb, v26, v78[14], v78[13], v61);
    LfsUpdateLfcbFromRestart(Lfcb, v104, v5, v27[12]);
    v28 = (char *)LfsAllocateRestartArea(Lfcb, *(_DWORD *)(Lfcb + 84), 0);
    RestartArea = v28;
    v85 = (_WORD *)(Lfcb + 216);
    v29 = *(_WORD *)(Lfcb + 216);
    if ( v29 == 64 )
    {
      memmove(v28, v5, *(unsigned int *)(Lfcb + 236));
      v30 = v85;
    }
    else
    {
      memmove(v28, v5, v29);
      memmove(v28 + 64, (char *)v5 + (unsigned __int16)*v85, (unsigned __int16)v5[10] - (unsigned __int16)*v85);
      v31 = MEMORY[0xFFFFF78000000014];
      v82 = MEMORY[0xFFFFF78000000014];
      v28 = RestartArea;
      *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
      Lfcb = v76;
      *(_DWORD *)(v76 + 488) = v31;
      v30 = v85;
      *v85 = 64;
      *(_DWORD *)(Lfcb + 236) = 160 * *(unsigned __int16 *)(Lfcb + 256) + 64;
      *((_WORD *)v28 + 11) = *v30;
      *((_WORD *)v28 + 10) = *(_WORD *)(Lfcb + 236);
      v26 = v71;
    }
    if ( (_BYTE)v102 )
      *v10 |= 0x40000u;
    *((_WORD *)v28 + 7) &= ~2u;
    ++*((_DWORD *)v28 + 10);
    *(_QWORD *)(Lfcb + 200) = v28;
    *(_QWORD *)(Lfcb + 208) = &v28[(unsigned __int16)*v30];
    RestartArea = 0LL;
    if ( v79 )
    {
      CcUnpinData(v79);
      v79 = 0LL;
    }
    if ( v81 )
    {
      CcUnpinData(v81);
      v81 = 0LL;
    }
    v32 = v110;
    *(_QWORD *)(Lfcb + 496) = v110;
    *(_DWORD *)(v32 + 12) = v26;
    *(_QWORD *)(v32 + 16) = Lfcb;
    LfsFindLastLsn(Lfcb, v13);
    if ( (LfsForceUpgrade || (v33 = v76, *(__int16 *)(v76 + 422) < 2))
      && ((v33 = v76, !LfsForceUpgrade) || *(__int16 *)(v76 + 422) >= 2) )
    {
      v11 = v109;
    }
    else
    {
      v11 = v109;
      if ( (*v109 & 0x19) == 0 && *v13 == 11 )
      {
        LfsCaptureClientRestartArea((_QWORD *)v33, &v90, &v87, (__int64)v13);
        v95 = *(_QWORD *)(v33 + 280);
        LfsReleaseLfcb(v33);
        LfsDeallocateLfcb(v33, 1);
        v35 = LfsAllocateLfcb(v34, v104, (unsigned int)v105);
        v76 = v35;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 456), 1u);
        *(_DWORD *)(v35 + 232) = v90;
        *(_QWORD *)(v35 + 224) = v87;
        v87 = 0LL;
        *(_QWORD *)(v35 + 576) = v106;
        *(_QWORD *)(v35 + 584) = NtfsSendLogEvent;
        v36 = (PFILE_OBJECT *)(v35 + 24);
        *(_QWORD *)(v35 + 24) = a1;
        *(_DWORD *)(v35 + 428) |= 0x2000300u;
        v37 = *v11;
        if ( (*v11 & 0x20) != 0 )
          *(_DWORD *)(v35 + 428) |= 0x80000u;
LABEL_110:
        v60 = 1;
LABEL_111:
        if ( !LfsForceUpgrade || (v46 = 0, (v37 & 8) != 0) )
          v46 = 1;
        if ( !LfsForceUpgrade || (v47 = (v37 & 8) == 0, v48 = 2, !v47) )
          v48 = 1;
        LfsUpdateLfcbFromPgHeader(v76, v71, v48, v46, v63);
        v82 = MEMORY[0xFFFFF78000000014];
        v33 = v76;
        LfsUpdateLfcbFromNoRestart(v76, (_DWORD)v104, v95, v72, MEMORY[0xFFFFF78000000014], 0, 1);
        RestartArea = (char *)LfsAllocateRestartArea(v33, *(_DWORD *)(v33 + 84), 0);
        LfsUpdateRestartAreaFromLfcb(v33, RestartArea);
        *(_QWORD *)(v33 + 200) = v49;
        *(_QWORD *)(v33 + 208) = v49 + *(unsigned __int16 *)(v33 + 216);
        *(_BYTE *)(v33 + 258) = 1;
        RestartArea = 0LL;
        v50 = v110;
        *(_QWORD *)(v33 + 496) = v110;
        *(_DWORD *)(v50 + 12) = v71;
        *(_QWORD *)(v50 + 16) = v33;
        goto LABEL_119;
      }
    }
    LfsFindCurrentAvail(v33);
    v36 = v83;
    if ( v86 )
      *(_BYTE *)(v33 + 258) = 1;
  }
LABEL_119:
  if ( (*v11 & 1) == 0 )
  {
    v51 = (unsigned int)(34 * *(_DWORD *)(v33 + 40)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v51, 0x7273664Cu);
    *(_QWORD *)(v33 + 528) = PoolWithTag;
    memset(PoolWithTag, 0, v51);
    Mdl = IoAllocateMdl(*(PVOID *)(v33 + 528), v51, 0, 0, 0LL);
    *(_QWORD *)(v33 + 512) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v54 = IoAllocateMdl(*(PVOID *)(v33 + 528), 16 * *(_DWORD *)(v33 + 40), 0, 0, 0LL);
    *(_QWORD *)(v33 + 520) = v54;
    if ( !v54 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*(PMDL *)(v33 + 512));
    *(_DWORD *)(v33 + 248) = 2;
    v55 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *(_DWORD *)(v33 + 236)), 0x2073664Cu);
    *(_QWORD *)(v33 + 240) = v55;
    if ( !v55 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *(_QWORD *)(v33 + 32) - *(unsigned int *)(v33 + 40);
    CcMapData(*v36, &FileOffset, *(_DWORD *)(v33 + 40), 1u, &v97, &Buffer);
    CcUnpinData(v97);
    LOBYTE(v56) = v62;
    LOBYTE(v57) = v60;
    LfsInitializeLogFilePriv(v33, v57, v92, v56);
  }
  LfsReleaseLfcb(v33);
  if ( v79 )
    CcUnpinData(v79);
  if ( v81 )
    CcUnpinData(v81);
  if ( v63 && v11[1] < 2 )
    v11[1] = 2;
  return v33;
}
