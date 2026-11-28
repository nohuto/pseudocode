/*
 * XREFs of NtfsReadUsnJournal @ 0x140202AE8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 *     NtOfsPostNewLength @ 0x140202810 (NtOfsPostNewLength.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     NtfsAcquireResourceShared @ 0x14001E550 (NtfsAcquireResourceShared.c)
 *     NtfsPerformPrefetch @ 0x140020890 (NtfsPerformPrefetch.c)
 *     RtlCopyFromUser @ 0x140041CC8 (RtlCopyFromUser.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x140048A10 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     memset @ 0x14005A640 (memset.c)
 *     RtlCopyToUser @ 0x1400BD10C (RtlCopyToUser.c)
 *     RtlReadUShortFromUser @ 0x1400BD220 (RtlReadUShortFromUser.c)
 *     RtlWriteULong64ToUser @ 0x1400BD304 (RtlWriteULong64ToUser.c)
 *     RtlWriteULongToUser @ 0x1400BD34C (RtlWriteULongToUser.c)
 *     RtlWriteUShortToUser @ 0x1400BD390 (RtlWriteUShortToUser.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsHoldIrpForNewLength @ 0x140208060 (NtfsHoldIrpForNewLength.c)
 *     NtOfsWaitForNewLength @ 0x140231328 (NtOfsWaitForNewLength.c)
 *     NtfsValidateUsnPage @ 0x1402A6E60 (NtfsValidateUsnPage.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  __int64 v6; // r14
  unsigned int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rdx
  LARGE_INTEGER *v11; // rcx
  __int64 v12; // rdx
  __int64 QuadPart; // r12
  int v14; // eax
  __int16 v15; // di
  __int64 v16; // r9
  __int64 v17; // rbx
  unsigned __int16 v18; // ax
  __int64 *v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  unsigned int v23; // r8d
  char v24; // r15
  void *v25; // rdx
  __int64 v26; // rax
  __int16 UShortFromUser; // ax
  unsigned __int16 v28; // ax
  unsigned int v29; // eax
  unsigned int v30; // r8d
  __int64 v31; // rdx
  bool v32; // sf
  unsigned int v33; // r8d
  __int64 v34; // rbx
  struct _ERESOURCE *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rdi
  unsigned int v40; // r8d
  unsigned __int16 *v41; // rdi
  unsigned __int16 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rcx
  unsigned int v45; // eax
  unsigned __int16 v46; // cx
  int v47; // r12d
  unsigned int v48; // r12d
  int v49; // eax
  size_t v50; // r8
  char *v51; // rdx
  bool v52; // zf
  void *v53; // rcx
  char *v54; // rdi
  _WORD *v55; // rax
  __int64 v56; // rax
  struct _ERESOURCE *v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rdi
  int v60; // ecx
  __int64 v61; // rax
  __int64 v62; // rdx
  int Buffer; // [rsp+28h] [rbp-1D0h]
  char v64; // [rsp+71h] [rbp-187h]
  int v65; // [rsp+72h] [rbp-186h]
  bool v66; // [rsp+7Ch] [rbp-17Ch]
  char v67[3]; // [rsp+7Dh] [rbp-17Bh] BYREF
  unsigned int v68; // [rsp+80h] [rbp-178h]
  PVOID v69; // [rsp+88h] [rbp-170h] BYREF
  int v70; // [rsp+90h] [rbp-168h]
  void *v71; // [rsp+98h] [rbp-160h]
  unsigned int v72; // [rsp+A0h] [rbp-158h]
  __int64 v73; // [rsp+A8h] [rbp-150h]
  __int64 v74; // [rsp+B0h] [rbp-148h]
  __int64 v75; // [rsp+B8h] [rbp-140h]
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-138h] BYREF
  __int64 v77; // [rsp+C8h] [rbp-130h]
  __int64 v78; // [rsp+D0h] [rbp-128h]
  __int64 *v79; // [rsp+D8h] [rbp-120h]
  __int64 v80; // [rsp+E0h] [rbp-118h] BYREF
  int v81; // [rsp+E8h] [rbp-110h]
  int v82; // [rsp+ECh] [rbp-10Ch]
  LARGE_INTEGER v83; // [rsp+F0h] [rbp-108h]
  __int128 v84; // [rsp+F8h] [rbp-100h]
  PVOID Bcb; // [rsp+108h] [rbp-F0h] BYREF
  __int64 v86; // [rsp+110h] [rbp-E8h]
  __int64 v87; // [rsp+118h] [rbp-E0h]
  __int64 v88; // [rsp+120h] [rbp-D8h]
  __int64 v89; // [rsp+128h] [rbp-D0h]
  __int64 v90; // [rsp+130h] [rbp-C8h]
  __int128 v91; // [rsp+138h] [rbp-C0h] BYREF
  __int128 v92; // [rsp+148h] [rbp-B0h] BYREF
  __int128 v93; // [rsp+158h] [rbp-A0h]
  _QWORD Src[10]; // [rsp+170h] [rbp-88h] BYREF

  v65 = a4;
  v74 = a2;
  v6 = a1;
  v87 = a1;
  v7 = 0;
  v69 = 0LL;
  v83.QuadPart = 0LL;
  v84 = 0LL;
  v8 = 0LL;
  v75 = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(v9 + 48);
  v11 = *(LARGE_INTEGER **)(v10 + 24);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v10 + 32);
    QuadPart = v11[24].QuadPart;
    v78 = QuadPart;
    v86 = QuadPart;
    FileOffset = v11[23];
    v14 = *(_DWORD *)(QuadPart + 4);
    if ( (v14 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v14 & 2) == 0) )
      NtfsRaiseStatusInternal(v6, 3221226094LL, 0LL, 0LL, 0LL);
    if ( v12 )
      LODWORD(v73) = *(unsigned __int8 *)(v12 + 88);
    else
      LODWORD(v73) = 5;
  }
  else
  {
    QuadPart = 0LL;
    v78 = 0LL;
    v86 = 0LL;
    v12 = 0LL;
    FileOffset.QuadPart = 0LL;
    LODWORD(v73) = 1;
  }
  if ( !a4
    && (!v12 || !_bittest16((const signed __int16 *)(v12 + 104), 9u) && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v9 + 1) != 4)) )
  {
    if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v12 )
        v15 = *(_WORD *)(v12 + 104);
      else
        LOBYTE(v15) = 0;
      v16 = v12 + 16;
      if ( !v12 )
        v16 = 0LL;
      v17 = *(_QWORD *)(QuadPart + 248);
      v18 = *(_WORD *)(v17 + 6);
      if ( v18 > 0x40u || (v18 & 1) != 0 )
        v18 = 0;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        v11[23].QuadPart,
        &usnsup_c336,
        (__int64)KeGetCurrentThread(),
        v73,
        QuadPart,
        *(_WORD *)(QuadPart + 7872) >> 1,
        *(_QWORD *)(QuadPart + 7880),
        v18 >> 1,
        v17 + 32,
        FileOffset.QuadPart,
        *(_QWORD *)(v11[23].QuadPart + 8),
        *(_WORD *)v16 >> 1,
        *(_QWORD *)(v16 + 8),
        v15);
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v6, 0xC0000022, 0x2B0161u);
    NtfsExtendedCompleteRequestInternal(v6, v74, -1073741790, v74 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B0162u);
    return v7;
  }
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  DWORD2(v93) = 131074;
  v66 = 1;
  if ( a3 )
    v66 = (*(_BYTE *)(v6 + 12) & 1) != 0;
  Bcb = 0LL;
  v20 = (__int64 *)NtfsMapUserBuffer(a2, 16);
  v79 = v20;
  v21 = v74;
  if ( *(_QWORD *)(v74 + 8) )
    v64 = 0;
  else
    v64 = *(_BYTE *)(v74 + 64);
  v22 = *(_DWORD *)(v6 + 12);
  v81 = (v22 & 1) == 0;
  v82 = v81;
  *(_DWORD *)(v6 + 12) = v22 | 1;
  if ( *(_BYTE *)(v21 + 64) )
  {
    if ( a3 )
    {
      ProbeForRead(*(volatile void **)(v9 + 32), *(unsigned int *)(v9 + 16), 4u);
      v21 = v74;
      v20 = v79;
    }
    if ( !*(_QWORD *)(v21 + 8) )
      ProbeForWrite(v20, *(unsigned int *)(v9 + 8), 4u);
  }
  else if ( *(_QWORD *)(v9 + 32) != ((*(_QWORD *)(v9 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(v21 + 8) && v20 != (__int64 *)(((unsigned __int64)v20 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v7 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_195;
    v23 = 2818468;
    goto LABEL_194;
  }
  if ( !a3 || (HIBYTE(v65) = NtfsAcquireSharedVcb(v6, QuadPart, 1), (*(_DWORD *)(QuadPart + 4) & 0x80000) != 0) )
  {
    v8 = *(_QWORD *)(QuadPart + 40);
    v75 = v8;
  }
  else
  {
    v8 = 0LL;
    v75 = 0LL;
  }
  if ( (*(_DWORD *)(QuadPart + 4) & 0x100000) != 0 || *(int *)(QuadPart + 24) < 0 )
  {
    v7 = -1073741129;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_195;
    v23 = 2818504;
    goto LABEL_194;
  }
  if ( !v8 )
  {
    v7 = -1073741128;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_195;
    v23 = 2818514;
LABEL_194:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v23);
    goto LABEL_195;
  }
  v89 = v9 + 16;
  if ( *(_DWORD *)(v9 + 16) < 0x28u )
  {
    v7 = -1073741592;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_195;
    v23 = 2818524;
    goto LABEL_194;
  }
  if ( a3 )
    v24 = *(_BYTE *)(v74 + 64);
  else
    v24 = 0;
  v90 = v9 + 32;
  v25 = *(void **)(v9 + 32);
  if ( v24 )
    RtlCopyFromUser(&v91, v25, 0x28uLL);
  else
    RtlCopyVolatileMemory(&v91, v25, 0x28uLL);
  if ( *(_DWORD *)(v9 + 16) >= 0x30u )
  {
    v26 = *(_QWORD *)(v9 + 32);
    v80 = v26;
    if ( v24 )
      UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)(v26 + 40));
    else
      UShortFromUser = *(_WORD *)(v26 + 40);
    WORD4(v93) = UShortFromUser;
    if ( v24 )
      v28 = RtlReadUShortFromUser((unsigned __int16 *)(v80 + 42));
    else
      v28 = *(_WORD *)(v80 + 42);
    WORD5(v93) = v28;
    if ( WORD4(v93) > v28 )
    {
      v7 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_195;
      v23 = 2818552;
      goto LABEL_194;
    }
    if ( WORD4(v93) > 3u || v28 < 2u )
    {
      v7 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_195;
      v23 = 2818562;
      goto LABEL_194;
    }
  }
  if ( (_QWORD)v93 != *(_QWORD *)(QuadPart + 1912) )
  {
    v7 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_195;
    v23 = 2818583;
    goto LABEL_194;
  }
  v29 = *(_DWORD *)(v9 + 8);
  if ( v29 < 8 )
  {
    v7 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_195;
    v23 = 2818594;
    goto LABEL_194;
  }
  v68 = v29 - 8;
  v71 = v79 + 1;
  v72 = 8;
  NtfsAcquireResourceShared(0LL, v8, 1u);
  BYTE1(v65) = 1;
  if ( HIBYTE(v65) )
  {
    NtfsReleaseVcb(v6, QuadPart);
    HIBYTE(v65) = 0;
  }
  if ( (*(_DWORD *)(v8 + 512) & 0x10000) != 0 )
  {
    v7 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_195;
    v30 = 2818620;
    goto LABEL_88;
  }
  v31 = v91;
  v32 = (__int64)v91 < 0;
  if ( !(_QWORD)v91 )
  {
    v31 = *(_QWORD *)(QuadPart + 1928);
    *(_QWORD *)&v91 = v31;
    v32 = v31 < 0;
  }
  if ( v32 || *((_QWORD *)&v92 + 1) > 0x7FFFFFFFFFFFFFFFuLL || v31 + *((_QWORD *)&v92 + 1) < 0 )
  {
    v7 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_195;
    v30 = 2818642;
LABEL_88:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v30);
    goto LABEL_195;
  }
  while ( 1 )
  {
    if ( v31 < *(_QWORD *)(QuadPart + 1928) )
    {
      *(_QWORD *)&v91 = *(_QWORD *)(QuadPart + 1928);
      v7 = -1073741105;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002CF, 0x2B0262u);
      v31 = v91;
LABEL_185:
      *(_QWORD *)(v74 + 56) = v72;
      if ( v64 )
        RtlWriteULong64ToUser(v79, v31);
      else
        *v79 = v31;
      goto LABEL_195;
    }
    if ( v31 >= *(_QWORD *)(v8 + 32) )
    {
      if ( (*(_DWORD *)(QuadPart + 4) & 0x2000000) != 0 )
      {
        v7 = -1073741662;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_195;
        v33 = 2818675;
        goto LABEL_103;
      }
      if ( !*((_QWORD *)&v92 + 1) )
        goto LABEL_185;
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 212));
      BYTE2(v65) = 1;
      v34 = v74;
      if ( !v66 || v74 != *(_QWORD *)(v6 + 112) )
      {
        v7 = NtfsHoldIrpForNewLength(v6, v8, v74, (int)v91 + DWORD2(v92), v65, Buffer, (__int64)&v91, v90, v89);
        if ( v7 == 259 )
          BYTE2(v65) = 0;
        goto LABEL_195;
      }
      if ( *(_WORD *)v8 == 1794 )
        v35 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
      else
        v35 = *(struct _ERESOURCE **)(v8 + 8);
      ExReleaseResourceLite(v35);
      BYTE1(v65) = 0;
      v7 = NtOfsWaitForNewLength(
             v8,
             (int)v91 + DWORD2(v92),
             (unsigned __int64)&v92 & -(__int64)((_QWORD)v92 != 0LL),
             (unsigned __int8)v65,
             v34,
             Buffer,
             (PLARGE_INTEGER)((unsigned __int64)&v92 & -(__int64)((_QWORD)v92 != 0LL)));
      if ( v7 )
        goto LABEL_195;
      NtfsAcquireResourceShared(v36, v8, 1u);
      *(_WORD *)((char *)&v65 + 1) = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 212));
      v37 = *(_QWORD *)(v8 + 192);
      if ( v8 != *(_QWORD *)(v37 + 40) )
      {
        if ( (*(_DWORD *)(v37 + 4) & 0x100000) != 0 || *(int *)(QuadPart + 24) < 0 )
        {
          v7 = -1073741129;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_195;
          v33 = 2818786;
        }
        else
        {
          v7 = -1073741128;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_195;
          v33 = 2818788;
        }
LABEL_103:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v33);
        goto LABEL_195;
      }
      v31 = v91;
    }
LABEL_120:
    if ( !v68 )
      goto LABEL_185;
    v38 = *(_QWORD *)(v8 + 32);
    if ( v31 < v38 )
      break;
    if ( v72 != 8 )
      goto LABEL_185;
  }
  FileOffset.QuadPart = 0LL;
  v67[0] = 0;
  v80 = 0LL;
  v39 = v38 - v31;
  v73 = v39;
  if ( v39 > 0x40000 - ((unsigned int)v31 & 0x3FFFF) )
    v39 = 0x40000 - ((unsigned int)v31 & 0x3FFFF);
  v77 = v39;
  v73 = v39;
  FileOffset.QuadPart = v31 - *(_QWORD *)(QuadPart + 1952);
  NtfsPerformPrefetch(*(_FILE_OBJECT **)(v8 + 280), FileOffset.QuadPart, v39);
  CcMapData(*(PFILE_OBJECT *)(v8 + 280), &FileOffset, v39, 1u, &Bcb, &v69);
  v83 = FileOffset;
  LODWORD(v84) = v39;
  LODWORD(v39) = (_DWORD)v69;
  *((_QWORD *)&v84 + 1) = v69;
  LODWORD(v31) = v91;
LABEL_125:
  if ( !(unsigned __int8)NtfsValidateUsnPage(
                           (unsigned int)v39 & 0xFFFFF000,
                           (unsigned int)v31 & 0xFFFFF000,
                           (unsigned int)&v91,
                           *(_QWORD *)(v8 + 32),
                           (__int64)v67,
                           (__int64)&v80) )
  {
    v7 = -1073741762;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_129;
    v40 = 2818871;
    goto LABEL_128;
  }
  if ( v67[0] )
  {
    v41 = (unsigned __int16 *)v69;
    v42 = WORD5(v93);
    v31 = v91;
    v43 = v80;
    v88 = v80;
    v44 = v77;
    while ( 1 )
    {
      if ( v31 >= v43 )
      {
        if ( !v68 )
          goto LABEL_181;
        v56 = -(int)v43 & 0xFFF;
        if ( v56 > v44 )
          v56 = (unsigned int)v44;
        v39 = (__int64)v41 + v56;
        v69 = (PVOID)v39;
        v31 += v56;
        *(_QWORD *)&v91 = v31;
        v77 = v44 - v56;
        v73 = v44 - v56;
        if ( v44 == v56 )
          goto LABEL_181;
        goto LABEL_125;
      }
      v70 = 0;
      v45 = *(_DWORD *)v41;
      LODWORD(v73) = *(_DWORD *)v41;
      v46 = v41[2];
      if ( v46 == 2 && v42 >= 3u )
      {
        v47 = 76;
        v70 = 76;
        if ( !(_BYTE)v65 )
        {
          v47 = v41[28] + 76;
          v70 = v47;
        }
        v48 = (v47 + 7) & 0xFFFFFFF8;
        v70 = v48;
        v46 = 2;
      }
      else
      {
        v48 = v45;
        v70 = v45;
        if ( v46 == 2 )
        {
          v46 = 2;
          if ( (_BYTE)v65 )
          {
            v48 = 64;
            v70 = 64;
          }
        }
      }
      v49 = *((_DWORD *)v41 + 10);
      if ( (v49 & DWORD2(v91)) != 0 && (!HIDWORD(v91) || v49 < 0) && (unsigned __int16)(v46 - 2) <= 2u && v42 >= v46 )
        break;
LABEL_160:
      v31 += (unsigned int)v73;
      *(_QWORD *)&v91 = v31;
      v41 = (unsigned __int16 *)((char *)v41 + (unsigned int)v73);
      v69 = v41;
      v44 = v77 - (unsigned int)v73;
      v77 = v44;
      v73 = v44;
      v43 = v88;
    }
    if ( v48 > v68 )
    {
      v68 = 0;
LABEL_181:
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v31 = v91;
      }
      QuadPart = v78;
      goto LABEL_120;
    }
    if ( v46 == 2 && v42 >= 3u )
    {
      memset(Src, 0, sizeof(Src));
      Src[0] = v48 | 0x300000000LL;
      Src[2] = 0LL;
      Src[1] = *((_QWORD *)v41 + 1);
      Src[4] = 0LL;
      Src[3] = *((_QWORD *)v41 + 2);
      *(_OWORD *)&Src[5] = *(_OWORD *)(v41 + 12);
      *(_OWORD *)&Src[7] = *(_OWORD *)(v41 + 20);
      LOWORD(Src[9]) = *((_DWORD *)v41 + 14);
      WORD1(Src[9]) = 76;
      v50 = 80LL;
      v51 = (char *)Src;
      if ( (_BYTE)v65 )
      {
        LOWORD(Src[9]) = 0;
        v52 = v64 == 0;
        v53 = v71;
      }
      else
      {
        v54 = (char *)v71;
        if ( v64 )
          RtlCopyToUser(v71, Src, 0x50uLL);
        else
          RtlCopyVolatileMemory(v71, Src, 0x50uLL);
        v50 = *((unsigned __int16 *)v69 + 28);
        v51 = (char *)v69 + 60;
        v53 = v54 + 76;
        v52 = v64 == 0;
      }
      if ( v52 )
        RtlCopyVolatileMemory(v53, v51, v50);
      else
        RtlCopyToUser(v53, v51, v50);
    }
    else
    {
      if ( v64 )
        RtlCopyToUser(v71, v41, v48);
      else
        RtlCopyVolatileMemory(v71, v41, v48);
      v41 = (unsigned __int16 *)v69;
      if ( *((_WORD *)v69 + 2) != 2 || !(_BYTE)v65 )
        goto LABEL_159;
      if ( v64 )
      {
        RtlWriteULongToUser(v71, v48);
        v55 = v71;
      }
      else
      {
        v55 = v71;
        *(_DWORD *)v71 = v48;
      }
      if ( !v64 )
      {
        v55[28] = 0;
        v41 = (unsigned __int16 *)v69;
        goto LABEL_159;
      }
      RtlWriteUShortToUser(v55 + 28, 0);
    }
    v41 = (unsigned __int16 *)v69;
LABEL_159:
    v68 -= v48;
    v72 += v48;
    v71 = (char *)v71 + v48;
    v42 = WORD5(v93);
    v31 = v91;
    goto LABEL_160;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v40 = 2818881;
LABEL_128:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v40);
  }
LABEL_129:
  QuadPart = v78;
LABEL_195:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( BYTE1(v65) )
  {
    if ( *(_WORD *)v8 == 1794 )
      v57 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
    else
      v57 = *(struct _ERESOURCE **)(v8 + 8);
    ExReleaseResourceLite(v57);
  }
  if ( BYTE2(v65) )
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 212));
  if ( HIBYTE(v65) )
    NtfsReleaseVcb(v6, QuadPart);
  *(_DWORD *)(v6 + 12) &= ~v81;
  v58 = v6;
  v59 = v74;
  if ( v74 != *(_QWORD *)(v6 + 112) )
    v58 = 0LL;
  if ( NtfsStatusDebugFlags
    && v7
    && v7 != 294
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741802
    && v7 + 2147483643 > 1
    && v7 != -1073741807
    && v7 != 259
    && v7 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v58, v7, 0x2B044Cu);
  }
  v60 = 0;
  v61 = 0LL;
  if ( v7 != 259 )
    v61 = v59;
  v62 = 0LL;
  if ( v7 != 259 )
    v62 = v59;
  if ( v59 != *(_QWORD *)(v6 + 112) )
    v6 = 0LL;
  LOBYTE(v60) = (v7 & 0x80000000) == 0;
  NtfsExtendedCompleteRequestInternal(v6, v62, v7, v61 != 0, v60);
  return v7;
}
