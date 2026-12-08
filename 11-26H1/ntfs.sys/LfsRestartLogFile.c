/*
 * XREFs of LfsRestartLogFile
 * Callers:
 *     LfsOpenLogFile
 * Callees:
 *     Feature_1006627130__private_IsEnabledDeviceUsageNoInline
 *     LfsAllocateLfcb
 *     LfsAllocateRestartArea
 *     LfsCaptureClientRestartArea
 *     LfsDeallocateLfcb
 *     LfsDeallocateRestartArea
 *     LfsFindCurrentAvail
 *     LfsFindLastLsn
 *     LfsInitializeLogFilePriv
 *     LfsNormalizeBasicLogFile
 *     LfsPinOrMapData
 *     LfsReadRestart
 *     LfsReleaseLfcb
 *     LfsUpdateLfcbFromNoRestart
 *     LfsUpdateLfcbFromPgHeader
 *     LfsUpdateLfcbFromRestart
 *     LfsUpdateRestartAreaFromLfcb
 *     memmove
 *     memset
 */

_DWORD *__fastcall LfsRestartLogFile(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        LARGE_INTEGER FileOffset,
        int *a8,
        __int64 a9,
        int *a10)
{
  __int64 v11; // r13
  unsigned __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rcx
  _DWORD *Lfcb; // rdi
  int v16; // eax
  int *v17; // r14
  int v18; // ecx
  int *v19; // r15
  unsigned __int16 *v20; // r14
  LARGE_INTEGER v21; // r12
  char v22; // cl
  bool v23; // bl
  signed __int64 v24; // rax
  unsigned __int16 v25; // r8
  bool v26; // al
  unsigned __int16 *v27; // rbx
  int v28; // eax
  unsigned __int16 *v29; // rbx
  char *v30; // rax
  char *v31; // rbx
  unsigned __int16 v32; // ax
  unsigned int v33; // ecx
  unsigned int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  int v38; // ecx
  char v39; // r15
  char v40; // r13
  ULONG v41; // ebx
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  __int16 v44; // r8
  __int16 v45; // r9
  int v46; // ecx
  char v47; // bl
  char v48; // r14
  int v49; // r15d
  ULONG LowPart; // r12d
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rax
  __int16 v54; // r9
  __int16 v55; // r8
  int v56; // ecx
  __int64 v57; // rdx
  __int64 v58; // rcx
  PMDL v59; // rax
  PVOID v60; // rax
  PIRP Irp; // [rsp+20h] [rbp-158h]
  bool v63; // [rsp+80h] [rbp-F8h] BYREF
  char v64; // [rsp+81h] [rbp-F7h] BYREF
  char v65; // [rsp+82h] [rbp-F6h] BYREF
  char v66; // [rsp+83h] [rbp-F5h] BYREF
  char v67; // [rsp+84h] [rbp-F4h] BYREF
  char v68; // [rsp+85h] [rbp-F3h] BYREF
  char v69; // [rsp+86h] [rbp-F2h]
  char v70; // [rsp+87h] [rbp-F1h] BYREF
  char v71; // [rsp+88h] [rbp-F0h] BYREF
  char v72; // [rsp+89h] [rbp-EFh] BYREF
  bool v73; // [rsp+8Ah] [rbp-EEh] BYREF
  char v74; // [rsp+8Bh] [rbp-EDh]
  char v75; // [rsp+8Ch] [rbp-ECh]
  unsigned __int16 v76; // [rsp+90h] [rbp-E8h] BYREF
  char v77; // [rsp+98h] [rbp-E0h]
  char v78; // [rsp+99h] [rbp-DFh]
  char v79; // [rsp+9Ah] [rbp-DEh]
  char v80; // [rsp+9Bh] [rbp-DDh]
  PVOID Buffer; // [rsp+A0h] [rbp-D8h] BYREF
  unsigned __int16 *v82; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v83; // [rsp+B0h] [rbp-C8h]
  char v84; // [rsp+B8h] [rbp-C0h]
  void *RestartArea; // [rsp+C0h] [rbp-B8h]
  PVOID v86; // [rsp+C8h] [rbp-B0h] BYREF
  PVOID v87; // [rsp+D0h] [rbp-A8h] BYREF
  signed __int64 v88; // [rsp+D8h] [rbp-A0h] BYREF
  PVOID v89; // [rsp+E0h] [rbp-98h] BYREF
  LARGE_INTEGER v90; // [rsp+E8h] [rbp-90h] BYREF
  signed __int64 v91; // [rsp+F0h] [rbp-88h] BYREF
  LARGE_INTEGER v92; // [rsp+F8h] [rbp-80h] BYREF
  char *v93; // [rsp+100h] [rbp-78h] BYREF
  unsigned __int16 *v94; // [rsp+108h] [rbp-70h] BYREF
  LONGLONG v95; // [rsp+110h] [rbp-68h]
  _DWORD *v96; // [rsp+118h] [rbp-60h]
  _DWORD *v97; // [rsp+120h] [rbp-58h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp-50h] BYREF
  LONGLONG v99; // [rsp+130h] [rbp-48h]
  __int64 v100; // [rsp+138h] [rbp-40h]
  char v102; // [rsp+188h] [rbp+10h] BYREF
  char v103; // [rsp+189h] [rbp+11h]
  int v104; // [rsp+190h] [rbp+18h]
  __int64 v105; // [rsp+198h] [rbp+20h] BYREF

  v105 = a4;
  v104 = a3;
  v103 = BYTE1(a2);
  v83 = a4;
  LODWORD(Buffer) = 0;
  v76 = 1;
  v96 = 0LL;
  RestartArea = 0LL;
  v11 = 0LL;
  v66 = 0;
  v90.QuadPart = 0LL;
  v82 = 0LL;
  v65 = 0;
  v64 = 0;
  v67 = 0;
  v63 = 0;
  v102 = 0;
  v88 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  LOBYTE(FileOffset.LowPart) = 1;
  LOBYTE(v104) = 0;
  v74 = 0;
  v95 = 0LL;
  v12 = LfsLi0;
  v93 = 0LL;
  LODWORD(v89) = 0;
  LfsNormalizeBasicLogFile(&v105, (unsigned int *)&Buffer, &v76, 1);
  v13 = v105;
  Lfcb = LfsAllocateLfcb(v14, v105, a5);
  v96 = Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_QWORD *)Lfcb + 73) = a6;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  *((_QWORD *)Lfcb + 3) = a1;
  v16 = Lfcb[107] | 0x300;
  Lfcb[107] = v16;
  v17 = a8;
  v18 = *a8;
  if ( (*a8 & 1) != 0 )
  {
    v16 |= 0x400u;
    Lfcb[107] = v16;
  }
  if ( (v18 & 0x10) != 0 )
  {
    v16 |= 0x2000u;
    Lfcb[107] = v16;
  }
  if ( (v18 & 0x20) != 0 )
  {
    v16 |= 0x80000u;
    Lfcb[107] = v16;
  }
  if ( (v18 & 0x80u) != 0 )
  {
    Lfcb[107] = v16 | 0x4000000;
  }
  v19 = a10;
  if ( (v18 & 4) == 0
    && LfsReadRestart((__int64)Lfcb, v17, v13, 1, &v90, &v82, &v86, &v65, &v64, &v66, &v67, &v63, &v102, &v88, a10) )
  {
    v69 = 0;
    v92.QuadPart = 0LL;
    v20 = 0LL;
    v94 = 0LL;
    v71 = 0;
    v70 = 0;
    v72 = 0;
    v73 = 0;
    v68 = 0;
    v91 = 0LL;
    v21 = v90;
    if ( v90.QuadPart )
    {
      if ( v102 )
      {
        v17 = a8;
LABEL_20:
        v102 = 0;
        goto LABEL_125;
      }
      Lfcb[107] &= ~0x200u;
      v22 = 0;
      v69 = 0;
LABEL_27:
      if ( !v22 )
      {
        goto LABEL_50;
      }
      if ( v91 <= v88 )
      {
        if ( v64 )
        {
          if ( v70 )
          {
            v24 = v91;
            if ( v91 == v88 )
            {
              v25 = v20[14];
              if ( v82[14] == v25 )
              {
                if ( !v63 || (v26 = 1, !v73) )
                {
                  v26 = 0;
                }
                v63 = v26;
              }
              else if ( (*((_BYTE *)v20 + v20[12] + 14) & 2) != 0 && v25 == 1 && v20[13] == 1 )
              {
                v21 = v92;
                v90 = v92;
                v82 = v20;
                v65 = v71;
                v64 = v70;
                v67 = v72;
                v63 = 0;
                goto LABEL_45;
              }
            }
          }
        }
      }
      else
      {
        v23 = 1;
        v77 = 1;
        v97 = 0LL;
        Bcb = 0LL;
        v66 = 0;
        if ( v65 && v92.QuadPart != 4096 )
        {
          LOBYTE(Irp) = 1;
          if ( (int)LfsPinOrMapData(
                      (__int64)Lfcb,
                      (LARGE_INTEGER)4096LL,
                      0x1000u,
                      0,
                      (__int64)Irp,
                      1,
                      &v66,
                      (PVOID *)&v97,
                      &Bcb,
                      v19) >= 0 )
          {
            v23 = *v97 != 1145784387;
            v77 = v23;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
          }
        }
        if ( v23 )
        {
          v21 = v92;
          v90 = v92;
          v82 = v20;
          v65 = v71;
          v64 = v70;
          v67 = v72;
          v63 = v73;
          v24 = v91;
LABEL_45:
          v88 = v24;
        }
      }
LABEL_50:
      if ( v21.QuadPart )
      {
        *((_BYTE *)Lfcb + 258) = 1;
      }
      if ( v64 )
      {
        v11 = (__int64)v82 + v82[12];
        v100 = v11;
        if ( (unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( *(_WORD *)(v11 + 20) < 0x28u )
          {
            *v19 = 25;
            ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
          }
        }
      }
      if ( v65 || v102 || *(_WORD *)(v11 + 12) == 0xFFFF )
      {
        if ( (*a8 & 0x80u) == 0 )
        {
          v46 = *a8 & 8;
          if ( !LfsForceUpgrade || v46 )
          {
            v44 = 1;
          }
          else
          {
            v44 = 2;
            v46 = 0;
          }
          v45 = !LfsForceUpgrade || v46;
        }
        else
        {
          v44 = 3;
          v45 = 0;
        }
        v47 = 0;
        v79 = 0;
        v48 = 0;
        v78 = 0;
        *v19 = 12;
        LOBYTE(v104) = 1;
        v75 = 1;
        v74 = 1;
        v80 = 1;
        v49 = (int)Buffer;
        v95 = (unsigned int)(2 * (_DWORD)Buffer);
        v99 = v95;
        if ( v102 || !v64 || v65 )
        {
          v83 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          LowPart = SharedUserData.SystemTime.LowPart;
        }
        else
        {
          LowPart = *(_DWORD *)(v11 + 40);
          LODWORD(v83) = LowPart;
          if ( (_DWORD)Buffer == *((_DWORD *)v82 + 4) )
          {
            v51 = *(_QWORD *)(v11 + 24);
            if ( v105 <= v51 )
            {
              if ( (*(_BYTE *)(v11 + 14) & 1) == 0 )
              {
                v48 = 1;
                v78 = 1;
                v47 = 1;
                v79 = 1;
              }
              LOBYTE(v104) = 0;
              v75 = 0;
              v74 = 0;
              v80 = 0;
            }
            else
            {
              v95 = *(_QWORD *)(v11 + 24);
              v99 = v51;
            }
          }
        }
        LfsUpdateLfcbFromPgHeader((__int64)Lfcb, (unsigned int)Buffer, v44, v45, 1);
        LfsUpdateLfcbFromNoRestart((__int64)Lfcb, v105, v88, v76, LowPart, v47, v48);
        RestartArea = LfsAllocateRestartArea((__int64)Lfcb, Lfcb[21], 0);
        LfsUpdateRestartAreaFromLfcb((__int64)Lfcb, (__int64)RestartArea);
        *((_QWORD *)Lfcb + 25) = v52;
        *((_QWORD *)Lfcb + 26) = v52 + *((unsigned __int16 *)Lfcb + 108);
        RestartArea = 0LL;
        if ( v86 )
        {
          CcUnpinData(v86);
          v86 = 0LL;
        }
        if ( v87 )
        {
          CcUnpinData(v87);
          v87 = 0LL;
        }
        v53 = a9;
        *((_QWORD *)Lfcb + 62) = a9;
        *(_DWORD *)(v53 + 12) = v49;
        *(_QWORD *)(v53 + 16) = Lfcb;
        v17 = a8;
        v39 = v104;
        if ( (*a8 & 1) != 0 && (_BYTE)v104 )
        {
          ExRaiseStatus(STATUS_MEDIA_WRITE_PROTECTED);
        }
      }
      else
      {
        v27 = v82;
        v28 = *((_DWORD *)v82 + 4);
        if ( (_DWORD)Buffer != v28 )
        {
          v105 = v83;
          LfsNormalizeBasicLogFile(&v105, (unsigned int *)&Buffer, &v76, v28 == 4096);
        }
        if ( (_DWORD)Buffer != *((_DWORD *)v27 + 4) || (v29 = v82, (_DWORD)Buffer != *((_DWORD *)v82 + 5)) )
        {
          ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
        }
        LOBYTE(FileOffset.LowPart) = v67;
        v84 = v67;
        LfsUpdateLfcbFromPgHeader((__int64)Lfcb, (unsigned int)Buffer, v82[14], v82[13], v67);
        LfsUpdateLfcbFromRestart((__int64)Lfcb, v105, v11, v29[12]);
        v30 = (char *)LfsAllocateRestartArea((__int64)Lfcb, Lfcb[21], 0);
        v31 = v30;
        RestartArea = v30;
        if ( *((_WORD *)Lfcb + 108) == 64 )
        {
          memmove(v30, (const void *)v11, (unsigned int)Lfcb[59]);
        }
        else
        {
          if ( (unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline() )
          {
            v32 = *((_WORD *)Lfcb + 108);
            if ( v32 < 0x28u
              || (v33 = *(unsigned __int16 *)(v11 + 20), v32 > (unsigned __int16)v33)
              || (v34 = Lfcb[21], v32 > v34)
              || v33 > v34
              || v33 - v32 > v34 - 64 )
            {
              *v19 = 25;
              ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
            }
          }
          memmove(v31, (const void *)v11, *((unsigned __int16 *)Lfcb + 108));
          memmove(
            v31 + 64,
            (const void *)(*((unsigned __int16 *)Lfcb + 108) + v11),
            *(unsigned __int16 *)(v11 + 20) - (unsigned __int64)*((unsigned __int16 *)Lfcb + 108));
          v83 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *((_DWORD *)v31 + 10) = SharedUserData.SystemTime.LowPart;
          Lfcb[122] = SharedUserData.SystemTime.LowPart;
          *((_WORD *)Lfcb + 108) = 64;
          Lfcb[59] = 160 * *((unsigned __int16 *)Lfcb + 128) + 64;
          *((_WORD *)v31 + 11) = 64;
          *((_WORD *)v31 + 10) = *((_WORD *)Lfcb + 118);
        }
        if ( v63 )
        {
          Lfcb[107] |= 0x40000u;
        }
        *((_WORD *)v31 + 7) &= ~2u;
        ++*((_DWORD *)v31 + 10);
        *((_QWORD *)Lfcb + 25) = v31;
        *((_QWORD *)Lfcb + 26) = &v31[*((unsigned __int16 *)Lfcb + 108)];
        RestartArea = 0LL;
        if ( v86 )
        {
          CcUnpinData(v86);
          v86 = 0LL;
        }
        if ( v87 )
        {
          CcUnpinData(v87);
          v87 = 0LL;
        }
        v35 = a9;
        *((_QWORD *)Lfcb + 62) = a9;
        *(_DWORD *)(v35 + 12) = (_DWORD)Buffer;
        *(_QWORD *)(v35 + 16) = Lfcb;
        LfsFindLastLsn((__int64)Lfcb, v19);
        if ( (LfsForceUpgrade || *((__int16 *)Lfcb + 211) < 2) && (!LfsForceUpgrade || *((__int16 *)Lfcb + 211) >= 2) )
        {
          v17 = a8;
        }
        else
        {
          v17 = a8;
          if ( (*a8 & 0x19) == 0 && *v19 == 11 )
          {
            LfsCaptureClientRestartArea(Lfcb, &v89, &v93, v19);
            v12 = *((_QWORD *)Lfcb + 35);
            LfsReleaseLfcb((__int64)Lfcb);
            LfsDeallocateLfcb((char *)Lfcb, 1);
            Lfcb = LfsAllocateLfcb(v36, v105, a5);
            v96 = Lfcb;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
            Lfcb[58] = (_DWORD)v89;
            *((_QWORD *)Lfcb + 28) = v93;
            v93 = 0LL;
            *((_QWORD *)Lfcb + 73) = a6;
            *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
            *((_QWORD *)Lfcb + 3) = a1;
            v37 = Lfcb[107] | 0x2000300;
            Lfcb[107] = v37;
            v38 = *v17;
            if ( (*v17 & 0x20) != 0 )
            {
              v37 |= 0x80000u;
              Lfcb[107] = v37;
            }
            if ( (v38 & 0x80u) != 0 )
            {
              Lfcb[107] = v37 | 0x4000000;
            }
            goto LABEL_131;
          }
        }
        LfsFindCurrentAvail((__int64)Lfcb);
        if ( v90.QuadPart )
        {
          *((_BYTE *)Lfcb + 258) = 1;
        }
        v39 = v104;
      }
      v40 = FileOffset.LowPart;
      goto LABEL_93;
    }
    Lfcb[107] &= ~0x100u;
    v17 = a8;
    v22 = LfsReadRestart((__int64)Lfcb, a8, v13, 0, &v92, &v94, &v87, &v71, &v70, &v66, &v72, &v73, &v68, &v91, v19);
    v69 = v22;
    if ( v22 )
    {
      if ( v102 )
      {
        goto LABEL_18;
      }
      if ( v68 )
      {
        v22 = 0;
      }
      v69 = v22;
    }
    if ( !v102 )
    {
LABEL_21:
      if ( v22 )
      {
        Lfcb[107] &= ~0x200u;
      }
      v20 = v94;
      goto LABEL_27;
    }
LABEL_18:
    if ( !v22 || !v68 )
    {
      goto LABEL_20;
    }
    goto LABEL_21;
  }
LABEL_125:
  *v19 = 12;
  v38 = *v17;
  if ( (*v17 & 4) == 0 && !v66 )
  {
    *v19 = 10;
    ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
  }
  if ( (v38 & 1) != 0 )
  {
    ExRaiseStatus(STATUS_MEDIA_WRITE_PROTECTED);
  }
  if ( (*v17 & 4) == 0 )
  {
    v39 = v104;
    goto LABEL_133;
  }
LABEL_131:
  v39 = 1;
  v75 = 1;
LABEL_133:
  if ( (v38 & 0x80u) == 0 )
  {
    v56 = v38 & 8;
    if ( !LfsForceUpgrade || v56 )
    {
      v54 = 1;
    }
    else
    {
      v56 = 0;
      v54 = 0;
    }
    if ( !LfsForceUpgrade || v56 )
    {
      v55 = 1;
    }
    else
    {
      v55 = 2;
    }
  }
  else
  {
    v54 = 0;
    v55 = 3;
  }
  v40 = FileOffset.LowPart;
  LfsUpdateLfcbFromPgHeader((__int64)Lfcb, (unsigned int)Buffer, v55, v54, FileOffset.QuadPart);
  v83 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LfsUpdateLfcbFromNoRestart((__int64)Lfcb, v105, v12, v76, SharedUserData.SystemTime.LowPart, 0, 1);
  RestartArea = LfsAllocateRestartArea((__int64)Lfcb, Lfcb[21], 0);
  LfsUpdateRestartAreaFromLfcb((__int64)Lfcb, (__int64)RestartArea);
  *((_QWORD *)Lfcb + 25) = v57;
  *((_QWORD *)Lfcb + 26) = v57 + *((unsigned __int16 *)Lfcb + 108);
  *((_BYTE *)Lfcb + 258) = 1;
  RestartArea = 0LL;
  v58 = a9;
  *((_QWORD *)Lfcb + 62) = a9;
  *(_DWORD *)(v58 + 12) = (_DWORD)Buffer;
  *(_QWORD *)(v58 + 16) = Lfcb;
LABEL_93:
  if ( (*v17 & 1) == 0 )
  {
    v89 = 0LL;
    Buffer = 0LL;
    FileOffset.QuadPart = 0LL;
    v41 = (unsigned int)(34 * Lfcb[10]) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v41, 'rsfL');
    *((_QWORD *)Lfcb + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v41);
    Mdl = IoAllocateMdl(*((PVOID *)Lfcb + 66), v41, 0, 0, 0LL);
    *((_QWORD *)Lfcb + 64) = Mdl;
    if ( !Mdl )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v59 = IoAllocateMdl(*((PVOID *)Lfcb + 66), 16 * Lfcb[10], 0, 0, 0LL);
    *((_QWORD *)Lfcb + 65) = v59;
    if ( !v59 )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    MmBuildMdlForNonPagedPool(*((PMDL *)Lfcb + 64));
    Lfcb[62] = 2;
    v60 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * Lfcb[59]), ' sfL');
    *((_QWORD *)Lfcb + 30) = v60;
    if ( !v60 )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    FileOffset.QuadPart = *((_QWORD *)Lfcb + 4) - (unsigned int)Lfcb[10];
    CcMapData(*((PFILE_OBJECT *)Lfcb + 3), &FileOffset, Lfcb[10], 1u, &v89, &Buffer);
    CcUnpinData(v89);
    LfsInitializeLogFilePriv((__int64)Lfcb, v39, v95, v74);
  }
  LfsReleaseLfcb((__int64)Lfcb);
  if ( v86 )
  {
    CcUnpinData(v86);
  }
  if ( v87 )
  {
    CcUnpinData(v87);
  }
  if ( v40 && v17[1] < 2 )
  {
    v17[1] = 2;
  }
  return Lfcb;
}
