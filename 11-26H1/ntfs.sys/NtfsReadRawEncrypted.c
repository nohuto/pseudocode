/*
 * XREFs of NtfsReadRawEncrypted
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsInitializeIoContext
 *     NtfsIsRangeAllocated
 *     NtfsLockUserBuffer
 *     NtfsMapUserBuffer
 *     NtfsNonCachedIo
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, __int64 a2)
{
  char v4; // r15
  unsigned int v5; // esi
  LARGE_INTEGER v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // r14
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  __int64 v17; // r11
  unsigned __int16 v18; // dx
  __int64 v19; // rbx
  LARGE_INTEGER *v20; // r14
  unsigned int v21; // ecx
  __int64 ULong64FromUser; // rdi
  __int64 v23; // rcx
  __int64 v24; // r10
  int v25; // r8d
  unsigned int v26; // r11d
  signed __int64 v27; // rdx
  __int16 v28; // cx
  int v29; // eax
  char v30; // dl
  unsigned int i; // eax
  int v32; // eax
  ULONG_PTR v33; // rcx
  __int64 v34; // rbx
  __int16 v35; // ax
  LARGE_INTEGER v36; // r9
  __int64 v37; // r12
  char v38; // r8
  unsigned int j; // eax
  unsigned __int64 v40; // rdi
  LONGLONG v41; // rbx
  char v42; // dl
  char v43; // r9
  __int64 v44; // r8
  int v45; // ecx
  int v46; // edx
  unsigned int v47; // r8d
  __int64 v48; // rdx
  unsigned int v49; // ebx
  LONG *v50; // rax
  _DWORD *v51; // rcx
  _IO_STATUS_BLOCK *v52; // rbx
  __int64 v53; // rbx
  LARGE_INTEGER *v54; // rcx
  unsigned int ULongFromUser; // eax
  unsigned __int16 v56; // ax
  __int64 QuadPart; // rdx
  __int16 v58; // cx
  char v59; // al
  LONGLONG v60; // rdi
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // rbx
  __int64 v64; // rdx
  char v65; // bl
  unsigned int k; // r12d
  LONGLONG v67; // r8
  ULONG v68; // r9d
  PIRP v69; // r10
  ULONG v70; // ebx
  PIRP v71; // rbx
  unsigned int Information; // ebx
  LONGLONG v73; // r8
  LARGE_INTEGER v74; // rcx
  LARGE_INTEGER v75; // rdx
  ULONG v76; // r10d
  _IO_STATUS_BLOCK *v77; // rdx
  ULONG_PTR v78; // r8
  unsigned int v79; // r9d
  signed __int64 v80; // rcx
  int v81; // eax
  PIRP v82; // rbx
  _MDL *MdlAddress; // rcx
  int v84; // eax
  LONG *p_HighPart; // rcx
  PIRP v86; // rdi
  _MDL *v87; // rcx
  unsigned int StartingOffset; // [rsp+20h] [rbp-208h]
  unsigned int v89; // [rsp+50h] [rbp-1D8h]
  char v90; // [rsp+71h] [rbp-1B7h]
  char v91; // [rsp+71h] [rbp-1B7h]
  char v92; // [rsp+71h] [rbp-1B7h]
  char v93; // [rsp+72h] [rbp-1B6h]
  char v94; // [rsp+73h] [rbp-1B5h]
  char v95; // [rsp+74h] [rbp-1B4h]
  unsigned __int16 v96; // [rsp+74h] [rbp-1B4h]
  char v97; // [rsp+76h] [rbp-1B2h]
  char IsRangeAllocated; // [rsp+77h] [rbp-1B1h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-1B0h] BYREF
  int v100; // [rsp+80h] [rbp-1A8h]
  unsigned int v101; // [rsp+84h] [rbp-1A4h]
  unsigned int v102; // [rsp+88h] [rbp-1A0h]
  unsigned int v103; // [rsp+8Ch] [rbp-19Ch]
  unsigned int v104; // [rsp+90h] [rbp-198h]
  ULONG v105; // [rsp+94h] [rbp-194h]
  unsigned int v106; // [rsp+98h] [rbp-190h]
  ULONG v107; // [rsp+9Ch] [rbp-18Ch]
  unsigned int v108; // [rsp+A0h] [rbp-188h]
  __int64 v109; // [rsp+A8h] [rbp-180h]
  __int64 v110; // [rsp+B0h] [rbp-178h]
  ULONG v111[2]; // [rsp+B8h] [rbp-170h]
  int v112; // [rsp+C0h] [rbp-168h]
  int v113; // [rsp+C4h] [rbp-164h]
  unsigned int Length; // [rsp+C8h] [rbp-160h]
  unsigned int Length_4; // [rsp+CCh] [rbp-15Ch]
  _IO_STATUS_BLOCK *v116; // [rsp+D0h] [rbp-158h]
  PVOID Buffer; // [rsp+D8h] [rbp-150h]
  char v118; // [rsp+E0h] [rbp-148h]
  PIRP Irp; // [rsp+E8h] [rbp-140h]
  int v120[2]; // [rsp+F0h] [rbp-138h]
  signed __int64 v121; // [rsp+F8h] [rbp-130h]
  LONGLONG v122; // [rsp+100h] [rbp-128h]
  __int64 v123; // [rsp+108h] [rbp-120h]
  __int64 v124; // [rsp+110h] [rbp-118h]
  LARGE_INTEGER v125; // [rsp+118h] [rbp-110h]
  int v126; // [rsp+120h] [rbp-108h]
  __int64 v127; // [rsp+128h] [rbp-100h]
  LONGLONG v128; // [rsp+130h] [rbp-F8h]
  signed __int64 v129; // [rsp+138h] [rbp-F0h]
  ULONG v130; // [rsp+140h] [rbp-E8h]
  signed __int64 v131; // [rsp+148h] [rbp-E0h]
  __int64 v132; // [rsp+150h] [rbp-D8h]
  __int64 v133; // [rsp+158h] [rbp-D0h]
  __int64 v134; // [rsp+160h] [rbp-C8h] BYREF
  LARGE_INTEGER v135; // [rsp+168h] [rbp-C0h]
  _OWORD v136[6]; // [rsp+170h] [rbp-B8h] BYREF
  __int64 Source; // [rsp+1D0h] [rbp-58h] BYREF
  __int64 Source_8; // [rsp+1D8h] [rbp-50h]
  __int128 v139; // [rsp+1E0h] [rbp-48h]

  v116 = (_IO_STATUS_BLOCK *)a2;
  v110 = a1;
  v4 = 0;
  FileOffset.QuadPart = 0LL;
  v127 = 0LL;
  v133 = 0LL;
  v104 = 0;
  v111[0] = 0;
  Irp = 0LL;
  v112 = 0;
  memset(v136, 0, 0x5CuLL);
  v105 = 0;
  v107 = 0;
  v5 = 0;
  v93 = 0;
  v94 = 0;
  IsRangeAllocated = 1;
  v97 = 0;
  v95 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v6 = *(LARGE_INTEGER *)(a2 + 184);
  v125 = v6;
  v7 = *(_QWORD *)(v6.QuadPart + 48);
  v124 = v7;
  v8 = *(_QWORD *)(v7 + 24);
  *(_QWORD *)v120 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    Buffer = (PVOID)v9;
    v10 = *(_QWORD *)(v8 + 192);
    v109 = v10;
    v11 = *(_QWORD *)(v8 + 184);
    v123 = v11;
    v132 = v11;
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v12 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !v9 )
    {
      goto LABEL_10;
    }
    v13 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v10 = 0LL;
    v109 = 0LL;
    v9 = 0LL;
    Buffer = 0LL;
    v11 = 0LL;
    v123 = 0LL;
    v132 = 0LL;
    v13 = 1;
  }
  if ( v13 != 2 )
  {
LABEL_10:
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x124307u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1196808;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  if ( !_bittest16((const signed __int16 *)(v8 + 460), 0xEu) )
  {
    v14 = -1073740633;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004A7, 0x124312u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740633, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1196819;
    goto LABEL_14;
  }
  if ( (*(_WORD *)(v9 + 104) & 9) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v17 = *(_QWORD *)(v10 + 248);
      v18 = *(_WORD *)(v17 + 6);
      if ( v18 > 0x40u || (v18 & 1) != 0 )
      {
        v18 = 0;
      }
      v89 = *(unsigned __int16 *)(v9 + 16) >> 1;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        v89,
        &fsctrl_c17180,
        KeGetCurrentThread(),
        v10,
        *(unsigned __int16 *)(v10 + 7872) >> 1,
        *(_QWORD *)(v10 + 7880),
        v18 >> 1,
        v17 + 32,
        v11,
        *(_QWORD *)(v11 + 8),
        v89,
        *(_QWORD *)(v9 + 24),
        *(unsigned __int16 *)(v9 + 104));
    }
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12432Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1196844;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0 )
  {
    v14 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x124335u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1196854;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v8 + 512) & 0x1000000) != 0 )
  {
    v14 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0x12433Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1196863;
    goto LABEL_14;
  }
  v19 = *(_QWORD *)(v6.QuadPart + 32);
  Length = *(_DWORD *)(v6.QuadPart + 16);
  v20 = (LARGE_INTEGER *)NtfsMapUserBuffer((PIRP)a2, 16);
  if ( !*(_QWORD *)(a2 + 8) )
  {
    v4 = *(_BYTE *)(a2 + 64);
  }
  v21 = *(_DWORD *)(v125.QuadPart + 8);
  v103 = v21;
  if ( Length < 0x10 || v21 < 0x30 )
  {
    v5 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x124355u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124356u);
    }
    return v5;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead((volatile void *)v19, Length, 1u);
    ProbeForWrite(v20, v103, 1u);
  }
  if ( v4 )
  {
    ULong64FromUser = RtlReadULong64FromUser((volatile void *)v19);
  }
  else
  {
    ULong64FromUser = *(_QWORD *)v19;
  }
  v133 = ULong64FromUser;
  if ( v4 )
  {
    LODWORD(v19) = RtlReadULongFromUser((unsigned int *)(v19 + 8));
  }
  else
  {
    LODWORD(v19) = *(_DWORD *)(v19 + 8);
  }
  v112 = v19;
  if ( v4 )
  {
    RtlSetUserMemory(v20, 0, v103);
  }
  else
  {
    RtlSetVolatileMemory(v20, 0, v103);
  }
  v23 = *(_QWORD *)(v123 + 328);
  if ( v23 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
    v97 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v123 + 328) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, (__int64)Buffer) )
    {
      v5 = -1072103362;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x1243B3u);
      }
      goto LABEL_274;
    }
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v8 + 184), v8, 0);
  if ( ULong64FromUser < *(_QWORD *)(v8 + 32) && ULong64FromUser < *(_QWORD *)(v8 + 24) )
  {
    if ( ULong64FromUser < 0 || !(_DWORD)v19 )
    {
      v5 = -1073740631;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x1243E3u);
      }
      goto LABEL_274;
    }
    v24 = v109;
    v25 = *(_DWORD *)(v109 + 364);
    v26 = v25 - 1;
    v102 = v25 - 1;
    v27 = -v25 & (v25 - 1 + *(_QWORD *)(v8 + 40));
    v131 = v27;
    if ( ULong64FromUser >= v27 )
    {
      v28 = *(_WORD *)(v8 + 460);
      if ( (_BYTE)v28 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x124402u);
        }
      }
      else
      {
        if ( v28 >= 0 || ((*(_DWORD *)(v8 + 452) - 1) & (unsigned int)ULong64FromUser) != 0 )
        {
          v29 = -v25 & (v19 + v25 - 1);
        }
        else
        {
          v29 = -*(_DWORD *)(v8 + 452) & (v19 + *(_DWORD *)(v8 + 452) - 1);
        }
        v30 = 0;
        for ( i = v29 - 1; ; i >>= 1 )
        {
          v106 = i;
          if ( !i )
          {
            break;
          }
          ++v30;
        }
        v32 = 1 << v30;
        v19 = (unsigned int)(1 << v30);
        v112 = 1 << v30;
        v139 = 0LL;
        Source = ULong64FromUser;
        Source_8 = 48LL;
        if ( v19 >= *(_QWORD *)(v8 + 32) - ULong64FromUser )
        {
          v32 = *(_DWORD *)(v8 + 32) - ULong64FromUser;
        }
        HIDWORD(Source_8) = v32;
        LODWORD(v139) = 0;
        WORD2(v139) = 0;
        BYTE6(v139) = v30;
        BYTE7(v139) = v30;
        BYTE8(v139) = *(_BYTE *)(v109 + 488);
        BYTE9(v139) = 1;
        WORD5(v139) = 1;
        if ( v4 )
        {
          RtlCopyToUser(v20, &Source, 0x20uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v20, &Source, 0x20uLL);
        }
        if ( v4 )
        {
          RtlWriteULongToUser(&v20[4], ExtendedEncryptedDataInfoSignature);
        }
        else
        {
          v20[4].LowPart = ExtendedEncryptedDataInfoSignature;
        }
        if ( v4 )
        {
          RtlWriteULongToUser(&v20[4].HighPart, 16);
        }
        else
        {
          v20[4].HighPart = 16;
        }
        if ( *(__int16 *)(v8 + 460) < 0 )
        {
          LODWORD(v19) = ((unsigned int)ULong64FromUser & (*(_DWORD *)(v8 + 452) - 1)) != 0LL ? v19 : 0;
          v112 = v19;
          if ( v4 )
          {
            RtlWriteULongToUser(&v20[5], 1);
          }
          else
          {
            v20[5].LowPart = 1;
          }
          if ( v4 )
          {
            RtlWriteUCharToUser((_BYTE *)&v20[3] + 1, 2);
          }
          else
          {
            BYTE1(v20[3].LowPart) = 2;
          }
        }
        if ( (int)v19 + 48 > v103 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12448Au);
        }
        if ( v4 )
        {
          RtlWriteULongToUser(&v20[3].HighPart, v19);
        }
        else
        {
          v20[3].HighPart = v19;
        }
      }
      v33 = (unsigned int)(v19 + 48);
      v34 = (__int64)v116;
      v116[3].Information = v33;
      v5 = 0;
      goto LABEL_275;
    }
    if ( ULong64FromUser + (unsigned int)v19 > v27 )
    {
      LODWORD(v19) = v27 - ULong64FromUser;
      v112 = v27 - ULong64FromUser;
      v95 = 1;
    }
    v35 = *(_WORD *)(v8 + 460);
    if ( (v35 & 0x80FF) == 0 )
    {
      if ( v4 )
      {
        RtlWriteUShortToUser((_WORD *)&v20[2].QuadPart + 2, 0);
        v24 = v109;
        v27 = v131;
      }
      else
      {
        WORD2(v20[2].QuadPart) = 0;
      }
      v36.QuadPart = ULong64FromUser & -*(_DWORD *)(v24 + 364);
      FileOffset = v36;
      LODWORD(v37) = -*(_DWORD *)(v24 + 364) & (v19 + *(_DWORD *)(v24 + 364) + ULong64FromUser - v36.LowPart - 1);
      v100 = v37;
      v38 = 0;
      v90 = 0;
      for ( j = v37 - 1; ; j >>= 1 )
      {
        v106 = j;
        if ( !j )
        {
          break;
        }
        v90 = ++v38;
      }
      if ( !v95 )
      {
        LODWORD(v37) = 1 << v38;
        v100 = 1 << v38;
        if ( v36.QuadPart + (unsigned int)(1 << v38) > v27 )
        {
          LODWORD(v37) = v27 - v36.LowPart;
          v100 = v27 - v36.LowPart;
        }
      }
      LOWORD(v101) = 1;
      *(_QWORD *)v111 = (unsigned int)v37;
      v113 = v37;
      v40 = *(_QWORD *)v120;
      v41 = v36.QuadPart + (1LL << v38);
      if ( v41 >= *(_QWORD *)(*(_QWORD *)v120 + 32LL) )
      {
        v41 = *(_QWORD *)(*(_QWORD *)v120 + 32LL);
      }
      v122 = v41;
      v128 = v41;
      v121 = -*(_DWORD *)(v24 + 364) & (unsigned __int64)(v41 + *(_DWORD *)(v24 + 364) - 1);
      v129 = v121;
      if ( v4 )
      {
        RtlWriteUCharToUser((_BYTE *)&v20[2].QuadPart + 6, v38);
        v38 = v90;
      }
      else
      {
        BYTE6(v20[2].QuadPart) = v38;
      }
      if ( !v4 )
      {
        HIBYTE(v20[2].QuadPart) = v38;
        goto LABEL_145;
      }
      v42 = v38;
      goto LABEL_143;
    }
    if ( (_BYTE)v35 )
    {
      v5 = -1073741822;
      if ( NtfsStatusDebugFlags )
      {
        v47 = 1197459;
        goto LABEL_268;
      }
LABEL_269:
      v108 = v5;
LABEL_270:
      v34 = (__int64)v116;
      goto LABEL_275;
    }
    v94 = 1;
    v43 = *(_BYTE *)(v109 + 488) + *(_BYTE *)(v8 + 462);
    v91 = v43;
    if ( v4 )
    {
      RtlWriteUShortToUser((_WORD *)&v20[2].QuadPart + 2, 0);
      v43 = v91;
      v26 = v102;
      v24 = v109;
    }
    else
    {
      WORD2(v20[2].QuadPart) = 0;
    }
    v44 = ULong64FromUser & -*(_DWORD *)(v24 + 364);
    FileOffset.QuadPart = v44;
    LODWORD(v37) = -*(_DWORD *)(v24 + 364) & (ULong64FromUser + *(_DWORD *)(v24 + 364) + v19 - v44 - 1);
    v100 = v37;
    v45 = *(_DWORD *)(*(_QWORD *)v120 + 452LL);
    v46 = -v45;
    v127 = ULong64FromUser & -v45;
    v104 = -v45 & (ULong64FromUser + v45 + v19 - v127 - 1);
    v101 = v104 >> v43;
    if ( !(unsigned __int16)(v104 >> v43) )
    {
      v5 = -1073740631;
      if ( NtfsStatusDebugFlags )
      {
        v47 = 1197366;
        goto LABEL_268;
      }
      goto LABEL_269;
    }
    if ( (unsigned __int16)(v104 >> v43) <= 1u )
    {
      if ( !v95 )
      {
LABEL_136:
        v40 = *(_QWORD *)v120;
        v48 = v44 + (unsigned int)v37;
        if ( v48 >= *(_QWORD *)(*(_QWORD *)v120 + 32LL) )
        {
          v48 = *(_QWORD *)(*(_QWORD *)v120 + 32LL);
        }
        v122 = v48;
        v128 = v48;
        v121 = -*(_DWORD *)(v109 + 364) & (unsigned __int64)(v48 + *(_DWORD *)(v109 + 364) - 1);
        v129 = v121;
        if ( v4 )
        {
          RtlWriteUCharToUser((_BYTE *)&v20[2].QuadPart + 6, v43);
          v43 = v91;
        }
        else
        {
          BYTE6(v20[2].QuadPart) = v43;
        }
        if ( !v4 )
        {
          HIBYTE(v20[2].QuadPart) = v43;
LABEL_145:
          v49 = (~v102 & (v102 + (_DWORD)v20 + 4 * (unsigned __int16)v101 + 44)) - (_DWORD)v20;
          v102 = v49;
          Length_4 = v49;
          if ( v49 > v103 || !v94 && (v49 + (unsigned int)v37 < v49 || v49 + (unsigned int)v37 > v103) )
          {
            v5 = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              v47 = 1197495;
              goto LABEL_268;
            }
            goto LABEL_269;
          }
          v50 = &v20[3].HighPart + (unsigned __int16)v101;
          Buffer = v50;
          if ( v4 )
          {
            RtlWriteULongToUser(v50, ExtendedEncryptedDataInfoSignature);
            v50 = (LONG *)Buffer;
          }
          else
          {
            *v50 = ExtendedEncryptedDataInfoSignature;
          }
          v51 = v50 + 1;
          if ( v4 )
          {
            RtlWriteULongToUser(v51, 16);
            v50 = (LONG *)Buffer;
          }
          else
          {
            *v51 = 16;
          }
          if ( *(__int16 *)(v40 + 460) < 0 )
          {
            if ( v4 )
            {
              RtlWriteULongToUser(v50 + 2, 1);
            }
            else
            {
              v50[2] = 1;
            }
          }
          if ( v4 )
          {
            RtlWriteULongToUser(&v20[1], v49);
          }
          else
          {
            v20[1].LowPart = v49;
          }
          if ( v4 )
          {
            RtlWriteUShortToUser((_WORD *)&v20[3] + 1, v101);
          }
          else
          {
            HIWORD(v20[3].u.LowPart) = v101;
          }
          if ( (*(_DWORD *)(v40 + 512) & 0x10000) != 0 )
          {
            v5 = -1073741202;
            if ( NtfsStatusDebugFlags )
            {
              v47 = 1197531;
              goto LABEL_268;
            }
            goto LABEL_269;
          }
          v52 = v116;
          CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(v124 + 40), &FileOffset, v37, v116 + 3);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v52[3].0);
          v125 = FileOffset;
          v135 = FileOffset;
          if ( v4 )
          {
            RtlWriteULong64ToUser(v20, FileOffset.QuadPart);
          }
          else
          {
            *v20 = FileOffset;
          }
          v53 = v109;
          v54 = v20 + 3;
          if ( v4 )
          {
            RtlWriteUCharToUser(v54, *(_BYTE *)(v109 + 488));
          }
          else
          {
            LOBYTE(v54->LowPart) = *(_BYTE *)(v109 + 488);
          }
          if ( v4 )
          {
            RtlWriteUCharToUser((_BYTE *)&v20[3] + 1, 1);
          }
          else
          {
            BYTE1(v20[3].LowPart) = 1;
          }
          if ( !*(_QWORD *)(a1 + 208) )
          {
            NtfsInitializeIoContext(a1, v136, 0);
          }
          if ( v4 )
          {
            ULongFromUser = RtlReadULongFromUser((unsigned int *)&v20[1]);
          }
          else
          {
            ULongFromUser = v20[1].LowPart;
          }
          v116[3].Information = ULongFromUser;
          v56 = 0;
          QuadPart = FileOffset.QuadPart;
          while ( 1 )
          {
            v96 = v56;
            v58 = v101;
            if ( v56 >= (unsigned __int16)v101 )
            {
              v84 = v122 - v125.LowPart;
              p_HighPart = &v20[1].HighPart;
              if ( v4 )
              {
                RtlWriteULongToUser(p_HighPart, v84);
              }
              else
              {
                *p_HighPart = v84;
              }
              if ( v4 )
              {
                RtlWriteULongToUser(&v20[2], v105);
              }
              else
              {
                v20[2].LowPart = v105;
              }
              goto LABEL_270;
            }
            v92 = 0;
            Buffer = (char *)v20 + v102;
            v59 = v94;
            if ( v94 )
            {
              v60 = QuadPart >> *(_BYTE *)(v53 + 488);
              v61 = QuadPart + *(unsigned int *)(*(_QWORD *)v120 + 452LL);
              v62 = v61;
              if ( v121 < v61 )
              {
                v62 = v121;
              }
              v63 = (v62 + *(unsigned int *)(v53 + 480)) >> *(_BYTE *)(v53 + 488);
              v134 = 0LL;
              if ( v121 < v61 )
              {
                LODWORD(v61) = v121;
              }
              *(_QWORD *)v111 = (unsigned int)(v61 - QuadPart);
              v113 = v61 - QuadPart;
              NtfsPreloadAllocationInternal(a1, *(__int64 *)v120, 0, v60, v63 - 1, 0LL);
              v64 = v60;
              v40 = *(_QWORD *)v120;
              IsRangeAllocated = NtfsIsRangeAllocated(*(__int64 *)v120, v64, v63, 0, &v134);
              v118 = IsRangeAllocated;
              QuadPart = FileOffset.QuadPart;
              v53 = v109;
              v58 = v101;
              v59 = v94;
            }
            if ( IsRangeAllocated )
            {
              if ( v59 )
              {
                if ( v58 == 1 && (QuadPart != v127 || (_DWORD)v37 != v104) )
                {
                  v65 = 0;
                  for ( k = v37 - 1; ; k >>= 1 )
                  {
                    v106 = k;
                    if ( !k )
                    {
                      break;
                    }
                    ++v65;
                  }
                  v37 = (unsigned int)(1 << v65);
                  v100 = 1 << v65;
                  *(_QWORD *)v111 = v37;
                  v113 = 1 << v65;
                  if ( v4 )
                  {
                    RtlWriteUCharToUser((_BYTE *)&v20[2].QuadPart + 6, v65);
                  }
                  else
                  {
                    BYTE6(v20[2].QuadPart) = v65;
                  }
                  if ( v4 )
                  {
                    RtlWriteUCharToUser((_BYTE *)&v20[2].QuadPart + 7, v65);
                  }
                  else
                  {
                    HIBYTE(v20[2].QuadPart) = v65;
                  }
                  QuadPart = FileOffset.QuadPart;
                  v67 = FileOffset.QuadPart + v37;
                  if ( FileOffset.QuadPart + v37 >= *(_QWORD *)(v40 + 32) )
                  {
                    v67 = *(_QWORD *)(v40 + 32);
                  }
                  v122 = v67;
                  v128 = v67;
                  v53 = v109;
                  v121 = -*(_DWORD *)(v109 + 364) & (unsigned __int64)(v67 + *(_DWORD *)(v109 + 364) - 1);
                  v129 = v121;
                }
                v68 = v111[0];
                if ( QuadPart + v111[0] > v131 )
                {
                  *(_QWORD *)v111 = (unsigned int)(v131 - QuadPart);
                  v113 = v131 - QuadPart;
                  v68 = v131 - QuadPart;
                }
                if ( v102 + v68 < v102 || v102 + v68 > v103 )
                {
                  v5 = -1073741789;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_269;
                  }
                  v47 = 1197724;
                  goto LABEL_268;
                }
              }
              else
              {
                v68 = v111[0];
              }
              v69 = IoBuildAsynchronousFsdRequest(
                      3u,
                      *(PDEVICE_OBJECT *)(*(_QWORD *)(v53 + 248) + 8LL),
                      Buffer,
                      v68,
                      &FileOffset,
                      0LL);
              Irp = v69;
              if ( !v69 )
              {
                v5 = -1073741670;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_269;
                }
                v47 = 1197745;
LABEL_268:
                NtfsStatusTraceAndDebugInternal(0LL, v5, v47);
                goto LABEL_269;
              }
              --v69->CurrentLocation;
              --v69->Tail.Overlay.CurrentStackLocation;
              v69->Tail.Overlay.CurrentStackLocation->DeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)(v53 + 248) + 8LL);
              v69->UserBuffer = Buffer;
              v70 = v111[0];
              NtfsLockUserBuffer(a1, v69, IoWriteAccess, v111[0]);
              v93 = 1;
              *(_BYTE *)(a1 + 32) = 3;
              StartingOffset = v70;
              v71 = Irp;
              NtfsNonCachedIo(a1, Irp, v40, FileOffset, StartingOffset, 2);
              Information = v71->IoStatus.Information;
              v116[3].Information += Information;
              Length = Information;
              v124 = 4LL * v96 + 28;
              if ( v4 )
              {
                RtlWriteULongToUser((LARGE_INTEGER *)((char *)v20 + v124), Information);
              }
              else
              {
                *(ULONG *)((char *)&v20->LowPart + v124) = Information;
              }
              v102 += Information;
              Length_4 = v102;
            }
            else
            {
              Information = *(_DWORD *)(v40 + 452);
              *(_QWORD *)v111 = Information;
              v113 = Information;
              v92 = 1;
              if ( v58 == 1 && (QuadPart != v127 || (_DWORD)v37 != v104) )
              {
                FileOffset.QuadPart = v127;
                v125.QuadPart = v127;
                v135.QuadPart = v127;
                if ( v4 )
                {
                  RtlWriteULong64ToUser(v20, v127);
                }
                else
                {
                  v20->QuadPart = v127;
                }
                LODWORD(v37) = v104;
                v100 = v104;
                v73 = FileOffset.QuadPart + v104;
                if ( v73 >= *(_QWORD *)(v40 + 32) )
                {
                  v73 = *(_QWORD *)(v40 + 32);
                }
                v122 = v73;
                v128 = v73;
                v121 = -*(_DWORD *)(v109 + 364) & (unsigned __int64)(v73 + *(_DWORD *)(v109 + 364) - 1);
                v129 = v121;
              }
              Length = 0;
              v124 = 4LL * v96 + 28;
              if ( v4 )
              {
                RtlWriteULongToUser((LARGE_INTEGER *)((char *)v20 + v124), 0);
              }
              else
              {
                *(ULONG *)((char *)&v20->LowPart + v124) = 0;
              }
            }
            v74 = *(LARGE_INTEGER *)(v40 + 32);
            v75 = FileOffset;
            if ( FileOffset.QuadPart + Information <= v74.QuadPart )
            {
              v107 += Information;
              v130 = v107;
            }
            else
            {
              v76 = v107;
              if ( FileOffset.QuadPart < v74.QuadPart )
              {
                v76 = v74.LowPart - FileOffset.LowPart + v107;
                v107 = v76;
                v130 = v76;
              }
              if ( (*(_WORD *)(v40 + 460) & 0x80FF) == 0 )
              {
                v77 = v116;
                v78 = v116[3].Information - Length;
                v116[3].Information = v78;
                v79 = -*(_DWORD *)(v109 + 364) & (v76 + *(_DWORD *)(v109 + 364) - 1);
                v77[3].Information = v78 + v79;
                if ( v4 )
                {
                  RtlWriteULongToUser((LARGE_INTEGER *)((char *)v20 + v124), v79);
                }
                else
                {
                  *(ULONG *)((char *)&v20->LowPart + v124) = v79;
                }
                v75 = FileOffset;
              }
            }
            v80 = *(_QWORD *)(v40 + 40);
            if ( v75.QuadPart + Information <= v80 )
            {
              v105 += Information;
              v126 = v105;
            }
            else if ( v80 > v75.QuadPart )
            {
              if ( (_WORD)v101 == 1 && !v92 )
              {
                v81 = ((v80 + 511) & 0xFFFFFE00) - v75.LowPart;
                if ( v81 > 0 && v81 < Information )
                {
                  memset((char *)Buffer + v81, 0, Information - v81);
                  v75 = FileOffset;
                }
              }
              v105 += *(_DWORD *)(v40 + 40) - v75.LowPart;
              v126 = v105;
            }
            QuadPart = v111[0] + v75.QuadPart;
            FileOffset.QuadPart = QuadPart;
            v82 = Irp;
            if ( Irp )
            {
              MdlAddress = Irp->MdlAddress;
              if ( MdlAddress )
              {
                if ( v93 )
                {
                  MmUnlockPages(MdlAddress);
                  v93 = 0;
                  *(_DWORD *)(a1 + 12) &= ~0x40000u;
                }
                IoFreeMdl(v82->MdlAddress);
                v82->MdlAddress = 0LL;
              }
              IoFreeIrp(v82);
              Irp = 0LL;
              QuadPart = FileOffset.QuadPart;
            }
            v56 = v96 + 1;
            v53 = v109;
          }
        }
        v42 = v43;
LABEL_143:
        RtlWriteUCharToUser((_BYTE *)&v20[2].QuadPart + 7, v42);
        goto LABEL_145;
      }
      Length_4 = (~v26 & (v26 + (_DWORD)v20 + 32)) - (_DWORD)v20;
      if ( Length_4 + v104 > v103 )
      {
        v44 = ULong64FromUser & 0x7FFFFFFFFFFF0000LL;
        FileOffset.QuadPart = ULong64FromUser & 0xFFFFFFFFFFFF0000uLL;
        LODWORD(v37) = (ULong64FromUser + v19 - (ULong64FromUser & 0xFFFF0000) + 0xFFFF) & 0xFFFF0000;
        v100 = v37;
        goto LABEL_136;
      }
      FileOffset.QuadPart = ULong64FromUser & v46;
      LODWORD(v37) = v104;
      v100 = v104;
    }
    else
    {
      FileOffset.QuadPart = ULong64FromUser & v46;
      LODWORD(v37) = v104;
      v100 = v104;
    }
    v44 = ULong64FromUser & v46;
    goto LABEL_136;
  }
  v5 = -1073741807;
LABEL_274:
  v34 = (__int64)v116;
LABEL_275:
  NtfsFreeIoContext(a1);
  v86 = Irp;
  if ( Irp )
  {
    v87 = Irp->MdlAddress;
    if ( v87 )
    {
      if ( v93 )
      {
        MmUnlockPages(v87);
      }
      IoFreeMdl(v86->MdlAddress);
    }
    IoFreeIrp(v86);
  }
  if ( v97 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v123 + 328) + 136LL));
  }
  if ( NtfsStatusDebugFlags && v5 && v5 - 298 > 1 && v5 + 2147483643 > 1 && v5 != -1073741807 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v5, 0x1247F6u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v34, v5, v34 != 0, (v5 & 0x80000000) == 0);
  return v5;
}
