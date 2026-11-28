/*
 * XREFs of LfsRestartLogFile @ 0x14025FB8C
 * Callers:
 *     LfsOpenLogFile @ 0x14025F858 (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x140023484 (LfsReleaseLfcb.c)
 *     Feature_1006627130__private_IsEnabledDeviceUsageNoInline @ 0x14004DB30 (Feature_1006627130__private_IsEnabledDeviceUsageNoInline.c)
 *     LfsCaptureClientRestartArea @ 0x140056748 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     LfsInitializeLogFilePriv @ 0x1400BB778 (LfsInitializeLogFilePriv.c)
 *     LfsReadRestart @ 0x1401B744C (LfsReadRestart.c)
 *     LfsPinOrMapData @ 0x1401B8108 (LfsPinOrMapData.c)
 *     LfsFindCurrentAvail @ 0x1401BB2DC (LfsFindCurrentAvail.c)
 *     LfsAllocateRestartArea @ 0x1401BB69C (LfsAllocateRestartArea.c)
 *     LfsDeallocateRestartArea @ 0x140243638 (LfsDeallocateRestartArea.c)
 *     LfsDeallocateLfcb @ 0x14025A048 (LfsDeallocateLfcb.c)
 *     LfsAllocateLfcb @ 0x140261F00 (LfsAllocateLfcb.c)
 *     LfsNormalizeBasicLogFile @ 0x14027E000 (LfsNormalizeBasicLogFile.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x140286A64 (LfsUpdateLfcbFromNoRestart.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x140289874 (LfsUpdateLfcbFromPgHeader.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x140291BBC (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsFindLastLsn @ 0x1402A7844 (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1402A968C (LfsUpdateLfcbFromRestart.c)
 */

__int64 __fastcall LfsRestartLogFile(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        LARGE_INTEGER FileOffset,
        int *a8,
        __int64 a9,
        _DWORD *a10)
{
  char v10; // dh
  char *v12; // r13
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 Lfcb; // rdi
  __int64 v17; // r9
  int v18; // eax
  int *v19; // r14
  int v20; // ecx
  _DWORD *v21; // r15
  __int64 v22; // r9
  unsigned __int16 *v23; // r14
  __int64 v24; // r12
  char v25; // cl
  bool v26; // bl
  __int64 v27; // rax
  unsigned __int16 v28; // r8
  bool v29; // al
  __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // rbx
  char *v33; // rax
  char *v34; // rbx
  unsigned __int16 v35; // ax
  unsigned int v36; // ecx
  unsigned int v37; // edx
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // eax
  int v42; // ecx
  char v43; // r15
  char LowPart; // r13
  ULONG v45; // ebx
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  int v48; // r8d
  BOOL v49; // r9d
  int v50; // ecx
  char v51; // bl
  char v52; // r14
  int v53; // r15d
  int v54; // r12d
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rax
  int v58; // r9d
  int v59; // r8d
  int v60; // ecx
  __int64 v61; // rdx
  __int64 v62; // rcx
  PMDL v63; // rax
  PVOID v64; // rax
  PIRP Irp; // [rsp+20h] [rbp-158h]
  bool v67; // [rsp+80h] [rbp-F8h] BYREF
  char v68; // [rsp+81h] [rbp-F7h] BYREF
  char v69; // [rsp+82h] [rbp-F6h] BYREF
  char v70; // [rsp+83h] [rbp-F5h] BYREF
  char v71; // [rsp+84h] [rbp-F4h] BYREF
  char v72; // [rsp+85h] [rbp-F3h] BYREF
  char v73; // [rsp+86h] [rbp-F2h]
  char v74; // [rsp+87h] [rbp-F1h] BYREF
  char v75; // [rsp+88h] [rbp-F0h] BYREF
  char v76; // [rsp+89h] [rbp-EFh] BYREF
  bool v77; // [rsp+8Ah] [rbp-EEh] BYREF
  char v78; // [rsp+8Bh] [rbp-EDh]
  char v79; // [rsp+8Ch] [rbp-ECh]
  unsigned __int16 v80; // [rsp+90h] [rbp-E8h] BYREF
  char v81; // [rsp+98h] [rbp-E0h]
  char v82; // [rsp+99h] [rbp-DFh]
  char v83; // [rsp+9Ah] [rbp-DEh]
  char v84; // [rsp+9Bh] [rbp-DDh]
  PVOID Buffer; // [rsp+A0h] [rbp-D8h] BYREF
  unsigned __int16 *v86; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v87; // [rsp+B0h] [rbp-C8h]
  char v88; // [rsp+B8h] [rbp-C0h]
  void *RestartArea; // [rsp+C0h] [rbp-B8h]
  PVOID v90; // [rsp+C8h] [rbp-B0h] BYREF
  PVOID v91; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v92; // [rsp+D8h] [rbp-A0h] BYREF
  PVOID v93; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v94; // [rsp+E8h] [rbp-90h] BYREF
  __int64 v95; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v96; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v97; // [rsp+100h] [rbp-78h] BYREF
  unsigned __int16 *v98; // [rsp+108h] [rbp-70h] BYREF
  __int64 v99; // [rsp+110h] [rbp-68h]
  __int64 v100; // [rsp+118h] [rbp-60h]
  _DWORD *v101; // [rsp+120h] [rbp-58h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp-50h] BYREF
  __int64 v103; // [rsp+130h] [rbp-48h]
  char *v104; // [rsp+138h] [rbp-40h]
  char v106; // [rsp+188h] [rbp+10h] BYREF
  char v107; // [rsp+189h] [rbp+11h]
  int v108; // [rsp+190h] [rbp+18h]
  __int64 v109; // [rsp+198h] [rbp+20h] BYREF

  v109 = a4;
  v108 = a3;
  v107 = v10;
  v87 = a4;
  LODWORD(Buffer) = 0;
  v80 = 1;
  v100 = 0LL;
  RestartArea = 0LL;
  v12 = 0LL;
  v70 = 0;
  v94 = 0LL;
  v86 = 0LL;
  v69 = 0;
  v68 = 0;
  v71 = 0;
  v67 = 0;
  v106 = 0;
  v92 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  LOBYTE(FileOffset.LowPart) = 1;
  LOBYTE(v108) = 0;
  v78 = 0;
  v99 = 0LL;
  LODWORD(v13) = LfsLi0;
  v97 = 0LL;
  LODWORD(v93) = 0;
  LOBYTE(a4) = 1;
  LfsNormalizeBasicLogFile(&v109, &Buffer, &v80, a4);
  v14 = v109;
  Lfcb = LfsAllocateLfcb(v15, v109, a5);
  v100 = Lfcb;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(Lfcb + 456), 1u);
  *(_QWORD *)(Lfcb + 584) = a6;
  *(_QWORD *)(Lfcb + 592) = NtfsSendLogEvent;
  *(_QWORD *)(Lfcb + 24) = a1;
  v18 = *(_DWORD *)(Lfcb + 428) | 0x300;
  *(_DWORD *)(Lfcb + 428) = v18;
  v19 = a8;
  v20 = *a8;
  if ( (*a8 & 1) != 0 )
  {
    v18 |= 0x400u;
    *(_DWORD *)(Lfcb + 428) = v18;
  }
  if ( (v20 & 0x10) != 0 )
  {
    v18 |= 0x2000u;
    *(_DWORD *)(Lfcb + 428) = v18;
  }
  if ( (v20 & 0x20) != 0 )
  {
    v18 |= 0x80000u;
    *(_DWORD *)(Lfcb + 428) = v18;
  }
  if ( (v20 & 0x80u) != 0 )
    *(_DWORD *)(Lfcb + 428) = v18 | 0x4000000;
  v21 = a10;
  if ( (v20 & 4) == 0 )
  {
    LOBYTE(v17) = 1;
    if ( LfsReadRestart(
           Lfcb,
           v19,
           v14,
           v17,
           &v94,
           (__int64 *)&v86,
           &v90,
           &v69,
           &v68,
           &v70,
           &v71,
           &v67,
           &v106,
           &v92,
           (__int64)a10) )
    {
      v73 = 0;
      v96 = 0LL;
      v23 = 0LL;
      v98 = 0LL;
      v75 = 0;
      v74 = 0;
      v76 = 0;
      v77 = 0;
      v72 = 0;
      v95 = 0LL;
      v24 = v94;
      if ( v94 )
      {
        if ( v106 )
        {
          v19 = a8;
LABEL_20:
          v106 = 0;
          goto LABEL_125;
        }
        *(_DWORD *)(Lfcb + 428) &= ~0x200u;
        v25 = 0;
        v73 = 0;
LABEL_27:
        if ( !v25 )
          goto LABEL_50;
        if ( v95 <= v92 )
        {
          if ( v68 )
          {
            if ( v74 )
            {
              v27 = v95;
              if ( v95 == v92 )
              {
                v28 = v23[14];
                if ( v86[14] == v28 )
                {
                  if ( !v67 || (v29 = 1, !v77) )
                    v29 = 0;
                  v67 = v29;
                }
                else if ( (*((_BYTE *)v23 + v23[12] + 14) & 2) != 0 && v28 == 1 && v23[13] == 1 )
                {
                  v24 = v96;
                  v94 = v96;
                  v86 = v23;
                  v69 = v75;
                  v68 = v74;
                  v71 = v76;
                  v67 = 0;
                  goto LABEL_45;
                }
              }
            }
          }
        }
        else
        {
          v26 = 1;
          v81 = 1;
          v101 = 0LL;
          Bcb = 0LL;
          v70 = 0;
          if ( v69 && v96 != 4096 )
          {
            LOBYTE(Irp) = 1;
            if ( (int)LfsPinOrMapData(
                        Lfcb,
                        (LARGE_INTEGER)4096LL,
                        0x1000u,
                        0,
                        (__int64)Irp,
                        1,
                        &v70,
                        (PVOID *)&v101,
                        &Bcb,
                        v21) >= 0 )
            {
              v26 = *v101 != 1145784387;
              v81 = v26;
            }
            if ( Bcb )
              CcUnpinData(Bcb);
          }
          if ( v26 )
          {
            v24 = v96;
            v94 = v96;
            v86 = v23;
            v69 = v75;
            v68 = v74;
            v71 = v76;
            v67 = v77;
            v27 = v95;
LABEL_45:
            v92 = v27;
          }
        }
LABEL_50:
        if ( v24 )
          *(_BYTE *)(Lfcb + 258) = 1;
        if ( v68 )
        {
          v12 = (char *)v86 + v86[12];
          v104 = v12;
          if ( (unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( *((_WORD *)v12 + 10) < 0x28u )
            {
              *v21 = 25;
              ExRaiseStatus(-1073741774);
            }
          }
        }
        if ( v69 || v106 || *((_WORD *)v12 + 6) == 0xFFFF )
        {
          if ( (*a8 & 0x80u) == 0 )
          {
            v50 = *a8 & 8;
            if ( !LfsForceUpgrade || v50 )
            {
              v48 = 1;
            }
            else
            {
              v48 = 2;
              v50 = 0;
            }
            v49 = !LfsForceUpgrade || v50;
          }
          else
          {
            v48 = 3;
            v49 = 0;
          }
          v51 = 0;
          v83 = 0;
          v52 = 0;
          v82 = 0;
          *v21 = 12;
          LOBYTE(v108) = 1;
          v79 = 1;
          v78 = 1;
          v84 = 1;
          v53 = (int)Buffer;
          v99 = (unsigned int)(2 * (_DWORD)Buffer);
          v103 = v99;
          if ( v106 || !v68 || v69 )
          {
            v87 = MEMORY[0xFFFFF78000000014];
            v54 = MEMORY[0xFFFFF78000000014];
          }
          else
          {
            v54 = *((_DWORD *)v12 + 10);
            LODWORD(v87) = v54;
            if ( (_DWORD)Buffer == *((_DWORD *)v86 + 4) )
            {
              v55 = *((_QWORD *)v12 + 3);
              if ( v109 <= v55 )
              {
                if ( (v12[14] & 1) == 0 )
                {
                  v52 = 1;
                  v82 = 1;
                  v51 = 1;
                  v83 = 1;
                }
                LOBYTE(v108) = 0;
                v79 = 0;
                v78 = 0;
                v84 = 0;
              }
              else
              {
                v99 = *((_QWORD *)v12 + 3);
                v103 = v55;
              }
            }
          }
          LfsUpdateLfcbFromPgHeader(Lfcb, (_DWORD)Buffer, v48, v49, 1);
          LfsUpdateLfcbFromNoRestart(Lfcb, v109, v92, v80, v54, v51, v52);
          RestartArea = LfsAllocateRestartArea(Lfcb, *(_DWORD *)(Lfcb + 84), 0);
          LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
          *(_QWORD *)(Lfcb + 200) = v56;
          *(_QWORD *)(Lfcb + 208) = v56 + *(unsigned __int16 *)(Lfcb + 216);
          RestartArea = 0LL;
          if ( v90 )
          {
            CcUnpinData(v90);
            v90 = 0LL;
          }
          if ( v91 )
          {
            CcUnpinData(v91);
            v91 = 0LL;
          }
          v57 = a9;
          *(_QWORD *)(Lfcb + 496) = a9;
          *(_DWORD *)(v57 + 12) = v53;
          *(_QWORD *)(v57 + 16) = Lfcb;
          v19 = a8;
          v43 = v108;
          if ( (*a8 & 1) != 0 && (_BYTE)v108 )
            ExRaiseStatus(-1073741662);
        }
        else
        {
          v30 = (__int64)v86;
          v31 = *((_DWORD *)v86 + 4);
          if ( (_DWORD)Buffer != v31 )
          {
            v109 = v87;
            LOBYTE(v22) = v31 == 4096;
            LfsNormalizeBasicLogFile(&v109, &Buffer, &v80, v22);
          }
          if ( (_DWORD)Buffer != *(_DWORD *)(v30 + 16) || (v32 = (__int64)v86, (_DWORD)Buffer != *((_DWORD *)v86 + 5)) )
            ExRaiseStatus(-1073741774);
          LOBYTE(FileOffset.LowPart) = v71;
          v88 = v71;
          LfsUpdateLfcbFromPgHeader(Lfcb, (_DWORD)Buffer, v86[14], v86[13], v71);
          LfsUpdateLfcbFromRestart(Lfcb, v109, v12, *(unsigned __int16 *)(v32 + 24));
          v33 = (char *)LfsAllocateRestartArea(Lfcb, *(_DWORD *)(Lfcb + 84), 0);
          v34 = v33;
          RestartArea = v33;
          if ( *(_WORD *)(Lfcb + 216) == 64 )
          {
            memmove(v33, v12, *(unsigned int *)(Lfcb + 236));
          }
          else
          {
            if ( (unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline() )
            {
              v35 = *(_WORD *)(Lfcb + 216);
              if ( v35 < 0x28u
                || (v36 = *((unsigned __int16 *)v12 + 10), v35 > (unsigned __int16)v36)
                || (v37 = *(_DWORD *)(Lfcb + 84), v35 > v37)
                || v36 > v37
                || v36 - v35 > v37 - 64 )
              {
                *v21 = 25;
                ExRaiseStatus(-1073741774);
              }
            }
            memmove(v34, v12, *(unsigned __int16 *)(Lfcb + 216));
            memmove(
              v34 + 64,
              &v12[*(unsigned __int16 *)(Lfcb + 216)],
              *((unsigned __int16 *)v12 + 10) - (unsigned __int64)*(unsigned __int16 *)(Lfcb + 216));
            v38 = MEMORY[0xFFFFF78000000014];
            v87 = MEMORY[0xFFFFF78000000014];
            *((_DWORD *)v34 + 10) = MEMORY[0xFFFFF78000000014];
            *(_DWORD *)(Lfcb + 488) = v38;
            *(_WORD *)(Lfcb + 216) = 64;
            *(_DWORD *)(Lfcb + 236) = 160 * *(unsigned __int16 *)(Lfcb + 256) + 64;
            *((_WORD *)v34 + 11) = 64;
            *((_WORD *)v34 + 10) = *(_WORD *)(Lfcb + 236);
          }
          if ( v67 )
            *(_DWORD *)(Lfcb + 428) |= 0x40000u;
          *((_WORD *)v34 + 7) &= ~2u;
          ++*((_DWORD *)v34 + 10);
          *(_QWORD *)(Lfcb + 200) = v34;
          *(_QWORD *)(Lfcb + 208) = &v34[*(unsigned __int16 *)(Lfcb + 216)];
          RestartArea = 0LL;
          if ( v90 )
          {
            CcUnpinData(v90);
            v90 = 0LL;
          }
          if ( v91 )
          {
            CcUnpinData(v91);
            v91 = 0LL;
          }
          v39 = a9;
          *(_QWORD *)(Lfcb + 496) = a9;
          *(_DWORD *)(v39 + 12) = (_DWORD)Buffer;
          *(_QWORD *)(v39 + 16) = Lfcb;
          LfsFindLastLsn(Lfcb, v21);
          if ( (LfsForceUpgrade || *(__int16 *)(Lfcb + 422) < 2) && (!LfsForceUpgrade || *(__int16 *)(Lfcb + 422) >= 2) )
          {
            v19 = a8;
          }
          else
          {
            v19 = a8;
            if ( (*a8 & 0x19) == 0 && *v21 == 11 )
            {
              LfsCaptureClientRestartArea((_QWORD *)Lfcb, &v93, &v97, (__int64)v21);
              v13 = *(_QWORD *)(Lfcb + 280);
              LfsReleaseLfcb(Lfcb);
              LfsDeallocateLfcb((char *)Lfcb, 1);
              Lfcb = LfsAllocateLfcb(v40, v109, a5);
              v100 = Lfcb;
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(Lfcb + 456), 1u);
              *(_DWORD *)(Lfcb + 232) = (_DWORD)v93;
              *(_QWORD *)(Lfcb + 224) = v97;
              v97 = 0LL;
              *(_QWORD *)(Lfcb + 584) = a6;
              *(_QWORD *)(Lfcb + 592) = NtfsSendLogEvent;
              *(_QWORD *)(Lfcb + 24) = a1;
              v41 = *(_DWORD *)(Lfcb + 428) | 0x2000300;
              *(_DWORD *)(Lfcb + 428) = v41;
              v42 = *v19;
              if ( (*v19 & 0x20) != 0 )
              {
                v41 |= 0x80000u;
                *(_DWORD *)(Lfcb + 428) = v41;
              }
              if ( (v42 & 0x80u) != 0 )
                *(_DWORD *)(Lfcb + 428) = v41 | 0x4000000;
              goto LABEL_131;
            }
          }
          LfsFindCurrentAvail(Lfcb);
          if ( v94 )
            *(_BYTE *)(Lfcb + 258) = 1;
          v43 = v108;
        }
        LowPart = FileOffset.LowPart;
        goto LABEL_93;
      }
      *(_DWORD *)(Lfcb + 428) &= ~0x100u;
      v19 = a8;
      v25 = LfsReadRestart(
              Lfcb,
              a8,
              v14,
              0LL,
              &v96,
              (__int64 *)&v98,
              &v91,
              &v75,
              &v74,
              &v70,
              &v76,
              &v77,
              &v72,
              &v95,
              (__int64)v21);
      v73 = v25;
      if ( v25 )
      {
        if ( v106 )
          goto LABEL_18;
        if ( v72 )
          v25 = 0;
        v73 = v25;
      }
      if ( !v106 )
      {
LABEL_21:
        if ( v25 )
          *(_DWORD *)(Lfcb + 428) &= ~0x200u;
        v23 = v98;
        goto LABEL_27;
      }
LABEL_18:
      if ( !v25 || !v72 )
        goto LABEL_20;
      goto LABEL_21;
    }
  }
LABEL_125:
  *v21 = 12;
  v42 = *v19;
  if ( (*v19 & 4) == 0 && !v70 )
  {
    *v21 = 10;
    ExRaiseStatus(-1073741774);
  }
  if ( (v42 & 1) != 0 )
    ExRaiseStatus(-1073741662);
  if ( (*v19 & 4) == 0 )
  {
    v43 = v108;
    goto LABEL_133;
  }
LABEL_131:
  v43 = 1;
  v79 = 1;
LABEL_133:
  if ( (v42 & 0x80u) == 0 )
  {
    v60 = v42 & 8;
    if ( !LfsForceUpgrade || v60 )
    {
      v58 = 1;
    }
    else
    {
      v60 = 0;
      v58 = 0;
    }
    if ( !LfsForceUpgrade || v60 )
      v59 = 1;
    else
      v59 = 2;
  }
  else
  {
    v58 = 0;
    v59 = 3;
  }
  LowPart = FileOffset.LowPart;
  LfsUpdateLfcbFromPgHeader(Lfcb, (_DWORD)Buffer, v59, v58, FileOffset.QuadPart);
  v87 = MEMORY[0xFFFFF78000000014];
  LfsUpdateLfcbFromNoRestart(Lfcb, v109, v13, v80, MEMORY[0xFFFFF78000000014], 0, 1);
  RestartArea = LfsAllocateRestartArea(Lfcb, *(_DWORD *)(Lfcb + 84), 0);
  LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
  *(_QWORD *)(Lfcb + 200) = v61;
  *(_QWORD *)(Lfcb + 208) = v61 + *(unsigned __int16 *)(Lfcb + 216);
  *(_BYTE *)(Lfcb + 258) = 1;
  RestartArea = 0LL;
  v62 = a9;
  *(_QWORD *)(Lfcb + 496) = a9;
  *(_DWORD *)(v62 + 12) = (_DWORD)Buffer;
  *(_QWORD *)(v62 + 16) = Lfcb;
LABEL_93:
  if ( (*v19 & 1) == 0 )
  {
    v93 = 0LL;
    Buffer = 0LL;
    FileOffset.QuadPart = 0LL;
    v45 = (unsigned int)(34 * *(_DWORD *)(Lfcb + 40)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v45, 0x7273664Cu);
    *(_QWORD *)(Lfcb + 528) = PoolWithTag;
    memset(PoolWithTag, 0, v45);
    Mdl = IoAllocateMdl(*(PVOID *)(Lfcb + 528), v45, 0, 0, 0LL);
    *(_QWORD *)(Lfcb + 512) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v63 = IoAllocateMdl(*(PVOID *)(Lfcb + 528), 16 * *(_DWORD *)(Lfcb + 40), 0, 0, 0LL);
    *(_QWORD *)(Lfcb + 520) = v63;
    if ( !v63 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*(PMDL *)(Lfcb + 512));
    *(_DWORD *)(Lfcb + 248) = 2;
    v64 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *(_DWORD *)(Lfcb + 236)), 0x2073664Cu);
    *(_QWORD *)(Lfcb + 240) = v64;
    if ( !v64 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *(_QWORD *)(Lfcb + 32) - *(unsigned int *)(Lfcb + 40);
    CcMapData(*(PFILE_OBJECT *)(Lfcb + 24), &FileOffset, *(_DWORD *)(Lfcb + 40), 1u, &v93, &Buffer);
    CcUnpinData(v93);
    LfsInitializeLogFilePriv(Lfcb, v43, v99, v78);
  }
  LfsReleaseLfcb(Lfcb);
  if ( v90 )
    CcUnpinData(v90);
  if ( v91 )
    CcUnpinData(v91);
  if ( LowPart && v19[1] < 2 )
    v19[1] = 2;
  return Lfcb;
}
