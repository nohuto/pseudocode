/*
 * XREFs of NtfsReadRawEncrypted @ 0x1C0181214
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsInitializeIoContext @ 0x1C00049E8 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0004AF8 (NtfsFreeIoContext.c)
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C000B008 (NtfsLockUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0019EAC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C01010A0 (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, __int64 a2)
{
  PIRP v4; // r14
  __int64 v5; // rbx
  __int64 v7; // r12
  unsigned __int32 v8; // ebx
  int v9; // r8d
  _QWORD *v10; // r15
  unsigned int v11; // ebx
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r11
  signed __int64 v16; // r9
  char v17; // r8
  ULONG i; // eax
  __int64 v19; // rcx
  char v20; // cl
  __int16 v21; // ax
  LARGE_INTEGER v22; // r8
  ULONG v23; // r10d
  char v24; // dl
  ULONG j; // eax
  ULONG v26; // ebx
  __int64 v27; // rcx
  LARGE_INTEGER v28; // r8
  char v29; // r9
  signed __int64 v30; // rax
  char *v31; // rcx
  unsigned __int64 v32; // r8
  LONGLONG v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // r11
  unsigned __int16 v36; // ax
  LARGE_INTEGER v37; // rdx
  ULONG v38; // ebx
  char *v39; // r8
  char v40; // cl
  __int64 v41; // rax
  char v42; // cl
  __int64 v43; // rdi
  LONGLONG v44; // rbx
  PIRP v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  _DWORD *v48; // r9
  LARGE_INTEGER v49; // rcx
  LARGE_INTEGER v50; // rdx
  __int64 v51; // r11
  signed __int64 v52; // rcx
  int v53; // eax
  struct _MDL *v54; // rcx
  char v55; // [rsp+41h] [rbp-197h]
  char v56; // [rsp+42h] [rbp-196h]
  NTSTATUS v57; // [rsp+44h] [rbp-194h]
  char IsRangeAllocated; // [rsp+48h] [rbp-190h]
  unsigned int Size; // [rsp+4Ch] [rbp-18Ch]
  unsigned __int16 Sizea; // [rsp+4Ch] [rbp-18Ch]
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp-178h] BYREF
  __int16 v62; // [rsp+68h] [rbp-170h]
  unsigned int Length; // [rsp+6Ch] [rbp-16Ch]
  int Length_4; // [rsp+70h] [rbp-168h]
  int v65; // [rsp+74h] [rbp-164h]
  char v66; // [rsp+78h] [rbp-160h]
  int v67; // [rsp+7Ch] [rbp-15Ch]
  ULONG v68; // [rsp+80h] [rbp-158h]
  volatile void *Address; // [rsp+88h] [rbp-150h]
  ULONG v70[2]; // [rsp+90h] [rbp-148h]
  __int64 v71; // [rsp+98h] [rbp-140h]
  __int64 v72; // [rsp+A0h] [rbp-138h]
  __int64 v73; // [rsp+A8h] [rbp-130h] BYREF
  int v74; // [rsp+B0h] [rbp-128h]
  unsigned int v75; // [rsp+B4h] [rbp-124h]
  unsigned int v76; // [rsp+B8h] [rbp-120h]
  LARGE_INTEGER v77; // [rsp+C0h] [rbp-118h]
  __int64 v78; // [rsp+C8h] [rbp-110h] BYREF
  unsigned __int64 v79; // [rsp+D0h] [rbp-108h]
  int v80; // [rsp+D8h] [rbp-100h]
  __int64 v81; // [rsp+E0h] [rbp-F8h]
  __int64 v82; // [rsp+E8h] [rbp-F0h] BYREF
  unsigned int v83; // [rsp+F0h] [rbp-E8h]
  int v84[2]; // [rsp+F8h] [rbp-E0h] BYREF
  signed __int64 QuadPart; // [rsp+100h] [rbp-D8h]
  int v86; // [rsp+108h] [rbp-D0h]
  signed __int64 v87; // [rsp+110h] [rbp-C8h]
  __int64 v88; // [rsp+118h] [rbp-C0h]
  char *v89; // [rsp+120h] [rbp-B8h]
  LONGLONG v90[5]; // [rsp+128h] [rbp-B0h] BYREF
  char v91[136]; // [rsp+150h] [rbp-88h] BYREF
  char v93; // [rsp+1F8h] [rbp+20h]

  v4 = 0LL;
  v62 = 0;
  v72 = 0LL;
  v65 = 0;
  v71 = 0LL;
  v67 = 0;
  v57 = 0;
  v55 = 0;
  v93 = 0;
  IsRangeAllocated = 1;
  v56 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v81 = *(_QWORD *)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, v81, (__int64)&v73, &v78, (__int64)v84, (__int64)&v82, 1) != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1204937);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1204938);
    return 3221225485LL;
  }
  v7 = *(_QWORD *)v84;
  if ( (*(_WORD *)(*(_QWORD *)v84 + 444LL) & 0x4000) == 0 || (*(_BYTE *)(v82 + 104) & 9) == 0 )
  {
    v8 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1204955);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1204956;
    goto LABEL_134;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v84 + 496LL) & 0x1000000) != 0 )
  {
    v8 = -1073741816;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741816, 1204964);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1204965;
LABEL_134:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  Address = *(volatile void **)(v5 + 32);
  Length = *(_DWORD *)(v5 + 16);
  v10 = NtfsMapUserBuffer(a2, 16);
  v11 = *(_DWORD *)(v5 + 8);
  Size = v11;
  if ( Length >= 0x10 && v11 >= 0x30 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(Address, Length, 1u);
      ProbeForWrite(v10, v11, 1u);
    }
    v12 = *(_QWORD *)Address;
    v88 = *(_QWORD *)Address;
    v13 = *((unsigned int *)Address + 2);
    v74 = *((_DWORD *)Address + 2);
    memset(v10, 0, Size);
    v14 = *(_QWORD *)(v78 + 296);
    if ( v14 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
      v56 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v78 + 296) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v82) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103362, 1205079);
        v57 = -1072103362;
        goto LABEL_119;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v7 + 168), v7, 0);
    if ( v12 >= *(_QWORD *)(v7 + 32) || v12 >= *(_QWORD *)(v7 + 24) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 1205118);
      v57 = -1073741807;
    }
    else if ( v12 >= 0 && (_DWORD)v13 )
    {
      v15 = v73;
      v16 = -*(_DWORD *)(v73 + 348) & (*(_QWORD *)(v7 + 40) + *(_DWORD *)(v73 + 348) - 1);
      v87 = v16;
      v90[3] = v16;
      if ( v12 >= v16 )
      {
        if ( *(_BYTE *)(v7 + 444) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741822, 1205155);
        }
        else
        {
          v17 = 0;
          for ( i = (*(_DWORD *)(v73 + 468) & (v13 + *(_DWORD *)(v73 + 464))) - 1; ; i >>= 1 )
          {
            v68 = i;
            if ( !i )
              break;
            ++v17;
          }
          v74 = 1 << v17;
          *v10 = v12;
          *((_DWORD *)v10 + 2) = 32;
          v19 = *(_QWORD *)(v7 + 32) - v12;
          if ( (unsigned int)(1 << v17) < v19 )
            LODWORD(v19) = 1 << v17;
          *((_DWORD *)v10 + 3) = v19;
          *((_DWORD *)v10 + 4) = 0;
          *((_WORD *)v10 + 10) = 0;
          *((_BYTE *)v10 + 22) = v17;
          *((_BYTE *)v10 + 23) = v17;
          *((_BYTE *)v10 + 24) = *(_BYTE *)(v15 + 472);
          *((_BYTE *)v10 + 25) = 1;
          *((_WORD *)v10 + 13) = 1;
          *((_DWORD *)v10 + 7) = 1 << v17;
        }
        v57 = 0;
        goto LABEL_119;
      }
      if ( v12 + v13 <= v16 )
      {
        v20 = 0;
      }
      else
      {
        LODWORD(v13) = v16 - v12;
        v74 = v16 - v12;
        v20 = 1;
      }
      v21 = *(_WORD *)(v7 + 444);
      if ( (v21 & 0x80FF) == 0 )
      {
        *((_WORD *)v10 + 10) = 0;
        v22.QuadPart = v12 & *(int *)(v15 + 468);
        FileOffset = v22;
        v23 = *(_DWORD *)(v15 + 468) & (v13 + v12 + *(_DWORD *)(v15 + 464) - v22.LowPart);
        Length_4 = v23;
        v24 = 0;
        for ( j = v23 - 1; ; j >>= 1 )
        {
          v68 = j;
          if ( !j )
            break;
          ++v24;
        }
        if ( !v20 )
        {
          v23 = 1 << v24;
          Length_4 = 1 << v24;
          if ( v22.QuadPart + (unsigned int)(1 << v24) > v16 )
          {
            v23 = v16 - v22.LowPart;
            Length_4 = v16 - v22.LowPart;
          }
        }
        LOWORD(v26) = 1;
        Length = 1;
        v62 = 1;
        *(_QWORD *)v70 = v23;
        v76 = v23;
        v27 = (1LL << v24) + v22.QuadPart;
        v28 = *(LARGE_INTEGER *)(v7 + 32);
        if ( v27 < v28.QuadPart )
          v28.QuadPart = v27;
        v77 = v28;
        QuadPart = v28.QuadPart;
        *((_BYTE *)v10 + 22) = v24;
        *((_BYTE *)v10 + 23) = v24;
LABEL_61:
        v83 = *(_DWORD *)(v15 + 348) - 1;
        v86 = 4 * (unsigned __int16)v26 + 28;
        v31 = (char *)v10 + v83;
        v32 = (~v83 & (unsigned __int64)&v31[4 * (unsigned __int16)v26 + 44]) - (_QWORD)v10;
        v79 = v32;
        v75 = (~v83 & ((_DWORD)v31 + 4 * (unsigned __int16)v26 + 44)) - (_DWORD)v10;
        if ( (unsigned int)v32 + v23 <= Size && (unsigned int)v32 + v23 >= (unsigned int)v32 )
        {
          v33 = (LONGLONG)v10 + 4 * (unsigned int)(unsigned __int16)v26 + 28;
          v90[1] = v33;
          *(_QWORD *)v33 = 0LL;
          *(_QWORD *)(v33 + 8) = 0LL;
          *(_DWORD *)v33 = ExtendedEncryptedDataInfoSignature;
          *(_DWORD *)(v33 + 4) = 16;
          if ( *(__int16 *)(v7 + 444) < 0 )
            *(_DWORD *)(v33 + 8) = 1;
          *((_DWORD *)v10 + 2) = v32;
          *((_WORD *)v10 + 13) = v26;
          if ( (*(_DWORD *)(v7 + 496) & 0x10000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1205455);
            v57 = -1073741202;
            goto LABEL_119;
          }
          v34 = a2;
          CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(v81 + 40), &FileOffset, v23, (PIO_STATUS_BLOCK)(a2 + 48));
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v35 = v73;
          *v10 = FileOffset.QuadPart;
          *((_BYTE *)v10 + 24) = *(_BYTE *)(v35 + 472);
          *((_BYTE *)v10 + 25) = 1;
          if ( !*(_QWORD *)(a1 + 168) )
          {
            NtfsInitializeIoContext(a1, (__int64)v91, 0);
            v35 = v73;
          }
          *(_QWORD *)(a2 + 56) = *((unsigned int *)v10 + 2);
          v36 = 0;
          v37 = FileOffset;
          v38 = v70[0];
          while ( 1 )
          {
            Sizea = v36;
            if ( v36 >= (unsigned __int16)Length )
            {
              *((_DWORD *)v10 + 3) = v77.LowPart - *(_DWORD *)v10;
              *((_DWORD *)v10 + 4) = v72;
              goto LABEL_119;
            }
            v39 = (char *)v10 + (unsigned int)v79;
            Address = v39;
            v89 = v39;
            v40 = v93;
            if ( v93 )
            {
              v41 = *(unsigned int *)(v35 + 464);
              v42 = *(_BYTE *)(v35 + 472);
              v43 = (v41 + v37.QuadPart) >> v42;
              v44 = (v37.QuadPart + v41 + v38) >> v42;
              NtfsPreloadAllocation(a1, v7, v43, v44 - 1);
              IsRangeAllocated = NtfsIsRangeAllocated(v7, v43, v44, 0, v90);
              v37 = FileOffset;
              v34 = a2;
              v36 = Sizea;
              v39 = (char *)Address;
              v40 = v93;
            }
            v38 = v70[0];
            if ( IsRangeAllocated )
            {
              if ( v40 && v37.QuadPart + v70[0] > v87 )
              {
                v38 = v87 - v37.LowPart;
                *(_QWORD *)v70 = v87 - v37.QuadPart;
                v76 = v87 - v37.LowPart;
              }
              v45 = IoBuildAsynchronousFsdRequest(
                      3u,
                      *(PDEVICE_OBJECT *)(*(_QWORD *)(v73 + 232) + 8LL),
                      v39,
                      v38,
                      &FileOffset,
                      0LL);
              v4 = v45;
              if ( !v45 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 1205599);
                v57 = -1073741670;
                goto LABEL_119;
              }
              --*((_BYTE *)v45 + 67);
              v46 = *((_QWORD *)v45 + 23) - 72LL;
              v90[2] = v46;
              *((_QWORD *)v45 + 23) = v46;
              *(_QWORD *)(v46 + 40) = *(_QWORD *)(*(_QWORD *)(v73 + 232) + 8LL);
              *((_QWORD *)v45 + 14) = Address;
              NtfsLockUserBuffer(a1, (__int64)v45, IoWriteAccess, v38);
              v55 = 1;
              *(_BYTE *)(a1 + 24) = 3;
              NtfsNonCachedIo(a1, v4, v7, FileOffset.QuadPart, v38, 2);
              v47 = *((unsigned int *)v4 + 14);
              *(_QWORD *)(v34 + 56) += v47;
              v48 = (_DWORD *)v10 + Sizea + 7;
              *v48 = v47;
              v79 = (unsigned int)(v47 + v79);
              v75 = v79;
            }
            else
            {
              v48 = (_DWORD *)v10 + v36 + 7;
              *v48 = 0;
              LODWORD(v47) = *(_DWORD *)(v7 + 436);
            }
            v80 = v47;
            v49 = *(LARGE_INTEGER *)(v7 + 32);
            v50 = FileOffset;
            if ( (unsigned int)v47 + FileOffset.QuadPart <= v49.QuadPart )
            {
              v71 = (unsigned int)(v47 + v71);
              v67 = v71;
            }
            else
            {
              LODWORD(v51) = v71;
              if ( FileOffset.QuadPart < v49.QuadPart )
              {
                v51 = (unsigned int)(v49.LowPart - FileOffset.LowPart + v71);
                v71 = v51;
                v67 = v51;
              }
              if ( (*(_WORD *)(v7 + 444) & 0x80FF) == 0 )
              {
                *(_QWORD *)(v34 + 56) -= (unsigned int)*v48;
                LODWORD(v81) = (v51 + 511) & 0xFFFFFE00;
                *(_QWORD *)(v34 + 56) += (unsigned int)v81;
                *v48 = (v51 + 511) & 0xFFFFFE00;
                v50 = FileOffset;
              }
            }
            v52 = *(_QWORD *)(v7 + 40);
            if ( (unsigned int)v47 + v50.QuadPart <= v52 )
            {
              v72 = (unsigned int)(v47 + v72);
              v65 = v72;
            }
            else if ( v52 > v50.QuadPart )
            {
              if ( (_WORD)Length == 1 )
              {
                v53 = ((v52 + 511) & 0xFFFFFE00) - v50.LowPart;
                if ( v53 > 0 && v53 < (unsigned int)v47 )
                {
                  memset((char *)Address + v53, 0, (unsigned int)(v47 - v53));
                  v50 = FileOffset;
                }
              }
              v72 = (unsigned int)(*(_DWORD *)(v7 + 40) - v50.LowPart + v72);
              v65 = v72;
            }
            v37.QuadPart = v38 + v50.QuadPart;
            FileOffset = v37;
            if ( v4 )
            {
              v54 = (struct _MDL *)*((_QWORD *)v4 + 1);
              if ( v54 )
              {
                if ( v55 )
                {
                  MmUnlockPages(v54);
                  v55 = 0;
                }
                IoFreeMdl(*((PMDL *)v4 + 1));
                *((_QWORD *)v4 + 1) = 0LL;
              }
              IoFreeIrp(v4);
              v4 = 0LL;
              v37 = FileOffset;
            }
            v36 = Sizea + 1;
            v35 = v73;
          }
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1205417);
        v57 = -1073741789;
        goto LABEL_119;
      }
      if ( (_BYTE)v21 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741822, 1205385);
        v57 = -1073741822;
      }
      else
      {
        v93 = 1;
        v66 = *(_BYTE *)(v7 + 446) + *(_BYTE *)(v73 + 472);
        v29 = v66;
        *((_WORD *)v10 + 10) = 0;
        *((_BYTE *)v10 + 23) = v29;
        v77.QuadPart = v12 & -*(_DWORD *)(v7 + 436);
        FileOffset = v77;
        v23 = -*(_DWORD *)(v7 + 436) & (v13 + v12 + *(_DWORD *)(v7 + 436) - 1 - v77.LowPart);
        Length_4 = v23;
        v26 = v23 >> v29;
        Length = v23 >> v29;
        v62 = v23 >> v29;
        if ( v62 )
        {
          *(_QWORD *)v70 = v23 / (unsigned __int16)v26;
          v76 = v23 / (unsigned __int16)v26;
          v30 = *(_QWORD *)(v7 + 32);
          if ( (__int64)(((unsigned __int64)(unsigned __int16)v26 << v29) + v77.QuadPart) < v30 )
            v30 = ((unsigned __int64)(unsigned __int16)v26 << v29) + v77.QuadPart;
          v77.QuadPart = v30;
          QuadPart = v30;
          *((_BYTE *)v10 + 22) = v29;
          goto LABEL_61;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1205355);
        v57 = -1073741811;
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1205129);
      v57 = -1073741811;
    }
LABEL_119:
    NtfsFreeIoContext(a1);
    if ( v56 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v78 + 296) + 136LL));
    if ( (_BYTE)NtfsStatusDebugFlags && v57 )
      NtfsStatusTraceAndDebugInternal(a1, v57, 1205876);
    v8 = v57;
    NtfsExtendedCompleteRequestInternal(a1, a2, v57, a2 != 0, v57 >= 0);
    return v8;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1204986);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1204987);
  return 3221225507LL;
}
