/*
 * XREFs of TxfLogPriorToWrite
 * Callers:
 *     NtfsCommonWrite
 *     NtfsCompleteMdl
 *     NtfsZeroRangeInStream
 *     TxfSetAttrSize
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsMapUserBuffer
 *     NtfsMapUserBufferNoRaise
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAllocateTopsRange
 *     TxfCheckQuotaForTopsAllocation
 *     TxfDoWriteFileLogging
 *     TxfFreeTopsRange
 *     TxfLogOldStreamData
 *     TxfRaiseAndAbortAtTopLevelPriv
 *     TxfRemoveTopsRange
 */

__int64 __fastcall TxfLogPriorToWrite(
        __int64 a1,
        PFILE_OBJECT a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        PIRP a6,
        int a7,
        int a8)
{
  unsigned int v12; // r15d
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // edx
  BOOL v16; // edx
  PVOID v17; // r14
  unsigned int v19; // esi
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r9
  _QWORD *v22; // r11
  __int64 v23; // r8
  unsigned __int64 v24; // r15
  int v25; // ecx
  __int64 v26; // rdx
  signed __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned __int64 v29; // r12
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  char v32; // r9
  int v33; // eax
  unsigned int *v34; // r15
  __int64 v35; // rdi
  unsigned __int64 v36; // rdi
  unsigned __int64 v37; // rdi
  bool v38; // r15
  unsigned int v39; // r8d
  unsigned int v40; // r10d
  _QWORD *v41; // r15
  int v42; // r8d
  int v43; // r8d
  unsigned __int64 v44; // r9
  __int64 v45; // r15
  unsigned __int64 v46; // r10
  bool v47; // r11
  unsigned __int64 v48; // r8
  CLFS_LSN *v49; // r10
  BOOL v50; // edx
  __int64 v51; // rcx
  ULONG v52; // eax
  BOOLEAN v53; // al
  __int64 v54; // rdi
  _QWORD *v55; // rax
  __int64 v56; // rdx
  _QWORD *v57; // rcx
  _QWORD *v58; // rdx
  bool v59; // [rsp+80h] [rbp-298h]
  char v60; // [rsp+81h] [rbp-297h]
  char v61; // [rsp+82h] [rbp-296h]
  unsigned int v62; // [rsp+84h] [rbp-294h]
  int v63; // [rsp+88h] [rbp-290h]
  ULONG Length; // [rsp+8Ch] [rbp-28Ch]
  __int16 v65[2]; // [rsp+90h] [rbp-288h] BYREF
  unsigned int v66; // [rsp+94h] [rbp-284h] BYREF
  unsigned int v67; // [rsp+98h] [rbp-280h]
  int v68; // [rsp+9Ch] [rbp-27Ch]
  int v69[2]; // [rsp+A0h] [rbp-278h] BYREF
  LARGE_INTEGER v70; // [rsp+A8h] [rbp-270h] BYREF
  int v71; // [rsp+B0h] [rbp-268h]
  unsigned int v72; // [rsp+B4h] [rbp-264h]
  _QWORD *v73; // [rsp+B8h] [rbp-260h]
  __int64 v74; // [rsp+C0h] [rbp-258h]
  _QWORD *FsContext; // [rsp+C8h] [rbp-250h]
  __int64 v76; // [rsp+D0h] [rbp-248h]
  __int64 v77; // [rsp+D8h] [rbp-240h]
  unsigned __int64 v78; // [rsp+E0h] [rbp-238h]
  ULONG DeleteCount; // [rsp+E8h] [rbp-230h] BYREF
  int v80; // [rsp+ECh] [rbp-22Ch]
  __int64 v81; // [rsp+F0h] [rbp-228h]
  PVOID RestartKey; // [rsp+F8h] [rbp-220h] BYREF
  int v83[2]; // [rsp+100h] [rbp-218h]
  unsigned __int64 v84; // [rsp+108h] [rbp-210h]
  __int64 v85; // [rsp+110h] [rbp-208h]
  unsigned __int64 v86; // [rsp+118h] [rbp-200h]
  int v87[2]; // [rsp+120h] [rbp-1F8h]
  _QWORD *v88; // [rsp+128h] [rbp-1F0h]
  __int64 v89; // [rsp+130h] [rbp-1E8h]
  _QWORD *v90; // [rsp+140h] [rbp-1D8h]
  _BYTE *v91; // [rsp+148h] [rbp-1D0h]
  unsigned __int64 v92; // [rsp+150h] [rbp-1C8h]
  _BYTE v93[64]; // [rsp+160h] [rbp-1B8h] BYREF
  _QWORD MatchData[38]; // [rsp+1A0h] [rbp-178h] BYREF

  *(_QWORD *)v87 = a2;
  *(_QWORD *)v83 = a1;
  v76 = a3;
  v70.QuadPart = 0LL;
  v12 = 0;
  v62 = 0;
  v71 = 0;
  Length = 0;
  v67 = 0;
  memset(MatchData, 0, 0x124uLL);
  DeleteCount = 0;
  RestartKey = 0LL;
  v88 = MatchData;
  FsContext = a2->FsContext;
  v73 = (_QWORD *)FsContext[23];
  v13 = v73[40];
  v81 = v13;
  v85 = v13;
  v89 = v13 + 280;
  v65[0] = 0;
  *(_QWORD *)v69 = 0LL;
  v68 = 0;
  v90 = FsContext;
  memset(v93, 0, sizeof(v93));
  v91 = v93;
  v61 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL);
  v15 = *(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL);
  v16 = (v15 & 0x9000000) != 0 && (v15 & 0x80000) == 0;
  v63 = v16;
  v72 = 0;
  if ( !v16 )
  {
    *(_DWORD *)(v14 + 4) |= 0x2000u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 4LL) & 0x1000) != 0
    || (*(_DWORD *)(v13 + 128) & 0x20000000) != 0 )
  {
    return 0LL;
  }
  if ( v16 && (*(_DWORD *)(a3 + 8) & 0x10) == 0 && a6 )
  {
    if ( (a6->Flags & 2) != 0 )
    {
      v17 = NtfsMapUserBufferNoRaise(a6, 1073741856);
      if ( !v17 )
      {
        if ( a5 > 4096 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000017, 0x3403AFu);
          }
          return 3221225495LL;
        }
        *(_QWORD *)v93 = 0LL;
        *(_DWORD *)&v93[8] = 64;
        *(_QWORD *)&v93[32] = 0LL;
        *(_QWORD *)&v93[40] = 0x2000LL;
        v17 = NtfsReservedMapBuffer(FsContext[24] + 5448LL, a6->MdlAddress, (_MDL *)v93, 0, a5);
        v61 = 1;
      }
      v16 = v63;
    }
    else
    {
      v17 = NtfsMapUserBuffer(a6, 16);
      v16 = v63;
    }
  }
  else
  {
    v17 = 0LL;
  }
  v19 = 0;
  v66 = 0;
  v20 = a5;
  v77 = a5;
  v21 = a4;
  v74 = a4;
  if ( (*(_DWORD *)(a3 + 8) & 4) == 0 )
  {
    v22 = FsContext;
    v23 = FsContext[4];
    v24 = a5 + a4;
    if ( a5 + a4 > v23 )
    {
      if ( a4 >= v23 )
      {
        if ( v17 )
        {
          TxfDoWriteFileLogging(a1, a3, v73, (__int64)v17, a4, a5, 0LL, v16, a8);
        }
        goto LABEL_115;
      }
      if ( v17 )
      {
        TxfDoWriteFileLogging(
          a1,
          a3,
          v73,
          (__int64)v17 + (unsigned int)(*((_DWORD *)FsContext + 8) - a4),
          v23,
          v24 - v23,
          0LL,
          v16,
          a8);
        v21 = v74;
        v20 = v77;
        v22 = FsContext;
      }
      v23 = v22[4];
      a5 = v23 - a4;
    }
    if ( a7 )
    {
      if ( *((_BYTE *)v22 + 460) )
      {
        v25 = *((_DWORD *)v22 + 113);
        v26 = -v25;
        a4 &= v26;
        v86 = a4;
        v27 = v26 & (v21 + v20 + v25 - 1);
        a5 = v27 - a4;
        if ( v27 > v23 )
        {
          a5 = v23 - a4;
        }
      }
    }
    v28 = *(_QWORD *)(a3 + 96);
    if ( a4 + a5 > v28 )
    {
      if ( v21 < v28 )
      {
        if ( v24 > v28 )
        {
          if ( v17 )
          {
            TxfDoWriteFileLogging(
              a1,
              a3,
              v73,
              (__int64)v17 + (unsigned int)(*(_DWORD *)(a3 + 96) - v21),
              v28,
              v24 - v28,
              0LL,
              v63,
              a8);
            v21 = v74;
          }
          v28 = *(_QWORD *)(a3 + 96);
          v77 = v28 - v21;
        }
      }
      else
      {
        if ( v17 )
        {
          TxfDoWriteFileLogging(a1, a3, v73, (__int64)v17, v21, v20, 0LL, v63, a8);
        }
        v28 = *(_QWORD *)(a3 + 96);
        if ( a4 >= v28 )
        {
LABEL_115:
          v12 = v62;
          goto LABEL_116;
        }
      }
      a5 = v28 - a4;
    }
    v86 = a4 & 0xFFFFFFFFFFFFF000uLL;
    v29 = ((a4 + a5 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (a4 & 0xFFFFFFFFFFFFF000uLL);
    *(_QWORD *)v69 = a4 & 0xFFFFFFFFFFFFF000uLL;
    v84 = v29;
    ExAcquireResourceExclusiveLite(
      (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL) + 24LL) + 80LL),
      1u);
    v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL);
    v59 = *(_QWORD *)(v30 + 320) != v30 + 320 || (*(_DWORD *)(v30 + 16) & 0x400) != 0;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 80LL));
    v31 = *(_QWORD *)v69;
    v32 = 0;
LABEL_52:
    v33 = v68;
    while ( 1 )
    {
      if ( v32 && !v33 )
      {
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a3 + 16) + 120LL), Executive, 0, 0, 0LL);
        v68 = 1;
        v31 = *(_QWORD *)v69;
      }
      MatchData[0] = v31 >> 12;
      LODWORD(MatchData[3]) = v29 >> 12;
      RestartKey = 0LL;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v34 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                              (PRTL_AVL_TABLE)(a3 + 152),
                              (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                              MatchData,
                              0,
                              &RestartKey,
                              &DeleteCount,
                              MatchData);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      if ( v34 )
      {
        v35 = *(_QWORD *)v34;
        v31 = *(_QWORD *)v69;
        if ( *(_QWORD *)v34 <= MatchData[0] )
        {
          v37 = (v34[6] + v35) << 12;
          if ( v29 + *(_QWORD *)v69 <= v37 )
          {
            v36 = v29;
            v78 = v29;
          }
          else
          {
            v36 = v37 - *(_QWORD *)v69;
            v78 = v36;
          }
          v32 = 0;
          v60 = 0;
LABEL_65:
          if ( v36 )
          {
            if ( v32 || v17 && v63 )
            {
              v38 = v59;
            }
            else
            {
              v38 = v59;
              if ( !v59 )
              {
                v31 += v36;
                *(_QWORD *)v69 = v31;
                v29 -= v36;
                v84 = v29;
                goto LABEL_114;
              }
            }
            v39 = v36;
            v62 = v36;
            v71 = v36;
            if ( ((v31 ^ (v31 + (unsigned int)v36 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
            {
              v39 = 0x40000 - (v31 & 0x3FFFE);
              v62 = v39;
              v71 = v39;
            }
            while ( 1 )
            {
              if ( v32 || v38 )
              {
                if ( !v19 )
                {
                  v41 = *(_QWORD **)v83;
                  v42 = TxfCheckQuotaForTopsAllocation(*(__int64 *)v83, (__int64)v73, a3, v39);
                  v72 = v42;
                  v80 = v42;
                  if ( v42 < 0 )
                  {
                    if ( (*(_DWORD *)(v41[14] + 16LL) & 2) != 0 )
                    {
                      TxfRaiseAndAbortAtTopLevelPriv(
                        (__int64)v41,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
                        0,
                        0,
                        1,
                        v42,
                        "TxfLogPriorToWrite",
                        "TxfStreamSup.c",
                        27);
                    }
                    goto LABEL_115;
                  }
                  v43 = TxfAllocateTopsRange(v41, (__int64)v73, a3, v62, &v70, &v66, v65);
                  v72 = v43;
                  v80 = v43;
                  if ( v43 < 0 )
                  {
                    if ( (*(_DWORD *)(v41[14] + 16LL) & 2) != 0 )
                    {
                      TxfRaiseAndAbortAtTopLevelPriv(
                        (__int64)v41,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
                        0,
                        0,
                        1,
                        v43,
                        "TxfLogPriorToWrite",
                        "TxfStreamSup.c",
                        70);
                    }
                    v19 = v66;
                    goto LABEL_115;
                  }
                  v19 = v66;
                  v31 = *(_QWORD *)v69;
                }
                v40 = v19;
                Length = v19;
                v67 = v19;
                if ( ((v70.QuadPart ^ (v19 + v70.QuadPart - 1)) & 0xFFFFFFFFFFFF0000uLL) != 0 )
                {
                  v40 = 0x10000 - LOWORD(v70.LowPart);
                  Length = v40;
                  v67 = v40;
                }
              }
              else
              {
                v40 = v39;
                Length = v39;
                v67 = v39;
              }
              v44 = v31;
              if ( v31 < v74 )
              {
                v44 = v74;
              }
              v92 = v44;
              v45 = v40;
              v46 = v40 + v31;
              v47 = v44 >= v74 + v77;
              if ( v44 >= v46 )
              {
                v47 = 1;
              }
              v48 = (unsigned int)v45;
              if ( v45 + v44 > v74 + v77 )
              {
                v48 = v74 + v77 - v44;
              }
              if ( v44 + v48 > v46 )
              {
                v48 = v31 + v45 - v44;
              }
              if ( v60 || v59 )
              {
                v49 = (CLFS_LSN *)MatchData;
              }
              else
              {
                v49 = 0LL;
              }
              v50 = v60 && !*(_QWORD *)(a3 + 112);
              if ( !v17 || v47 )
              {
                v51 = 0LL;
              }
              else
              {
                v51 = (__int64)v17 + (unsigned int)(v44 - v74);
              }
              TxfLogOldStreamData(
                *(__int64 *)v83,
                *(__int64 *)v87,
                a3,
                (LARGE_INTEGER *)v69,
                &v70,
                Length,
                v51,
                v44,
                v48,
                a7,
                v63,
                v50,
                a8,
                v65[0],
                0,
                v49);
              v32 = v60;
              if ( v60 || v59 )
              {
                v70.QuadPart += v45;
                v52 = Length;
                v19 -= Length;
                v66 = v19;
              }
              else
              {
                v52 = Length;
              }
              v31 = v45 + *(_QWORD *)v69;
              *(_QWORD *)v69 += v45;
              v39 = v62 - v52;
              v62 = v39;
              v71 = v39;
              v36 -= v45;
              v78 = v36;
              v29 -= v45;
              v84 = v29;
              v38 = v59;
              if ( !v39 )
              {
                goto LABEL_65;
              }
            }
          }
LABEL_114:
          if ( !v29 )
          {
            goto LABEL_115;
          }
          goto LABEL_52;
        }
        v36 = (v35 << 12) - *(_QWORD *)v69;
        v78 = v36;
        v32 = 1;
      }
      else
      {
        v36 = v29;
        v78 = v29;
        v32 = 1;
        v31 = *(_QWORD *)v69;
      }
      v60 = 1;
      v33 = v68;
      if ( v68 )
      {
        goto LABEL_65;
      }
    }
  }
  if ( v17 )
  {
    TxfDoWriteFileLogging(a1, a3, v73, (__int64)v17, a4, a5, 0LL, v16, a8);
  }
LABEL_116:
  if ( v19 )
  {
    if ( !ClfsLsnInvalid((const CLFS_LSN *)&MatchData[2]) )
    {
      v70.QuadPart += Length;
      v19 -= Length;
    }
    v53 = ClfsLsnInvalid((const CLFS_LSN *)&MatchData[2]);
    v54 = v81;
    if ( v53 && (MatchData[3] & 0x2000000000000LL) == 0 )
    {
      TxfRemoveTopsRange(*(_QWORD *)(v81 + 16), a3, MatchData[1], MatchData[3]);
    }
    if ( v19 )
    {
      TxfFreeTopsRange(v54, a3, (unsigned __int64 *)&v70.QuadPart, v19, 15);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v54 + 368), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a3 + 152)) && !*(_QWORD *)(a3 + 288) )
    {
      v55 = (_QWORD *)(a3 + 48);
      v56 = *(_QWORD *)(a3 + 48);
      v57 = *(_QWORD **)(a3 + 56);
      if ( *(_QWORD *)(v56 + 8) != a3 + 48 || (_QWORD *)*v57 != v55 )
      {
        __fastfail(3u);
      }
      *v57 = v56;
      *(_QWORD *)(v56 + 8) = v57;
      *v55 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v54 + 368));
  }
  else
  {
    if ( v12 && *(_QWORD *)(a3 + 296) )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v19 = 1;
    }
    if ( !v19 )
    {
      goto LABEL_140;
    }
  }
  v58 = *(_QWORD **)(a3 + 296);
  if ( v58 && !v58[1] && !v58[2] )
  {
    *(_QWORD *)(a3 + 296) = v58[3];
    ExFreeToLookasideListEx(&TxfVscbQuotaInfoLookasideList, v58);
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
LABEL_140:
  if ( v68 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(a3 + 16) + 120LL), 0);
  }
  if ( v61 )
  {
    NtfsReservedUnmapBuffer(FsContext[24] + 5448LL, (_MDL *)v93);
  }
  return v72;
}
