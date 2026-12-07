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
  char v10; // dh
  __int64 v12; // r13
  unsigned __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rcx
  _DWORD *Lfcb; // rdi
  int v17; // eax
  int *v18; // r14
  int v19; // ecx
  int *v20; // r15
  unsigned __int16 *v21; // r14
  LARGE_INTEGER v22; // r12
  char v23; // cl
  bool v24; // bl
  signed __int64 v25; // rax
  unsigned __int16 v26; // r8
  bool v27; // al
  unsigned __int16 *v28; // rbx
  int v29; // eax
  unsigned __int16 *v30; // rbx
  char *v31; // rax
  char *v32; // rbx
  unsigned __int16 v33; // ax
  unsigned int v34; // ecx
  unsigned int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // eax
  int v39; // ecx
  char v40; // r15
  char v41; // r13
  ULONG v42; // ebx
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  __int16 v45; // r8
  __int16 v46; // r9
  int v47; // ecx
  char v48; // bl
  char v49; // r14
  int v50; // r15d
  ULONG LowPart; // r12d
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rax
  __int16 v55; // r9
  __int16 v56; // r8
  int v57; // ecx
  __int64 v58; // rdx
  __int64 v59; // rcx
  PMDL v60; // rax
  PVOID v61; // rax
  PIRP Irp; // [rsp+20h] [rbp-158h]
  bool v64; // [rsp+80h] [rbp-F8h] BYREF
  char v65; // [rsp+81h] [rbp-F7h] BYREF
  char v66; // [rsp+82h] [rbp-F6h] BYREF
  char v67; // [rsp+83h] [rbp-F5h] BYREF
  char v68; // [rsp+84h] [rbp-F4h] BYREF
  char v69; // [rsp+85h] [rbp-F3h] BYREF
  char v70; // [rsp+86h] [rbp-F2h]
  char v71; // [rsp+87h] [rbp-F1h] BYREF
  char v72; // [rsp+88h] [rbp-F0h] BYREF
  char v73; // [rsp+89h] [rbp-EFh] BYREF
  bool v74; // [rsp+8Ah] [rbp-EEh] BYREF
  char v75; // [rsp+8Bh] [rbp-EDh]
  char v76; // [rsp+8Ch] [rbp-ECh]
  unsigned __int16 v77; // [rsp+90h] [rbp-E8h] BYREF
  char v78; // [rsp+98h] [rbp-E0h]
  char v79; // [rsp+99h] [rbp-DFh]
  char v80; // [rsp+9Ah] [rbp-DEh]
  char v81; // [rsp+9Bh] [rbp-DDh]
  PVOID Buffer; // [rsp+A0h] [rbp-D8h] BYREF
  unsigned __int16 *v83; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v84; // [rsp+B0h] [rbp-C8h]
  char v85; // [rsp+B8h] [rbp-C0h]
  void *RestartArea; // [rsp+C0h] [rbp-B8h]
  PVOID v87; // [rsp+C8h] [rbp-B0h] BYREF
  PVOID v88; // [rsp+D0h] [rbp-A8h] BYREF
  signed __int64 v89; // [rsp+D8h] [rbp-A0h] BYREF
  PVOID v90; // [rsp+E0h] [rbp-98h] BYREF
  LARGE_INTEGER v91; // [rsp+E8h] [rbp-90h] BYREF
  signed __int64 v92; // [rsp+F0h] [rbp-88h] BYREF
  LARGE_INTEGER v93; // [rsp+F8h] [rbp-80h] BYREF
  char *v94; // [rsp+100h] [rbp-78h] BYREF
  unsigned __int16 *v95; // [rsp+108h] [rbp-70h] BYREF
  LONGLONG v96; // [rsp+110h] [rbp-68h]
  _DWORD *v97; // [rsp+118h] [rbp-60h]
  _DWORD *v98; // [rsp+120h] [rbp-58h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp-50h] BYREF
  LONGLONG v100; // [rsp+130h] [rbp-48h]
  __int64 v101; // [rsp+138h] [rbp-40h]
  char v103; // [rsp+188h] [rbp+10h] BYREF
  char v104; // [rsp+189h] [rbp+11h]
  int v105; // [rsp+190h] [rbp+18h]
  __int64 v106; // [rsp+198h] [rbp+20h] BYREF

  v106 = a4;
  v105 = a3;
  v104 = v10;
  v84 = a4;
  LODWORD(Buffer) = 0;
  v77 = 1;
  v97 = 0LL;
  RestartArea = 0LL;
  v12 = 0LL;
  v67 = 0;
  v91.QuadPart = 0LL;
  v83 = 0LL;
  v66 = 0;
  v65 = 0;
  v68 = 0;
  v64 = 0;
  v103 = 0;
  v89 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  LOBYTE(FileOffset.LowPart) = 1;
  LOBYTE(v105) = 0;
  v75 = 0;
  v96 = 0LL;
  v13 = LfsLi0;
  v94 = 0LL;
  LODWORD(v90) = 0;
  LfsNormalizeBasicLogFile(&v106, (unsigned int *)&Buffer, &v77, 1);
  v14 = v106;
  Lfcb = LfsAllocateLfcb(v15, v106, a5);
  v97 = Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_QWORD *)Lfcb + 73) = a6;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  *((_QWORD *)Lfcb + 3) = a1;
  v17 = Lfcb[107] | 0x300;
  Lfcb[107] = v17;
  v18 = a8;
  v19 = *a8;
  if ( (*a8 & 1) != 0 )
  {
    v17 |= 0x400u;
    Lfcb[107] = v17;
  }
  if ( (v19 & 0x10) != 0 )
  {
    v17 |= 0x2000u;
    Lfcb[107] = v17;
  }
  if ( (v19 & 0x20) != 0 )
  {
    v17 |= 0x80000u;
    Lfcb[107] = v17;
  }
  if ( (v19 & 0x80u) != 0 )
  {
    Lfcb[107] = v17 | 0x4000000;
  }
  v20 = a10;
  if ( (v19 & 4) == 0
    && LfsReadRestart((__int64)Lfcb, v18, v14, 1, &v91, &v83, &v87, &v66, &v65, &v67, &v68, &v64, &v103, &v89, a10) )
  {
    v70 = 0;
    v93.QuadPart = 0LL;
    v21 = 0LL;
    v95 = 0LL;
    v72 = 0;
    v71 = 0;
    v73 = 0;
    v74 = 0;
    v69 = 0;
    v92 = 0LL;
    v22 = v91;
    if ( v91.QuadPart )
    {
      if ( v103 )
      {
        v18 = a8;
LABEL_20:
        v103 = 0;
        goto LABEL_125;
      }
      Lfcb[107] &= ~0x200u;
      v23 = 0;
      v70 = 0;
LABEL_27:
      if ( !v23 )
      {
        goto LABEL_50;
      }
      if ( v92 <= v89 )
      {
        if ( v65 )
        {
          if ( v71 )
          {
            v25 = v92;
            if ( v92 == v89 )
            {
              v26 = v21[14];
              if ( v83[14] == v26 )
              {
                if ( !v64 || (v27 = 1, !v74) )
                {
                  v27 = 0;
                }
                v64 = v27;
              }
              else if ( (*((_BYTE *)v21 + v21[12] + 14) & 2) != 0 && v26 == 1 && v21[13] == 1 )
              {
                v22 = v93;
                v91 = v93;
                v83 = v21;
                v66 = v72;
                v65 = v71;
                v68 = v73;
                v64 = 0;
                goto LABEL_45;
              }
            }
          }
        }
      }
      else
      {
        v24 = 1;
        v78 = 1;
        v98 = 0LL;
        Bcb = 0LL;
        v67 = 0;
        if ( v66 && v93.QuadPart != 4096 )
        {
          LOBYTE(Irp) = 1;
          if ( (int)LfsPinOrMapData(
                      (__int64)Lfcb,
                      (LARGE_INTEGER)4096LL,
                      0x1000u,
                      0,
                      (__int64)Irp,
                      1,
                      &v67,
                      (PVOID *)&v98,
                      &Bcb,
                      v20) >= 0 )
          {
            v24 = *v98 != 1145784387;
            v78 = v24;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
          }
        }
        if ( v24 )
        {
          v22 = v93;
          v91 = v93;
          v83 = v21;
          v66 = v72;
          v65 = v71;
          v68 = v73;
          v64 = v74;
          v25 = v92;
LABEL_45:
          v89 = v25;
        }
      }
LABEL_50:
      if ( v22.QuadPart )
      {
        *((_BYTE *)Lfcb + 258) = 1;
      }
      if ( v65 )
      {
        v12 = (__int64)v83 + v83[12];
        v101 = v12;
        if ( (unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( *(_WORD *)(v12 + 20) < 0x28u )
          {
            *v20 = 25;
            ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
          }
        }
      }
      if ( v66 || v103 || *(_WORD *)(v12 + 12) == 0xFFFF )
      {
        if ( (*a8 & 0x80u) == 0 )
        {
          v47 = *a8 & 8;
          if ( !LfsForceUpgrade || v47 )
          {
            v45 = 1;
          }
          else
          {
            v45 = 2;
            v47 = 0;
          }
          v46 = !LfsForceUpgrade || v47;
        }
        else
        {
          v45 = 3;
          v46 = 0;
        }
        v48 = 0;
        v80 = 0;
        v49 = 0;
        v79 = 0;
        *v20 = 12;
        LOBYTE(v105) = 1;
        v76 = 1;
        v75 = 1;
        v81 = 1;
        v50 = (int)Buffer;
        v96 = (unsigned int)(2 * (_DWORD)Buffer);
        v100 = v96;
        if ( v103 || !v65 || v66 )
        {
          v84 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          LowPart = SharedUserData.SystemTime.LowPart;
        }
        else
        {
          LowPart = *(_DWORD *)(v12 + 40);
          LODWORD(v84) = LowPart;
          if ( (_DWORD)Buffer == *((_DWORD *)v83 + 4) )
          {
            v52 = *(_QWORD *)(v12 + 24);
            if ( v106 <= v52 )
            {
              if ( (*(_BYTE *)(v12 + 14) & 1) == 0 )
              {
                v49 = 1;
                v79 = 1;
                v48 = 1;
                v80 = 1;
              }
              LOBYTE(v105) = 0;
              v76 = 0;
              v75 = 0;
              v81 = 0;
            }
            else
            {
              v96 = *(_QWORD *)(v12 + 24);
              v100 = v52;
            }
          }
        }
        LfsUpdateLfcbFromPgHeader((__int64)Lfcb, (unsigned int)Buffer, v45, v46, 1);
        LfsUpdateLfcbFromNoRestart((__int64)Lfcb, v106, v89, v77, LowPart, v48, v49);
        RestartArea = LfsAllocateRestartArea((__int64)Lfcb, Lfcb[21], 0);
        LfsUpdateRestartAreaFromLfcb((__int64)Lfcb, (__int64)RestartArea);
        *((_QWORD *)Lfcb + 25) = v53;
        *((_QWORD *)Lfcb + 26) = v53 + *((unsigned __int16 *)Lfcb + 108);
        RestartArea = 0LL;
        if ( v87 )
        {
          CcUnpinData(v87);
          v87 = 0LL;
        }
        if ( v88 )
        {
          CcUnpinData(v88);
          v88 = 0LL;
        }
        v54 = a9;
        *((_QWORD *)Lfcb + 62) = a9;
        *(_DWORD *)(v54 + 12) = v50;
        *(_QWORD *)(v54 + 16) = Lfcb;
        v18 = a8;
        v40 = v105;
        if ( (*a8 & 1) != 0 && (_BYTE)v105 )
        {
          ExRaiseStatus(STATUS_MEDIA_WRITE_PROTECTED);
        }
      }
      else
      {
        v28 = v83;
        v29 = *((_DWORD *)v83 + 4);
        if ( (_DWORD)Buffer != v29 )
        {
          v106 = v84;
          LfsNormalizeBasicLogFile(&v106, (unsigned int *)&Buffer, &v77, v29 == 4096);
        }
        if ( (_DWORD)Buffer != *((_DWORD *)v28 + 4) || (v30 = v83, (_DWORD)Buffer != *((_DWORD *)v83 + 5)) )
        {
          ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
        }
        LOBYTE(FileOffset.LowPart) = v68;
        v85 = v68;
        LfsUpdateLfcbFromPgHeader((__int64)Lfcb, (unsigned int)Buffer, v83[14], v83[13], v68);
        LfsUpdateLfcbFromRestart((__int64)Lfcb, v106, v12, v30[12]);
        v31 = (char *)LfsAllocateRestartArea((__int64)Lfcb, Lfcb[21], 0);
        v32 = v31;
        RestartArea = v31;
        if ( *((_WORD *)Lfcb + 108) == 64 )
        {
          memmove(v31, (const void *)v12, (unsigned int)Lfcb[59]);
        }
        else
        {
          if ( (unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline() )
          {
            v33 = *((_WORD *)Lfcb + 108);
            if ( v33 < 0x28u
              || (v34 = *(unsigned __int16 *)(v12 + 20), v33 > (unsigned __int16)v34)
              || (v35 = Lfcb[21], v33 > v35)
              || v34 > v35
              || v34 - v33 > v35 - 64 )
            {
              *v20 = 25;
              ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
            }
          }
          memmove(v32, (const void *)v12, *((unsigned __int16 *)Lfcb + 108));
          memmove(
            v32 + 64,
            (const void *)(*((unsigned __int16 *)Lfcb + 108) + v12),
            *(unsigned __int16 *)(v12 + 20) - (unsigned __int64)*((unsigned __int16 *)Lfcb + 108));
          v84 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *((_DWORD *)v32 + 10) = SharedUserData.SystemTime.LowPart;
          Lfcb[122] = SharedUserData.SystemTime.LowPart;
          *((_WORD *)Lfcb + 108) = 64;
          Lfcb[59] = 160 * *((unsigned __int16 *)Lfcb + 128) + 64;
          *((_WORD *)v32 + 11) = 64;
          *((_WORD *)v32 + 10) = *((_WORD *)Lfcb + 118);
        }
        if ( v64 )
        {
          Lfcb[107] |= 0x40000u;
        }
        *((_WORD *)v32 + 7) &= ~2u;
        ++*((_DWORD *)v32 + 10);
        *((_QWORD *)Lfcb + 25) = v32;
        *((_QWORD *)Lfcb + 26) = &v32[*((unsigned __int16 *)Lfcb + 108)];
        RestartArea = 0LL;
        if ( v87 )
        {
          CcUnpinData(v87);
          v87 = 0LL;
        }
        if ( v88 )
        {
          CcUnpinData(v88);
          v88 = 0LL;
        }
        v36 = a9;
        *((_QWORD *)Lfcb + 62) = a9;
        *(_DWORD *)(v36 + 12) = (_DWORD)Buffer;
        *(_QWORD *)(v36 + 16) = Lfcb;
        LfsFindLastLsn((__int64)Lfcb, v20);
        if ( (LfsForceUpgrade || *((__int16 *)Lfcb + 211) < 2) && (!LfsForceUpgrade || *((__int16 *)Lfcb + 211) >= 2) )
        {
          v18 = a8;
        }
        else
        {
          v18 = a8;
          if ( (*a8 & 0x19) == 0 && *v20 == 11 )
          {
            LfsCaptureClientRestartArea(Lfcb, &v90, &v94, v20);
            v13 = *((_QWORD *)Lfcb + 35);
            LfsReleaseLfcb((__int64)Lfcb);
            LfsDeallocateLfcb((char *)Lfcb, 1);
            Lfcb = LfsAllocateLfcb(v37, v106, a5);
            v97 = Lfcb;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
            Lfcb[58] = (_DWORD)v90;
            *((_QWORD *)Lfcb + 28) = v94;
            v94 = 0LL;
            *((_QWORD *)Lfcb + 73) = a6;
            *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
            *((_QWORD *)Lfcb + 3) = a1;
            v38 = Lfcb[107] | 0x2000300;
            Lfcb[107] = v38;
            v39 = *v18;
            if ( (*v18 & 0x20) != 0 )
            {
              v38 |= 0x80000u;
              Lfcb[107] = v38;
            }
            if ( (v39 & 0x80u) != 0 )
            {
              Lfcb[107] = v38 | 0x4000000;
            }
            goto LABEL_131;
          }
        }
        LfsFindCurrentAvail((__int64)Lfcb);
        if ( v91.QuadPart )
        {
          *((_BYTE *)Lfcb + 258) = 1;
        }
        v40 = v105;
      }
      v41 = FileOffset.LowPart;
      goto LABEL_93;
    }
    Lfcb[107] &= ~0x100u;
    v18 = a8;
    v23 = LfsReadRestart((__int64)Lfcb, a8, v14, 0, &v93, &v95, &v88, &v72, &v71, &v67, &v73, &v74, &v69, &v92, v20);
    v70 = v23;
    if ( v23 )
    {
      if ( v103 )
      {
        goto LABEL_18;
      }
      if ( v69 )
      {
        v23 = 0;
      }
      v70 = v23;
    }
    if ( !v103 )
    {
LABEL_21:
      if ( v23 )
      {
        Lfcb[107] &= ~0x200u;
      }
      v21 = v95;
      goto LABEL_27;
    }
LABEL_18:
    if ( !v23 || !v69 )
    {
      goto LABEL_20;
    }
    goto LABEL_21;
  }
LABEL_125:
  *v20 = 12;
  v39 = *v18;
  if ( (*v18 & 4) == 0 && !v67 )
  {
    *v20 = 10;
    ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
  }
  if ( (v39 & 1) != 0 )
  {
    ExRaiseStatus(STATUS_MEDIA_WRITE_PROTECTED);
  }
  if ( (*v18 & 4) == 0 )
  {
    v40 = v105;
    goto LABEL_133;
  }
LABEL_131:
  v40 = 1;
  v76 = 1;
LABEL_133:
  if ( (v39 & 0x80u) == 0 )
  {
    v57 = v39 & 8;
    if ( !LfsForceUpgrade || v57 )
    {
      v55 = 1;
    }
    else
    {
      v57 = 0;
      v55 = 0;
    }
    if ( !LfsForceUpgrade || v57 )
    {
      v56 = 1;
    }
    else
    {
      v56 = 2;
    }
  }
  else
  {
    v55 = 0;
    v56 = 3;
  }
  v41 = FileOffset.LowPart;
  LfsUpdateLfcbFromPgHeader((__int64)Lfcb, (unsigned int)Buffer, v56, v55, FileOffset.QuadPart);
  v84 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LfsUpdateLfcbFromNoRestart((__int64)Lfcb, v106, v13, v77, SharedUserData.SystemTime.LowPart, 0, 1);
  RestartArea = LfsAllocateRestartArea((__int64)Lfcb, Lfcb[21], 0);
  LfsUpdateRestartAreaFromLfcb((__int64)Lfcb, (__int64)RestartArea);
  *((_QWORD *)Lfcb + 25) = v58;
  *((_QWORD *)Lfcb + 26) = v58 + *((unsigned __int16 *)Lfcb + 108);
  *((_BYTE *)Lfcb + 258) = 1;
  RestartArea = 0LL;
  v59 = a9;
  *((_QWORD *)Lfcb + 62) = a9;
  *(_DWORD *)(v59 + 12) = (_DWORD)Buffer;
  *(_QWORD *)(v59 + 16) = Lfcb;
LABEL_93:
  if ( (*v18 & 1) == 0 )
  {
    v90 = 0LL;
    Buffer = 0LL;
    FileOffset.QuadPart = 0LL;
    v42 = (unsigned int)(34 * Lfcb[10]) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v42, 'rsfL');
    *((_QWORD *)Lfcb + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v42);
    Mdl = IoAllocateMdl(*((PVOID *)Lfcb + 66), v42, 0, 0, 0LL);
    *((_QWORD *)Lfcb + 64) = Mdl;
    if ( !Mdl )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v60 = IoAllocateMdl(*((PVOID *)Lfcb + 66), 16 * Lfcb[10], 0, 0, 0LL);
    *((_QWORD *)Lfcb + 65) = v60;
    if ( !v60 )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    MmBuildMdlForNonPagedPool(*((PMDL *)Lfcb + 64));
    Lfcb[62] = 2;
    v61 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * Lfcb[59]), ' sfL');
    *((_QWORD *)Lfcb + 30) = v61;
    if ( !v61 )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    FileOffset.QuadPart = *((_QWORD *)Lfcb + 4) - (unsigned int)Lfcb[10];
    CcMapData(*((PFILE_OBJECT *)Lfcb + 3), &FileOffset, Lfcb[10], 1u, &v90, &Buffer);
    CcUnpinData(v90);
    LfsInitializeLogFilePriv((__int64)Lfcb, v40, v96, v75);
  }
  LfsReleaseLfcb((__int64)Lfcb);
  if ( v87 )
  {
    CcUnpinData(v87);
  }
  if ( v88 )
  {
    CcUnpinData(v88);
  }
  if ( v41 && v18[1] < 2 )
  {
    v18[1] = 2;
  }
  return Lfcb;
}
