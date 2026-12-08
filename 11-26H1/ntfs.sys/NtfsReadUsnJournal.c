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

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, PIRP a2, char a3, LARGE_INTEGER a4)
{
  __int64 v6; // r14
  unsigned int v7; // ebx
  __int64 v8; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  PFILE_OBJECT FileObject; // rdx
  LARGE_INTEGER *FsContext; // rcx
  unsigned __int8 *FsContext2; // rdx
  __int64 QuadPart; // r12
  int v14; // eax
  __int16 v15; // di
  unsigned __int8 *v16; // r9
  __int64 v17; // rbx
  unsigned __int16 v18; // ax
  __int64 *v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  unsigned int v23; // r8d
  char v24; // r15
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rdx
  PNAMED_PIPE_CREATE_PARAMETERS v26; // rax
  __int16 UShortFromUser; // ax
  unsigned __int16 NamedPipeType_high; // ax
  unsigned int Length; // eax
  unsigned int v30; // r8d
  __int64 v31; // rdx
  bool v32; // sf
  unsigned int v33; // r8d
  __int64 v34; // rbx
  _ERESOURCE *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rdi
  unsigned __int64 v40; // rdi
  unsigned int v41; // r8d
  char *v42; // rdi
  unsigned __int16 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // eax
  unsigned __int16 v47; // cx
  int v48; // r12d
  unsigned int v49; // r12d
  int v50; // eax
  size_t v51; // r8
  char *v52; // rdx
  bool v53; // zf
  volatile void *v54; // rcx
  char *v55; // rdi
  _WORD *v56; // rax
  __int64 v57; // rax
  _ERESOURCE *v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rdi
  int v61; // ecx
  __int64 v62; // rax
  __int64 v63; // rdx
  int Buffer; // [rsp+28h] [rbp-1D0h]
  char v65; // [rsp+71h] [rbp-187h]
  int LowPart_low; // [rsp+72h] [rbp-186h]
  bool v67; // [rsp+7Ch] [rbp-17Ch]
  char v68[3]; // [rsp+7Dh] [rbp-17Bh] BYREF
  unsigned int v69; // [rsp+80h] [rbp-178h]
  PVOID v70; // [rsp+88h] [rbp-170h] BYREF
  int v71; // [rsp+90h] [rbp-168h]
  volatile void *v72; // [rsp+98h] [rbp-160h]
  unsigned int v73; // [rsp+A0h] [rbp-158h]
  __int64 v74; // [rsp+A8h] [rbp-150h]
  __int64 v75; // [rsp+B0h] [rbp-148h]
  __int64 v76; // [rsp+B8h] [rbp-140h]
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-138h] BYREF
  __int64 v78; // [rsp+C8h] [rbp-130h]
  __int64 v79; // [rsp+D0h] [rbp-128h]
  __int64 *v80; // [rsp+D8h] [rbp-120h]
  PNAMED_PIPE_CREATE_PARAMETERS v81; // [rsp+E0h] [rbp-118h] BYREF
  int v82; // [rsp+E8h] [rbp-110h]
  int v83; // [rsp+ECh] [rbp-10Ch]
  LARGE_INTEGER v84; // [rsp+F0h] [rbp-108h]
  __int128 v85; // [rsp+F8h] [rbp-100h]
  PVOID Bcb; // [rsp+108h] [rbp-F0h] BYREF
  __int64 v87; // [rsp+110h] [rbp-E8h]
  __int64 v88; // [rsp+118h] [rbp-E0h]
  __int64 v89; // [rsp+120h] [rbp-D8h]
  ULONG *p_Options; // [rsp+128h] [rbp-D0h]
  PNAMED_PIPE_CREATE_PARAMETERS *p_Parameters; // [rsp+130h] [rbp-C8h]
  __int128 Destination; // [rsp+138h] [rbp-C0h] BYREF
  __int128 v93; // [rsp+148h] [rbp-B0h] BYREF
  __int128 v94; // [rsp+158h] [rbp-A0h]
  _QWORD Source[10]; // [rsp+170h] [rbp-88h] BYREF

  LowPart_low = LOBYTE(a4.LowPart);
  v75 = (__int64)a2;
  v6 = a1;
  v88 = a1;
  v7 = 0;
  v70 = 0LL;
  v84.QuadPart = 0LL;
  v85 = 0LL;
  v8 = 0LL;
  v76 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (LARGE_INTEGER *)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    QuadPart = FsContext[24].QuadPart;
    v79 = QuadPart;
    v87 = QuadPart;
    FileOffset = FsContext[23];
    v14 = *(_DWORD *)(QuadPart + 4);
    if ( (v14 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v14 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(v6, -1073741202, 0, 0, 0LL);
    }
    if ( FsContext2 )
    {
      LODWORD(v74) = FsContext2[88];
    }
    else
    {
      LODWORD(v74) = 5;
    }
  }
  else
  {
    QuadPart = 0LL;
    v79 = 0LL;
    v87 = 0LL;
    FsContext2 = 0LL;
    FileOffset.QuadPart = 0LL;
    LODWORD(v74) = 1;
  }
  if ( !LOBYTE(a4.LowPart)
    && (!FsContext2
     || !_bittest16((const signed __int16 *)FsContext2 + 52, 9u)
     && (a2->RequestorMode || CurrentStackLocation->MinorFunction != 4)) )
  {
    if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v15 = *((_WORD *)FsContext2 + 52);
      }
      else
      {
        LOBYTE(v15) = 0;
      }
      v16 = FsContext2 + 16;
      if ( !FsContext2 )
      {
        v16 = 0LL;
      }
      v17 = *(_QWORD *)(QuadPart + 248);
      v18 = *(_WORD *)(v17 + 6);
      if ( v18 > 0x40u || (v18 & 1) != 0 )
      {
        v18 = 0;
      }
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        FsContext[23].QuadPart,
        &usnsup_c336,
        (__int64)KeGetCurrentThread(),
        v74,
        QuadPart,
        *(_WORD *)(QuadPart + 7872) >> 1,
        *(_QWORD *)(QuadPart + 7880),
        v18 >> 1,
        v17 + 32,
        FileOffset.QuadPart,
        *(_QWORD *)(FsContext[23].QuadPart + 8),
        *(_WORD *)v16 >> 1,
        *((_QWORD *)v16 + 1),
        v15);
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v6, 0xC0000022, 0x2B0161u);
    }
    NtfsExtendedCompleteRequestInternal(v6, v75, -1073741790, v75 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B0162u);
    }
    return v7;
  }
  Destination = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  DWORD2(v94) = 131074;
  v67 = 1;
  if ( a3 )
  {
    v67 = (*(_BYTE *)(v6 + 12) & 1) != 0;
  }
  Bcb = 0LL;
  v20 = (__int64 *)NtfsMapUserBuffer(a2, 16);
  v80 = v20;
  v21 = v75;
  if ( *(_QWORD *)(v75 + 8) )
  {
    v65 = 0;
  }
  else
  {
    v65 = *(_BYTE *)(v75 + 64);
  }
  v22 = *(_DWORD *)(v6 + 12);
  v82 = (v22 & 1) == 0;
  v83 = v82;
  *(_DWORD *)(v6 + 12) = v22 | 1;
  if ( *(_BYTE *)(v21 + 64) )
  {
    if ( a3 )
    {
      ProbeForRead(
        CurrentStackLocation->Parameters.CreatePipe.Parameters,
        CurrentStackLocation->Parameters.Create.Options,
        4u);
      v21 = v75;
      v20 = v80;
    }
    if ( !*(_QWORD *)(v21 + 8) )
    {
      ProbeForWrite(v20, CurrentStackLocation->Parameters.Read.Length, 4u);
    }
  }
  else if ( CurrentStackLocation->Parameters.CreatePipe.Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(v21 + 8) && v20 != (__int64 *)(((unsigned __int64)v20 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v7 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v23 = 2818468;
    goto LABEL_194;
  }
  if ( !a3 || (HIBYTE(LowPart_low) = NtfsAcquireSharedVcb(v6, QuadPart, 1), (*(_DWORD *)(QuadPart + 4) & 0x80000) != 0) )
  {
    v8 = *(_QWORD *)(QuadPart + 40);
    v76 = v8;
  }
  else
  {
    v8 = 0LL;
    v76 = 0LL;
  }
  if ( (*(_DWORD *)(QuadPart + 4) & 0x100000) != 0 || *(int *)(QuadPart + 24) < 0 )
  {
    v7 = -1073741129;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v23 = 2818504;
    goto LABEL_194;
  }
  if ( !v8 )
  {
    v7 = -1073741128;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v23 = 2818514;
LABEL_194:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v23);
    goto LABEL_195;
  }
  p_Options = &CurrentStackLocation->Parameters.Create.Options;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x28 )
  {
    v7 = -1073741592;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v23 = 2818524;
    goto LABEL_194;
  }
  if ( a3 )
  {
    v24 = *(_BYTE *)(v75 + 64);
  }
  else
  {
    v24 = 0;
  }
  p_Parameters = &CurrentStackLocation->Parameters.CreatePipe.Parameters;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( v24 )
  {
    RtlCopyFromUser(&Destination, Parameters, 0x28uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Parameters, 0x28uLL);
  }
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x30 )
  {
    v26 = CurrentStackLocation->Parameters.CreatePipe.Parameters;
    v81 = v26;
    if ( v24 )
    {
      UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)&v26[1]);
    }
    else
    {
      UShortFromUser = v26[1].NamedPipeType;
    }
    WORD4(v94) = UShortFromUser;
    if ( v24 )
    {
      NamedPipeType_high = RtlReadUShortFromUser((unsigned __int16 *)&v81[1].NamedPipeType + 1);
    }
    else
    {
      NamedPipeType_high = HIWORD(v81[1].NamedPipeType);
    }
    WORD5(v94) = NamedPipeType_high;
    if ( WORD4(v94) > NamedPipeType_high )
    {
      v7 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_195;
      }
      v23 = 2818552;
      goto LABEL_194;
    }
    if ( WORD4(v94) > 3u || NamedPipeType_high < 2u )
    {
      v7 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_195;
      }
      v23 = 2818562;
      goto LABEL_194;
    }
  }
  if ( (_QWORD)v94 != *(_QWORD *)(QuadPart + 1912) )
  {
    v7 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v23 = 2818583;
    goto LABEL_194;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length < 8 )
  {
    v7 = -1073741789;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v23 = 2818594;
    goto LABEL_194;
  }
  v69 = Length - 8;
  v72 = v80 + 1;
  v73 = 8;
  NtfsAcquireResourceShared(0LL, v8, 1u);
  BYTE1(LowPart_low) = 1;
  if ( HIBYTE(LowPart_low) )
  {
    NtfsReleaseVcb(v6, QuadPart);
    HIBYTE(LowPart_low) = 0;
  }
  if ( (*(_DWORD *)(v8 + 512) & 0x10000) != 0 )
  {
    v7 = -1073741202;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v30 = 2818620;
    goto LABEL_88;
  }
  v31 = Destination;
  v32 = (__int64)Destination < 0;
  if ( !(_QWORD)Destination )
  {
    v31 = *(_QWORD *)(QuadPart + 1928);
    *(_QWORD *)&Destination = v31;
    v32 = v31 < 0;
  }
  if ( v32 || *((_QWORD *)&v93 + 1) > 0x7FFFFFFFFFFFFFFFuLL || v31 + *((_QWORD *)&v93 + 1) < 0 )
  {
    v7 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_195;
    }
    v30 = 2818642;
LABEL_88:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v30);
    goto LABEL_195;
  }
  while ( 1 )
  {
    if ( v31 < *(_QWORD *)(QuadPart + 1928) )
    {
      *(_QWORD *)&Destination = *(_QWORD *)(QuadPart + 1928);
      v7 = -1073741105;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002CF, 0x2B0262u);
      }
      v31 = Destination;
LABEL_185:
      *(_QWORD *)(v75 + 56) = v73;
      if ( v65 )
      {
        RtlWriteULong64ToUser(v80, v31);
      }
      else
      {
        *v80 = v31;
      }
      goto LABEL_195;
    }
    if ( v31 >= *(_QWORD *)(v8 + 32) )
    {
      if ( (*(_DWORD *)(QuadPart + 4) & 0x2000000) != 0 )
      {
        v7 = -1073741662;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_195;
        }
        v33 = 2818675;
        goto LABEL_103;
      }
      if ( !*((_QWORD *)&v93 + 1) )
      {
        goto LABEL_185;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 212));
      BYTE2(LowPart_low) = 1;
      v34 = v75;
      if ( !v67 || v75 != *(_QWORD *)(v6 + 112) )
      {
        v7 = NtfsHoldIrpForNewLength(
               v6,
               v8,
               (_IRP *)v75,
               Destination + *((_QWORD *)&v93 + 1),
               LowPart_low,
               Buffer,
               &Destination,
               p_Parameters,
               p_Options);
        if ( v7 == 259 )
        {
          BYTE2(LowPart_low) = 0;
        }
        goto LABEL_195;
      }
      if ( *(_WORD *)v8 == 1794 )
      {
        v35 = (_ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
      }
      else
      {
        v35 = *(_ERESOURCE **)(v8 + 8);
      }
      ExReleaseResourceLite(v35);
      BYTE1(LowPart_low) = 0;
      v7 = NtOfsWaitForNewLength(
             v8,
             (_LIST_ENTRY *)(Destination + *((_QWORD *)&v93 + 1)),
             (unsigned __int64)&v93 & -(__int64)((_QWORD)v93 != 0LL),
             LowPart_low,
             v34,
             Buffer,
             (PLARGE_INTEGER)((unsigned __int64)&v93 & -(__int64)((_QWORD)v93 != 0LL)));
      if ( v7 )
      {
        goto LABEL_195;
      }
      NtfsAcquireResourceShared(v36, v8, 1u);
      *(_WORD *)((char *)&LowPart_low + 1) = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 212));
      v37 = *(_QWORD *)(v8 + 192);
      if ( v8 != *(_QWORD *)(v37 + 40) )
      {
        if ( (*(_DWORD *)(v37 + 4) & 0x100000) != 0 || *(int *)(QuadPart + 24) < 0 )
        {
          v7 = -1073741129;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_195;
          }
          v33 = 2818786;
        }
        else
        {
          v7 = -1073741128;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_195;
          }
          v33 = 2818788;
        }
LABEL_103:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v33);
        goto LABEL_195;
      }
      v31 = Destination;
    }
LABEL_120:
    if ( !v69 )
    {
      goto LABEL_185;
    }
    v38 = *(_QWORD *)(v8 + 32);
    if ( v31 < v38 )
    {
      break;
    }
    if ( v73 != 8 )
    {
      goto LABEL_185;
    }
  }
  FileOffset.QuadPart = 0LL;
  v68[0] = 0;
  v81 = 0LL;
  v39 = v38 - v31;
  v74 = v39;
  if ( v39 > 0x40000 - ((unsigned int)v31 & 0x3FFFF) )
  {
    v39 = 0x40000 - ((unsigned int)v31 & 0x3FFFF);
  }
  v78 = v39;
  v74 = v39;
  FileOffset.QuadPart = v31 - *(_QWORD *)(QuadPart + 1952);
  NtfsPerformPrefetch(*(PFILE_OBJECT *)(v8 + 280), FileOffset.QuadPart, v39);
  CcMapData(*(PFILE_OBJECT *)(v8 + 280), &FileOffset, v39, 1u, &Bcb, &v70);
  v84 = FileOffset;
  LODWORD(v85) = v39;
  v40 = (unsigned __int64)v70;
  *((_QWORD *)&v85 + 1) = v70;
  v31 = Destination;
LABEL_125:
  if ( !(unsigned __int8)NtfsValidateUsnPage(
                           v40 & 0xFFFFFFFFFFFFF000uLL,
                           v31 & 0xFFFFFFFFFFFFF000uLL,
                           &Destination,
                           *(_QWORD *)(v8 + 32),
                           v68,
                           &v81) )
  {
    v7 = -1073741762;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_129;
    }
    v41 = 2818871;
    goto LABEL_128;
  }
  if ( v68[0] )
  {
    v42 = (char *)v70;
    v43 = WORD5(v94);
    v31 = Destination;
    v44 = (__int64)v81;
    v89 = (__int64)v81;
    v45 = v78;
    while ( 1 )
    {
      if ( v31 >= v44 )
      {
        if ( !v69 )
        {
          goto LABEL_181;
        }
        v57 = -(int)v44 & 0xFFF;
        if ( v57 > v45 )
        {
          v57 = (unsigned int)v45;
        }
        v40 = (unsigned __int64)&v42[v57];
        v70 = (PVOID)v40;
        v31 += v57;
        *(_QWORD *)&Destination = v31;
        v78 = v45 - v57;
        v74 = v45 - v57;
        if ( v45 == v57 )
        {
          goto LABEL_181;
        }
        goto LABEL_125;
      }
      v71 = 0;
      v46 = *(_DWORD *)v42;
      LODWORD(v74) = *(_DWORD *)v42;
      v47 = *((_WORD *)v42 + 2);
      if ( v47 == 2 && v43 >= 3u )
      {
        v48 = 76;
        v71 = 76;
        if ( !(_BYTE)LowPart_low )
        {
          v48 = *((unsigned __int16 *)v42 + 28) + 76;
          v71 = v48;
        }
        v49 = (v48 + 7) & 0xFFFFFFF8;
        v71 = v49;
        v47 = 2;
      }
      else
      {
        v49 = v46;
        v71 = v46;
        if ( v47 == 2 )
        {
          v47 = 2;
          if ( (_BYTE)LowPart_low )
          {
            v49 = 64;
            v71 = 64;
          }
        }
      }
      v50 = *((_DWORD *)v42 + 10);
      if ( (v50 & DWORD2(Destination)) != 0
        && (!HIDWORD(Destination) || v50 < 0)
        && (unsigned __int16)(v47 - 2) <= 2u
        && v43 >= v47 )
      {
        break;
      }
LABEL_160:
      v31 += (unsigned int)v74;
      *(_QWORD *)&Destination = v31;
      v42 += (unsigned int)v74;
      v70 = v42;
      v45 = v78 - (unsigned int)v74;
      v78 = v45;
      v74 = v45;
      v44 = v89;
    }
    if ( v49 > v69 )
    {
      v69 = 0;
LABEL_181:
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v31 = Destination;
      }
      QuadPart = v79;
      goto LABEL_120;
    }
    if ( v47 == 2 && v43 >= 3u )
    {
      memset(Source, 0, sizeof(Source));
      Source[0] = v49 | 0x300000000LL;
      Source[2] = 0LL;
      Source[1] = *((_QWORD *)v42 + 1);
      Source[4] = 0LL;
      Source[3] = *((_QWORD *)v42 + 2);
      *(_OWORD *)&Source[5] = *(_OWORD *)(v42 + 24);
      *(_OWORD *)&Source[7] = *(_OWORD *)(v42 + 40);
      LOWORD(Source[9]) = *((_DWORD *)v42 + 14);
      WORD1(Source[9]) = 76;
      v51 = 80LL;
      v52 = (char *)Source;
      if ( (_BYTE)LowPart_low )
      {
        LOWORD(Source[9]) = 0;
        v53 = v65 == 0;
        v54 = v72;
      }
      else
      {
        v55 = (char *)v72;
        if ( v65 )
        {
          RtlCopyToUser(v72, Source, 0x50uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v72, Source, 0x50uLL);
        }
        v51 = *((unsigned __int16 *)v70 + 28);
        v52 = (char *)v70 + 60;
        v54 = v55 + 76;
        v53 = v65 == 0;
      }
      if ( v53 )
      {
        RtlCopyVolatileMemory(v54, v52, v51);
      }
      else
      {
        RtlCopyToUser(v54, v52, v51);
      }
    }
    else
    {
      if ( v65 )
      {
        RtlCopyToUser(v72, v42, v49);
      }
      else
      {
        RtlCopyVolatileMemory(v72, v42, v49);
      }
      v42 = (char *)v70;
      if ( *((_WORD *)v70 + 2) != 2 || !(_BYTE)LowPart_low )
      {
        goto LABEL_159;
      }
      if ( v65 )
      {
        RtlWriteULongToUser(v72, v49);
        v56 = v72;
      }
      else
      {
        v56 = v72;
        *(_DWORD *)v72 = v49;
      }
      if ( !v65 )
      {
        v56[28] = 0;
        v42 = (char *)v70;
        goto LABEL_159;
      }
      RtlWriteUShortToUser(v56 + 28, 0);
    }
    v42 = (char *)v70;
LABEL_159:
    v69 -= v49;
    v73 += v49;
    v72 = (char *)v72 + v49;
    v43 = WORD5(v94);
    v31 = Destination;
    goto LABEL_160;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v41 = 2818881;
LABEL_128:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v41);
  }
LABEL_129:
  QuadPart = v79;
LABEL_195:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( BYTE1(LowPart_low) )
  {
    if ( *(_WORD *)v8 == 1794 )
    {
      v58 = (_ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
    }
    else
    {
      v58 = *(_ERESOURCE **)(v8 + 8);
    }
    ExReleaseResourceLite(v58);
  }
  if ( BYTE2(LowPart_low) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 212));
  }
  if ( HIBYTE(LowPart_low) )
  {
    NtfsReleaseVcb(v6, QuadPart);
  }
  *(_DWORD *)(v6 + 12) &= ~v82;
  v59 = v6;
  v60 = v75;
  if ( v75 != *(_QWORD *)(v6 + 112) )
  {
    v59 = 0LL;
  }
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
    NtfsStatusTraceAndDebugInternal(v59, v7, 0x2B044Cu);
  }
  v61 = 0;
  v62 = 0LL;
  if ( v7 != 259 )
  {
    v62 = v60;
  }
  v63 = 0LL;
  if ( v7 != 259 )
  {
    v63 = v60;
  }
  if ( v60 != *(_QWORD *)(v6 + 112) )
  {
    v6 = 0LL;
  }
  LOBYTE(v61) = (v7 & 0x80000000) == 0;
  NtfsExtendedCompleteRequestInternal(v6, v63, v7, v62 != 0, v61);
  return v7;
}
