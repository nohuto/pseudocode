/*
 * XREFs of NtfsReadUsnJournal
 * Callers:
 *     NtfsUserFsRequest
 *     NtOfsPostNewLength
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireResourceShared
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsHoldIrpForNewLength
 *     NtfsMapUserBuffer
 *     NtfsPerformPrefetch
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsValidateUsnPage
 *     NtOfsWaitForNewLength
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadUShortFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, LARGE_INTEGER a4)
{
  char LowPart; // r10
  __int64 v7; // r14
  unsigned int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rdx
  LARGE_INTEGER *v12; // rcx
  __int64 v13; // rdx
  __int64 QuadPart; // r12
  int v15; // eax
  __int16 v16; // di
  __int64 v17; // r9
  __int64 v18; // rbx
  unsigned __int16 v19; // ax
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // r8d
  char v25; // r15
  volatile void *v26; // rdx
  __int64 v27; // rax
  __int16 UShortFromUser; // ax
  unsigned __int16 v29; // ax
  unsigned int v30; // eax
  unsigned int v31; // r8d
  __int64 v32; // rdx
  bool v33; // sf
  unsigned int v34; // r8d
  __int64 v35; // rbx
  _ERESOURCE *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdi
  __int64 v40; // rdi
  unsigned __int64 v41; // rdi
  unsigned int v42; // r8d
  char *v43; // rdi
  unsigned __int16 v44; // r8
  __int64 v45; // rax
  __int64 v46; // rcx
  unsigned int v47; // eax
  unsigned __int16 v48; // cx
  int v49; // r12d
  unsigned int v50; // r12d
  int v51; // eax
  size_t v52; // r8
  char *v53; // rdx
  bool v54; // zf
  volatile void *v55; // rcx
  char *v56; // rdi
  _WORD *v57; // rax
  __int64 v58; // rax
  _ERESOURCE *v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rdi
  int v62; // ecx
  __int64 v63; // rax
  __int64 v64; // rdx
  int Buffer; // [rsp+28h] [rbp-1D0h]
  char v66; // [rsp+71h] [rbp-187h]
  int LowPart_low; // [rsp+72h] [rbp-186h]
  bool v68; // [rsp+7Ch] [rbp-17Ch]
  char v69[3]; // [rsp+7Dh] [rbp-17Bh] BYREF
  unsigned int v70; // [rsp+80h] [rbp-178h]
  PVOID v71; // [rsp+88h] [rbp-170h] BYREF
  int v72; // [rsp+90h] [rbp-168h]
  volatile void *v73; // [rsp+98h] [rbp-160h]
  unsigned int v74; // [rsp+A0h] [rbp-158h]
  __int64 v75; // [rsp+A8h] [rbp-150h]
  __int64 v76; // [rsp+B0h] [rbp-148h]
  __int64 v77; // [rsp+B8h] [rbp-140h]
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-138h] BYREF
  __int64 v79; // [rsp+C8h] [rbp-130h]
  __int64 v80; // [rsp+D0h] [rbp-128h]
  _QWORD *v81; // [rsp+D8h] [rbp-120h]
  __int64 v82; // [rsp+E0h] [rbp-118h] BYREF
  int v83; // [rsp+E8h] [rbp-110h]
  int v84; // [rsp+ECh] [rbp-10Ch]
  LARGE_INTEGER v85; // [rsp+F0h] [rbp-108h]
  __int128 v86; // [rsp+F8h] [rbp-100h]
  PVOID Bcb; // [rsp+108h] [rbp-F0h] BYREF
  __int64 v88; // [rsp+110h] [rbp-E8h]
  __int64 v89; // [rsp+118h] [rbp-E0h]
  __int64 v90; // [rsp+120h] [rbp-D8h]
  _DWORD *v91; // [rsp+128h] [rbp-D0h]
  _QWORD *v92; // [rsp+130h] [rbp-C8h]
  __int128 Destination; // [rsp+138h] [rbp-C0h] BYREF
  __int128 v94; // [rsp+148h] [rbp-B0h] BYREF
  __int128 v95; // [rsp+158h] [rbp-A0h]
  _QWORD Source[10]; // [rsp+170h] [rbp-88h] BYREF

  LowPart = a4.LowPart;
  LowPart_low = LOBYTE(a4.LowPart);
  v76 = a2;
  v7 = a1;
  v89 = a1;
  v8 = 0;
  v71 = 0LL;
  v85.QuadPart = 0LL;
  v86 = 0LL;
  v9 = 0LL;
  v77 = 0LL;
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_QWORD *)(v10 + 48);
  v12 = *(LARGE_INTEGER **)(v11 + 24);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v11 + 32);
    QuadPart = v12[24].QuadPart;
    v80 = QuadPart;
    v88 = QuadPart;
    a4 = v12[23];
    FileOffset = a4;
    v15 = *(_DWORD *)(QuadPart + 4);
    if ( (v15 & 1) == 0 )
    {
      if ( !v13 || *(_BYTE *)(v13 + 88) != 4 || (a4.QuadPart = 2LL, (v15 & 2) == 0) )
      {
        NtfsRaiseStatusInternal(v7, -1073741202, 0, 0, 0LL);
      }
    }
    if ( v13 )
    {
      LODWORD(v75) = *(unsigned __int8 *)(v13 + 88);
    }
    else
    {
      LODWORD(v75) = 5;
    }
  }
  else
  {
    QuadPart = 0LL;
    v80 = 0LL;
    v88 = 0LL;
    v13 = 0LL;
    FileOffset.QuadPart = 0LL;
    LODWORD(v75) = 1;
  }
  if ( !LowPart
    && (!v13 || !_bittest16((const signed __int16 *)(v13 + 104), 9u)
             && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v10 + 1) != 4)) )
  {
    if ( (!v7 || (*(_DWORD *)(v7 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v13 )
      {
        v16 = *(_WORD *)(v13 + 104);
      }
      else
      {
        LOBYTE(v16) = 0;
      }
      v17 = v13 + 16;
      if ( !v13 )
      {
        v17 = 0LL;
      }
      v18 = *(_QWORD *)(QuadPart + 248);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
      {
        v19 = 0;
      }
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        v12[23].QuadPart,
        &usnsup_c336,
        (__int64)KeGetCurrentThread(),
        v75,
        QuadPart,
        *(_WORD *)(QuadPart + 7872) >> 1,
        *(_QWORD *)(QuadPart + 7880),
        v19 >> 1,
        v18 + 32,
        FileOffset.QuadPart,
        *(_QWORD *)(v12[23].QuadPart + 8),
        *(_WORD *)v17 >> 1,
        *(_QWORD *)(v17 + 8),
        v16);
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v7, 0xC0000022, 0x2B0161u);
    }
    LOBYTE(a4.LowPart) = v76 != 0;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))NtfsExtendedCompleteRequestInternal)(
      v7,
      v76,
      3221225506LL,
      (LARGE_INTEGER)a4.QuadPart,
      0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B0162u);
    }
    return v8;
  }
  Destination = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  DWORD2(v95) = 131074;
  v68 = 1;
  if ( a3 )
  {
    v68 = (*(_BYTE *)(v7 + 12) & 1) != 0;
  }
  Bcb = 0LL;
  v21 = (__int64)NtfsMapUserBuffer(a2, 16);
  v81 = (_QWORD *)v21;
  v22 = v76;
  if ( *(_QWORD *)(v76 + 8) )
  {
    v66 = 0;
  }
  else
  {
    v66 = *(_BYTE *)(v76 + 64);
  }
  v23 = *(_DWORD *)(v7 + 12);
  v83 = (v23 & 1) == 0;
  v84 = v83;
  *(_DWORD *)(v7 + 12) = v23 | 1;
  if ( *(_BYTE *)(v22 + 64) )
  {
    if ( a3 )
    {
      ProbeForRead(*(volatile void **)(v10 + 32), *(unsigned int *)(v10 + 16), 4u);
      v22 = v76;
      v21 = (__int64)v81;
    }
    if ( !*(_QWORD *)(v22 + 8) )
    {
      ProbeForWrite((volatile void *)v21, *(unsigned int *)(v10 + 8), 4u);
    }
  }
  else if ( *(_QWORD *)(v10 + 32) != ((*(_QWORD *)(v10 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(v22 + 8) && v21 != ((v21 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v8 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v24 = 2818468;
    goto LABEL_194;
  }
  if ( !a3 || (HIBYTE(LowPart_low) = NtfsAcquireSharedVcb(v7, QuadPart, 1), (*(_DWORD *)(QuadPart + 4) & 0x80000) != 0) )
  {
    v9 = *(_QWORD *)(QuadPart + 40);
    v77 = v9;
  }
  else
  {
    v9 = 0LL;
    v77 = 0LL;
  }
  if ( (*(_DWORD *)(QuadPart + 4) & 0x100000) != 0 || *(int *)(QuadPart + 24) < 0 )
  {
    v8 = -1073741129;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v24 = 2818504;
    goto LABEL_194;
  }
  if ( !v9 )
  {
    v8 = -1073741128;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v24 = 2818514;
LABEL_194:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v24);
    goto LABEL_195;
  }
  v91 = (_DWORD *)(v10 + 16);
  v21 = 40LL;
  if ( *(_DWORD *)(v10 + 16) < 0x28u )
  {
    v8 = -1073741592;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v24 = 2818524;
    goto LABEL_194;
  }
  if ( a3 )
  {
    v25 = *(_BYTE *)(v76 + 64);
  }
  else
  {
    v25 = 0;
  }
  v92 = (_QWORD *)(v10 + 32);
  v26 = *(volatile void **)(v10 + 32);
  if ( v25 )
  {
    RtlCopyFromUser(&Destination, v26, 0x28uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, v26, 0x28uLL);
  }
  if ( *(_DWORD *)(v10 + 16) >= 0x30u )
  {
    v27 = *(_QWORD *)(v10 + 32);
    v82 = v27;
    if ( v25 )
    {
      UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)(v27 + 40));
    }
    else
    {
      UShortFromUser = *(_WORD *)(v27 + 40);
    }
    WORD4(v95) = UShortFromUser;
    if ( v25 )
    {
      v29 = RtlReadUShortFromUser((unsigned __int16 *)(v82 + 42));
    }
    else
    {
      v29 = *(_WORD *)(v82 + 42);
    }
    WORD5(v95) = v29;
    if ( WORD4(v95) > v29 )
    {
      v8 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_195;
      }
      v24 = 2818552;
      goto LABEL_194;
    }
    if ( WORD4(v95) > 3u || v29 < 2u )
    {
      v8 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_195;
      }
      v24 = 2818562;
      goto LABEL_194;
    }
  }
  if ( (_QWORD)v95 != *(_QWORD *)(QuadPart + 1912) )
  {
    v8 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v24 = 2818583;
    goto LABEL_194;
  }
  v30 = *(_DWORD *)(v10 + 8);
  if ( v30 < 8 )
  {
    v8 = -1073741789;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v24 = 2818594;
    goto LABEL_194;
  }
  v70 = v30 - 8;
  v73 = v81 + 1;
  v74 = 8;
  NtfsAcquireResourceShared(0LL, v9, 1u);
  BYTE1(LowPart_low) = 1;
  if ( HIBYTE(LowPart_low) )
  {
    NtfsReleaseVcb(v7, QuadPart);
    HIBYTE(LowPart_low) = 0;
  }
  if ( (*(_DWORD *)(v9 + 512) & 0x10000) != 0 )
  {
    v8 = -1073741202;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v31 = 2818620;
    goto LABEL_88;
  }
  v32 = Destination;
  v33 = (__int64)Destination < 0;
  if ( !(_QWORD)Destination )
  {
    v32 = *(_QWORD *)(QuadPart + 1928);
    *(_QWORD *)&Destination = v32;
    v33 = v32 < 0;
  }
  if ( v33 || *((_QWORD *)&v94 + 1) > 0x7FFFFFFFFFFFFFFFuLL || v32 + *((_QWORD *)&v94 + 1) < 0 )
  {
    v8 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v31 = 2818642;
LABEL_88:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v31);
    goto LABEL_195;
  }
  while ( 1 )
  {
    if ( v32 < *(_QWORD *)(QuadPart + 1928) )
    {
      *(_QWORD *)&Destination = *(_QWORD *)(QuadPart + 1928);
      v8 = -1073741105;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002CF, 0x2B0262u);
      }
      v32 = Destination;
LABEL_185:
      *(_QWORD *)(v76 + 56) = v74;
      if ( v66 )
      {
        RtlWriteULong64ToUser(v81, v32);
      }
      else
      {
        *v81 = v32;
      }
      goto LABEL_195;
    }
    if ( v32 >= *(_QWORD *)(v9 + 32) )
    {
      if ( (*(_DWORD *)(QuadPart + 4) & 0x2000000) != 0 )
      {
        v8 = -1073741662;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_195;
        }
        v34 = 2818675;
        goto LABEL_103;
      }
      if ( !*((_QWORD *)&v94 + 1) )
      {
        goto LABEL_185;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 212));
      BYTE2(LowPart_low) = 1;
      v35 = v76;
      if ( !v68 || v76 != *(_QWORD *)(v7 + 112) )
      {
        v8 = NtfsHoldIrpForNewLength(
               v7,
               v9,
               (_IRP *)v76,
               Destination + *((_QWORD *)&v94 + 1),
               LowPart_low,
               Buffer,
               &Destination,
               v92,
               v91);
        if ( v8 == 259 )
        {
          BYTE2(LowPart_low) = 0;
        }
        goto LABEL_195;
      }
      if ( *(_WORD *)v9 == 1794 )
      {
        v36 = (_ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
      }
      else
      {
        v36 = *(_ERESOURCE **)(v9 + 8);
      }
      ExReleaseResourceLite(v36);
      BYTE1(LowPart_low) = 0;
      v8 = NtOfsWaitForNewLength(
             v9,
             (_LIST_ENTRY *)(Destination + *((_QWORD *)&v94 + 1)),
             (unsigned __int64)&v94 & -(__int64)((_QWORD)v94 != 0LL),
             LowPart_low,
             v35,
             Buffer,
             (PLARGE_INTEGER)((unsigned __int64)&v94 & -(__int64)((_QWORD)v94 != 0LL)));
      if ( v8 )
      {
        goto LABEL_195;
      }
      NtfsAcquireResourceShared(v37, v9, 1u);
      *(_WORD *)((char *)&LowPart_low + 1) = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 212));
      v38 = *(_QWORD *)(v9 + 192);
      if ( v9 != *(_QWORD *)(v38 + 40) )
      {
        if ( (*(_DWORD *)(v38 + 4) & 0x100000) != 0 || *(int *)(QuadPart + 24) < 0 )
        {
          v8 = -1073741129;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_195;
          }
          v34 = 2818786;
        }
        else
        {
          v8 = -1073741128;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_195;
          }
          v34 = 2818788;
        }
LABEL_103:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v34);
        goto LABEL_195;
      }
      v32 = Destination;
    }
LABEL_120:
    if ( !v70 )
    {
      goto LABEL_185;
    }
    v39 = *(_QWORD *)(v9 + 32);
    if ( v32 < v39 )
    {
      break;
    }
    if ( v74 != 8 )
    {
      goto LABEL_185;
    }
  }
  FileOffset.QuadPart = 0LL;
  v69[0] = 0;
  v82 = 0LL;
  v40 = v39 - v32;
  v75 = v40;
  if ( v40 > 0x40000 - ((unsigned int)v32 & 0x3FFFF) )
  {
    v40 = 0x40000 - ((unsigned int)v32 & 0x3FFFF);
  }
  v79 = v40;
  v75 = v40;
  FileOffset.QuadPart = v32 - *(_QWORD *)(QuadPart + 1952);
  NtfsPerformPrefetch(*(PFILE_OBJECT *)(v9 + 280), FileOffset.QuadPart, v40);
  CcMapData(*(PFILE_OBJECT *)(v9 + 280), &FileOffset, v40, 1u, &Bcb, &v71);
  v85 = FileOffset;
  LODWORD(v86) = v40;
  v41 = (unsigned __int64)v71;
  *((_QWORD *)&v86 + 1) = v71;
  v32 = Destination;
LABEL_125:
  if ( !(unsigned __int8)NtfsValidateUsnPage(
                           v41 & 0xFFFFFFFFFFFFF000uLL,
                           v32 & 0xFFFFFFFFFFFFF000uLL,
                           &Destination,
                           *(_QWORD *)(v9 + 32),
                           v69,
                           &v82) )
  {
    v8 = -1073741762;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_129;
    }
    v42 = 2818871;
    goto LABEL_128;
  }
  if ( v69[0] )
  {
    v43 = (char *)v71;
    v44 = WORD5(v95);
    v32 = Destination;
    v45 = v82;
    v90 = v82;
    v46 = v79;
    while ( 1 )
    {
      if ( v32 >= v45 )
      {
        if ( !v70 )
        {
          goto LABEL_181;
        }
        v58 = -(int)v45 & 0xFFF;
        if ( v58 > v46 )
        {
          v58 = (unsigned int)v46;
        }
        v41 = (unsigned __int64)&v43[v58];
        v71 = (PVOID)v41;
        v32 += v58;
        *(_QWORD *)&Destination = v32;
        v79 = v46 - v58;
        v75 = v46 - v58;
        if ( v46 == v58 )
        {
          goto LABEL_181;
        }
        goto LABEL_125;
      }
      v72 = 0;
      v47 = *(_DWORD *)v43;
      LODWORD(v75) = *(_DWORD *)v43;
      v48 = *((_WORD *)v43 + 2);
      v21 = 2LL;
      if ( v48 == 2 && v44 >= 3u )
      {
        v49 = 76;
        v72 = 76;
        if ( !(_BYTE)LowPart_low )
        {
          v49 = *((unsigned __int16 *)v43 + 28) + 76;
          v72 = v49;
        }
        v50 = (v49 + 7) & 0xFFFFFFF8;
        v72 = v50;
        v48 = 2;
      }
      else
      {
        v50 = v47;
        v72 = v47;
        if ( v48 == 2 )
        {
          v48 = 2;
          if ( (_BYTE)LowPart_low )
          {
            v50 = 64;
            v72 = 64;
          }
        }
      }
      v51 = *((_DWORD *)v43 + 10);
      if ( (v51 & DWORD2(Destination)) != 0
        && (!HIDWORD(Destination) || v51 < 0)
        && (unsigned __int16)(v48 - 2) <= 2u
        && v44 >= v48 )
      {
        break;
      }
LABEL_160:
      v32 += (unsigned int)v75;
      *(_QWORD *)&Destination = v32;
      v43 += (unsigned int)v75;
      v71 = v43;
      v46 = v79 - (unsigned int)v75;
      v79 = v46;
      v75 = v46;
      v45 = v90;
    }
    if ( v50 > v70 )
    {
      v70 = 0;
LABEL_181:
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v32 = Destination;
      }
      QuadPart = v80;
      goto LABEL_120;
    }
    if ( v48 == 2 && v44 >= 3u )
    {
      memset(Source, 0, sizeof(Source));
      Source[0] = v50 | 0x300000000LL;
      Source[2] = 0LL;
      Source[1] = *((_QWORD *)v43 + 1);
      Source[4] = 0LL;
      Source[3] = *((_QWORD *)v43 + 2);
      *(_OWORD *)&Source[5] = *(_OWORD *)(v43 + 24);
      *(_OWORD *)&Source[7] = *(_OWORD *)(v43 + 40);
      LOWORD(Source[9]) = *((_DWORD *)v43 + 14);
      WORD1(Source[9]) = 76;
      v52 = 80LL;
      v53 = (char *)Source;
      if ( (_BYTE)LowPart_low )
      {
        LOWORD(Source[9]) = 0;
        v54 = v66 == 0;
        v55 = v73;
      }
      else
      {
        v56 = (char *)v73;
        if ( v66 )
        {
          RtlCopyToUser(v73, Source, 0x50uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v73, Source, 0x50uLL);
        }
        v52 = *((unsigned __int16 *)v71 + 28);
        v53 = (char *)v71 + 60;
        v55 = v56 + 76;
        v54 = v66 == 0;
      }
      if ( v54 )
      {
        RtlCopyVolatileMemory(v55, v53, v52);
      }
      else
      {
        RtlCopyToUser(v55, v53, v52);
      }
    }
    else
    {
      if ( v66 )
      {
        RtlCopyToUser(v73, v43, v50);
      }
      else
      {
        RtlCopyVolatileMemory(v73, v43, v50);
      }
      v43 = (char *)v71;
      if ( *((_WORD *)v71 + 2) != 2 || !(_BYTE)LowPart_low )
      {
        goto LABEL_159;
      }
      if ( v66 )
      {
        RtlWriteULongToUser(v73, v50);
        v57 = v73;
      }
      else
      {
        v57 = v73;
        *(_DWORD *)v73 = v50;
      }
      if ( !v66 )
      {
        v57[28] = 0;
        v43 = (char *)v71;
        goto LABEL_159;
      }
      RtlWriteUShortToUser(v57 + 28, 0);
    }
    v43 = (char *)v71;
LABEL_159:
    v70 -= v50;
    v74 += v50;
    v73 = (char *)v73 + v50;
    v44 = WORD5(v95);
    v32 = Destination;
    goto LABEL_160;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v42 = 2818881;
LABEL_128:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v42);
  }
LABEL_129:
  QuadPart = v80;
LABEL_195:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( BYTE1(LowPart_low) )
  {
    if ( *(_WORD *)v9 == 1794 )
    {
      v59 = (_ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
    }
    else
    {
      v59 = *(_ERESOURCE **)(v9 + 8);
    }
    ExReleaseResourceLite(v59);
  }
  if ( BYTE2(LowPart_low) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 212));
  }
  if ( HIBYTE(LowPart_low) )
  {
    NtfsReleaseVcb(v7, QuadPart);
  }
  *(_DWORD *)(v7 + 12) &= ~v83;
  v60 = v7;
  v61 = v76;
  if ( v76 != *(_QWORD *)(v7 + 112) )
  {
    v60 = 0LL;
  }
  if ( NtfsStatusDebugFlags
    && v8
    && v8 != 294
    && v8 - 298 > 1
    && v8 < 0xFFFFFFED
    && v8 != -1073741802
    && v8 + 2147483643 > 1
    && v8 != -1073741807
    && v8 != 259
    && v8 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v60, v8, 0x2B044Cu);
  }
  v62 = 0;
  v63 = 0LL;
  if ( v8 != 259 )
  {
    v63 = v61;
  }
  v64 = 0LL;
  if ( v8 != 259 )
  {
    v64 = v61;
  }
  if ( v61 != *(_QWORD *)(v7 + 112) )
  {
    v7 = 0LL;
  }
  LOBYTE(v62) = (v8 & 0x80000000) == 0;
  LOBYTE(v21) = v63 != 0;
  NtfsExtendedCompleteRequestInternal(v7, v64, v8, v21, v62);
  return v8;
}
