/*
 * XREFs of NtfsSetBasicInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCommitCurrentTransaction
 *     NtfsEffectiveMode
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 *     TxfAddFileIdentityToLogRec
 *     TxfAddUnicodeStringToLogRec
 *     TxfTransWriteLogArray
 */

__int64 __fastcall NtfsSetBasicInfo(__int64 a1, __int64 a2, PIRP a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // esi
  unsigned int v7; // r12d
  char v8; // r14
  __int64 v9; // r15
  _IRP *MasterIrp; // rbx
  int Flink; // eax
  int v12; // edx
  int v13; // r10d
  __int64 v14; // r8
  _IRP *v15; // rax
  int v16; // edx
  __int64 v17; // rcx
  char v18; // r9
  PMDL MdlAddress; // rax
  __int64 v20; // rax
  char v21; // bl
  _IRP *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // edx
  __int64 v26; // rcx
  int v27; // ecx
  int v28; // ecx
  PMDL v29; // rcx
  int v30; // ecx
  int v31; // ecx
  unsigned int v32; // eax
  int v33; // edx
  KPROCESSOR_MODE v34; // cl
  int v35; // edx
  int v36; // edx
  int v37; // eax
  int v38; // edx
  __int64 v40; // rax
  _IRP *v41; // rax
  char v42; // [rsp+50h] [rbp-1B8h]
  unsigned int v43; // [rsp+54h] [rbp-1B4h]
  char v44; // [rsp+58h] [rbp-1B0h]
  _WORD v45[2]; // [rsp+5Ch] [rbp-1ACh] BYREF
  unsigned int v46; // [rsp+60h] [rbp-1A8h]
  int v47; // [rsp+64h] [rbp-1A4h]
  int v48; // [rsp+68h] [rbp-1A0h]
  int v49; // [rsp+6Ch] [rbp-19Ch] BYREF
  __int64 v50; // [rsp+70h] [rbp-198h]
  char v51; // [rsp+78h] [rbp-190h]
  __int64 v52; // [rsp+80h] [rbp-188h]
  int v53; // [rsp+88h] [rbp-180h]
  int v54; // [rsp+8Ch] [rbp-17Ch]
  PIRP v55; // [rsp+90h] [rbp-178h]
  LONGLONG v56; // [rsp+98h] [rbp-170h]
  __int64 v57; // [rsp+A0h] [rbp-168h]
  __int64 v58; // [rsp+A8h] [rbp-160h]
  __int128 v59; // [rsp+B0h] [rbp-158h]
  __int128 v60; // [rsp+C0h] [rbp-148h]
  __int128 v61; // [rsp+D0h] [rbp-138h]
  __int64 v62; // [rsp+E0h] [rbp-128h]
  __int128 v63; // [rsp+E8h] [rbp-120h]
  __int128 v64; // [rsp+F8h] [rbp-110h]
  __int128 v65; // [rsp+108h] [rbp-100h]
  _QWORD v66[14]; // [rsp+120h] [rbp-E8h] BYREF
  CLFS_WRITE_ENTRY v67[3]; // [rsp+190h] [rbp-78h] BYREF

  v55 = a3;
  v57 = a2;
  v50 = a1;
  v6 = 0;
  v49 = 0;
  v7 = 0;
  v47 = 0;
  v43 = 0;
  v42 = 0;
  v8 = 0;
  v44 = 0;
  v9 = *(_QWORD *)(a4 + 184);
  v58 = v9;
  v63 = *(_OWORD *)(v9 + 128);
  v59 = v63;
  v64 = *(_OWORD *)(v9 + 144);
  v60 = v64;
  v65 = *(_OWORD *)(v9 + 160);
  v61 = v65;
  v62 = *(_QWORD *)(v9 + 176);
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 || MasterIrp->AssociatedIrp.MasterIrp == (_IRP *)-1LL )
  {
    v42 = 1;
  }
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(a5 + 100);
  if ( SHIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) < 0
    && (v41 = MasterIrp->AssociatedIrp.MasterIrp, v41 != (_IRP *)-1LL)
    && v41 != (_IRP *)-2LL
    || *(int *)(&MasterIrp->Size + 1) < 0 && *(_QWORD *)&MasterIrp->Type < 0xFFFFFFFFFFFFFFFEuLL
    || SHIDWORD(MasterIrp->MdlAddress) < 0 && MasterIrp->MdlAddress < (PMDL)0xFFFFFFFFFFFFFFFELL
    || *((int *)&MasterIrp->Flags + 1) < 0 && (v40 = *(_QWORD *)&MasterIrp->Flags, v40 != -2) && v40 != -1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1C43u);
    }
    return 3221225485LL;
  }
  v52 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  NtfsUpdateScbFromFileObject(a2, a4, 1);
  Flink = (int)MasterIrp->ThreadListEntry.Flink;
  if ( !Flink )
  {
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a4 + 256) == 128 )
  {
    if ( (Flink & 0x10) == 0 )
    {
      goto LABEL_76;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1C67u);
    }
  }
  else
  {
    if ( (*(_DWORD *)(v9 + 176) & 0x10000000) == 0 || ((__int64)MasterIrp->ThreadListEntry.Flink & 0x100) == 0 )
    {
LABEL_76:
      v34 = NtfsEffectiveMode(v55);
      v35 = -5910952;
      if ( v34 )
      {
        v35 = -1716648;
      }
      v36 = *(_DWORD *)(v9 + 176) & v35;
      v37 = 5910823;
      if ( v34 )
      {
        v37 = 1716519;
      }
      v38 = (__int64)MasterIrp->ThreadListEntry.Flink & v37 | v36;
      *(_DWORD *)(v9 + 176) = v38;
      if ( v9 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 96) + 32LL) + 184LL) )
      {
        v38 |= 6u;
        *(_DWORD *)(v9 + 176) = v38;
      }
      if ( (_DWORD)v62 != v38 )
      {
        v8 = 1;
        v12 = 4;
        v43 = 4;
        v46 = 4;
        LODWORD(v55) = *(_DWORD *)(a4 + 512) & 0x100;
        if ( ((_DWORD)v55 != 0) != (BYTE1(LODWORD(MasterIrp->ThreadListEntry.Flink)) & 1) )
        {
          v56 = *(_QWORD *)(v50 + 400);
          v44 = 1;
          v51 = 1;
          if ( v56 )
          {
            v49 = 112;
            memset(v66, 0, sizeof(v66));
            v67[0].Buffer = v66;
            v67[0].ByteLength = 112;
            v45[0] = 1;
            LOWORD(v66[0]) = 2;
            HIDWORD(v66[0]) = 8;
            LODWORD(v66[13]) = (_DWORD)v55;
            TxfAddFileIdentityToLogRec(v50, (__int64)v67, v45, (unsigned int *)&v49, (__int64)&v66[10], (_QWORD *)v9);
            HIDWORD(v66[12]) = *(_DWORD *)(a4 + 256);
            TxfAddUnicodeStringToLogRec(
              (__int64)v67,
              v45,
              (unsigned int *)&v49,
              &v66[12],
              (unsigned __int16 *)(a4 + 264));
            v66[1] = *(_QWORD *)(v9 + 312);
            v66[2] = *(_QWORD *)(v9 + 8);
            TxfTransWriteLogArray(v56, v67, v45[0], 0, v50, 1, 1, 0, 0LL);
            v12 = 4;
          }
        }
        v14 = v52;
        if ( !v42 )
        {
          *(_QWORD *)(v9 + 144) = v52;
          v12 = -2147483644;
          v43 = -2147483644;
          v46 = -2147483644;
          v42 = 1;
        }
        v13 = 0x8000;
        v48 = 0x8000;
LABEL_10:
        v15 = MasterIrp->AssociatedIrp.MasterIrp;
        if ( v15 )
        {
          if ( v15 == (_IRP *)-2LL )
          {
            v16 = 32;
            v47 = 32;
            v54 = 32;
LABEL_12:
            v17 = *(_QWORD *)&MasterIrp->Type;
            if ( *(_QWORD *)&MasterIrp->Type && (unsigned __int64)(v17 + 2) > 1 )
            {
              if ( *(_QWORD *)(v9 + 128) != v17 )
              {
                v13 = 0x8000;
              }
              v48 = v13;
              *(_QWORD *)(v9 + 128) = v17;
              v8 = 1;
              v28 = v43 | 0x40;
              v43 = v28;
              v46 = v28;
              v18 = v42;
              if ( !v42 )
              {
                *(_QWORD *)(v9 + 144) = v14;
                v43 = v28 | 0x80000000;
                v46 = v28 | 0x80000000;
                v18 = 1;
              }
            }
            else
            {
              v18 = v42;
            }
            MdlAddress = MasterIrp->MdlAddress;
            if ( MdlAddress )
            {
              if ( MdlAddress == (PMDL)-2LL )
              {
                v16 |= 0x40u;
                v47 = v16;
                v54 = v16;
              }
              else
              {
                v7 |= 0x40u;
                v53 = v7;
                if ( MdlAddress != (PMDL)-1LL )
                {
                  v29 = MasterIrp->MdlAddress;
                  if ( *(PMDL *)(v9 + 192) != v29 )
                  {
                    v13 = 0x8000;
                  }
                  v48 = v13;
                  *(_QWORD *)(v9 + 152) = v29;
                  *(_QWORD *)(v9 + 192) = v29;
                  v8 = 1;
                  v30 = v43 | 0x20;
                  v43 = v30;
                  v46 = v30;
                  if ( !v18 )
                  {
                    *(_QWORD *)(v9 + 144) = v14;
                    v43 = v30 | 0x80000000;
                    v46 = v30 | 0x80000000;
                    v18 = 1;
                  }
                }
              }
            }
            v20 = *(_QWORD *)&MasterIrp->Flags;
            if ( v20 )
            {
              if ( v20 == -2 )
              {
                v16 |= 0x10u;
                v47 = v16;
                v54 = v16;
              }
              else
              {
                v7 |= 0x10u;
                v53 = v7;
                if ( v20 != -1 )
                {
                  v26 = *(_QWORD *)&MasterIrp->Flags;
                  if ( *(_QWORD *)(v9 + 136) != v26 )
                  {
                    v13 = 0x8000;
                  }
                  v48 = v13;
                  *(_QWORD *)(v9 + 136) = v26;
                  v8 = 1;
                  v27 = v43 | 0x10;
                  v43 = v27;
                  v46 = v27;
                  if ( !v18 )
                  {
                    *(_QWORD *)(v9 + 144) = v14;
                    v43 = v27 | 0x80000000;
                    v46 = v27 | 0x80000000;
                  }
                }
              }
            }
            if ( v8 )
            {
              if ( ((*(_DWORD *)(v9 + 176) ^ (unsigned int)v62) & 0x2000) != 0 )
              {
                v13 |= 0x4000u;
                v48 = v13;
              }
              if ( v13 )
              {
                NtfsPostUsnChangeWithOverrideOption(v50, a4, v13, 0, 0LL, 0LL, 0LL);
              }
              NtfsUpdateStandardInformation(v50, v9, 0LL);
              if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
              {
                NtfsWriteFileSizes(v50, a4, 0LL, 0, 1, 0);
                if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
                }
              }
              v23 = v50;
              v24 = *(_QWORD *)(v50 + 144);
              v52 = v24;
              if ( v50 != v24 && *(_BYTE *)(v50 + 32) == 3 )
              {
                v24 = v50;
                v52 = v50;
              }
              v25 = *(_DWORD *)(v24 + 24);
              if ( v25 < 0 )
              {
                NtfsRaiseStatusInternal(v50, v25, 0, 0, 0LL);
              }
              if ( *(_DWORD *)(v50 + 256) || *(_DWORD *)(v50 + 260) )
              {
                NtfsWriteUsnJournalChanges(v50);
                NtfsCommitCurrentTransaction(v50);
                v33 = *(_DWORD *)(v52 + 24);
                v23 = v50;
                if ( v33 < 0 )
                {
                  NtfsRaiseStatusInternal(v50, v33, 0, 0, 0LL);
                }
              }
              NtfsCheckpointCurrentTransaction(v23);
              *(_DWORD *)(v9 + 184) |= v43;
              if ( (v7 & *(_DWORD *)(a5 + 4)) != v7 )
              {
                _InterlockedOr((volatile signed __int32 *)(a5 + 4), v7);
              }
              if ( (*(_DWORD *)(a5 + 4) & v47) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v47);
              }
              if ( v44 )
              {
                v31 = *(_DWORD *)(v57 + 80);
                if ( ((__int64)MasterIrp->ThreadListEntry.Flink & 0x100) != 0 )
                {
                  *(_DWORD *)(v57 + 80) = v31 | 0x8000;
                  v32 = *(_DWORD *)(a4 + 512) | 0x100;
                }
                else
                {
                  *(_DWORD *)(v57 + 80) = v31 & 0xFFFF7FFF;
                  v32 = *(_DWORD *)(a4 + 512) & 0xFFFFFEFF;
                }
                *(_DWORD *)(a4 + 512) = v32;
              }
              v21 = 1;
              if ( (*(_DWORD *)(a5 + 4) & 8) == 0 )
              {
                NtfsUpdateFileDupInfo(v50, v9, (unsigned int *)a5);
              }
            }
            else
            {
              if ( (v7 & *(_DWORD *)(a5 + 4)) != v7 )
              {
                _InterlockedOr((volatile signed __int32 *)(a5 + 4), v7);
              }
              if ( (*(_DWORD *)(a5 + 4) & v16) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v16);
              }
              v21 = 0;
            }
            goto LABEL_95;
          }
          v7 = 32;
          v53 = 32;
          v42 = 1;
          if ( v15 != (_IRP *)-1LL )
          {
            v22 = MasterIrp->AssociatedIrp.MasterIrp;
            if ( *(_IRP **)(v9 + 144) != v22 )
            {
              v13 = 0x8000;
            }
            v48 = v13;
            *(_QWORD *)(v9 + 144) = v22;
            v8 = 1;
            v43 = v12 | 0x80000000;
            v46 = v12 | 0x80000000;
          }
        }
        v16 = v47;
        goto LABEL_12;
      }
LABEL_9:
      v12 = 0;
      v13 = v49;
      v14 = v52;
      goto LABEL_10;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1C6Fu);
      v6 = -1073741811;
      v21 = 0;
      goto LABEL_95;
    }
  }
  v6 = -1073741811;
  v21 = 0;
LABEL_95:
  if ( v8 )
  {
    if ( !v21 )
    {
      *(_OWORD *)(v9 + 128) = v63;
      *(_OWORD *)(v9 + 144) = v64;
      *(_OWORD *)(v9 + 160) = v65;
      *(_QWORD *)(v9 + 176) = v62;
    }
  }
  return v6;
}
