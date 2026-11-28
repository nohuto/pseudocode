/*
 * XREFs of NtfsSetBasicInfo @ 0x140129810
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateScbFromFileObject @ 0x14012A1C0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsUpdateFileDupInfo @ 0x14012CAC0 (NtfsUpdateFileDupInfo.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x14016FBC4 (TxfAddUnicodeStringToLogRec.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsSetBasicInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // esi
  unsigned int v7; // r12d
  char v8; // r14
  __int64 v9; // r15
  int *v10; // rbx
  int v11; // eax
  int v12; // edx
  int v13; // r10d
  __int64 v14; // r8
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // rcx
  char v18; // r9
  __int64 v19; // rax
  __int64 v20; // rax
  char v21; // bl
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rcx
  int v30; // ecx
  int v31; // ecx
  unsigned int v32; // eax
  __int64 v33; // rdx
  char v34; // cl
  int v35; // edx
  int v36; // edx
  int v37; // eax
  int v38; // edx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // [rsp+28h] [rbp-1E0h]
  char v43; // [rsp+50h] [rbp-1B8h]
  unsigned int v44; // [rsp+54h] [rbp-1B4h]
  char v45; // [rsp+58h] [rbp-1B0h]
  _WORD v46[2]; // [rsp+5Ch] [rbp-1ACh] BYREF
  unsigned int v47; // [rsp+60h] [rbp-1A8h]
  int v48; // [rsp+64h] [rbp-1A4h]
  int v49; // [rsp+68h] [rbp-1A0h]
  int v50; // [rsp+6Ch] [rbp-19Ch] BYREF
  __int64 v51; // [rsp+70h] [rbp-198h]
  char v52; // [rsp+78h] [rbp-190h]
  __int64 v53; // [rsp+80h] [rbp-188h]
  int v54; // [rsp+88h] [rbp-180h]
  int v55; // [rsp+8Ch] [rbp-17Ch]
  __int64 v56; // [rsp+90h] [rbp-178h]
  __int64 v57; // [rsp+98h] [rbp-170h]
  __int64 v58; // [rsp+A0h] [rbp-168h]
  __int64 v59; // [rsp+A8h] [rbp-160h]
  __int128 v60; // [rsp+B0h] [rbp-158h]
  __int128 v61; // [rsp+C0h] [rbp-148h]
  __int128 v62; // [rsp+D0h] [rbp-138h]
  __int64 v63; // [rsp+E0h] [rbp-128h]
  __int128 v64; // [rsp+E8h] [rbp-120h]
  __int128 v65; // [rsp+F8h] [rbp-110h]
  __int128 v66; // [rsp+108h] [rbp-100h]
  _QWORD v67[14]; // [rsp+120h] [rbp-E8h] BYREF
  _QWORD *v68; // [rsp+190h] [rbp-78h] BYREF
  int v69; // [rsp+198h] [rbp-70h]

  v56 = a3;
  v58 = a2;
  v51 = a1;
  v6 = 0;
  v50 = 0;
  v7 = 0;
  v48 = 0;
  v44 = 0;
  v43 = 0;
  v8 = 0;
  v45 = 0;
  v9 = *(_QWORD *)(a4 + 184);
  v59 = v9;
  v64 = *(_OWORD *)(v9 + 128);
  v60 = v64;
  v65 = *(_OWORD *)(v9 + 144);
  v61 = v65;
  v66 = *(_OWORD *)(v9 + 160);
  v62 = v66;
  v63 = *(_QWORD *)(v9 + 176);
  v10 = *(int **)(a3 + 24);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 || *((_QWORD *)v10 + 3) == -1LL )
    v43 = 1;
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(a5 + 100);
  if ( v10[7] < 0 && (v41 = *((_QWORD *)v10 + 3), v41 != -1) && v41 != -2
    || v10[1] < 0 && *(_QWORD *)v10 < 0xFFFFFFFFFFFFFFFEuLL
    || v10[3] < 0 && *((_QWORD *)v10 + 1) < 0xFFFFFFFFFFFFFFFEuLL
    || v10[5] < 0 && (v40 = *((_QWORD *)v10 + 2), v40 != -2) && v40 != -1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1C43u);
    return 3221225485LL;
  }
  v53 = MEMORY[0xFFFFF78000000014];
  LOBYTE(a3) = 1;
  NtfsUpdateScbFromFileObject(a2, a4, a3);
  v11 = v10[8];
  if ( !v11 )
    goto LABEL_9;
  if ( *(_DWORD *)(a4 + 256) == 128 )
  {
    if ( (v11 & 0x10) == 0 )
      goto LABEL_76;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1C67u);
  }
  else
  {
    if ( (*(_DWORD *)(v9 + 176) & 0x10000000) == 0 || (v10[8] & 0x100) == 0 )
    {
LABEL_76:
      v34 = NtfsEffectiveMode(v56);
      v35 = -5910952;
      if ( v34 )
        v35 = -1716648;
      v36 = *(_DWORD *)(v9 + 176) & v35;
      v37 = 5910823;
      if ( v34 )
        v37 = 1716519;
      v38 = v10[8] & v37 | v36;
      *(_DWORD *)(v9 + 176) = v38;
      if ( v9 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 96) + 32LL) + 184LL) )
      {
        v38 |= 6u;
        *(_DWORD *)(v9 + 176) = v38;
      }
      if ( (_DWORD)v63 != v38 )
      {
        v8 = 1;
        v12 = 4;
        v44 = 4;
        v47 = 4;
        LODWORD(v56) = *(_DWORD *)(a4 + 512) & 0x100;
        if ( ((_DWORD)v56 != 0) != (BYTE1(v10[8]) & 1) )
        {
          v57 = *(_QWORD *)(v51 + 400);
          v45 = 1;
          v52 = 1;
          if ( v57 )
          {
            v50 = 112;
            memset(v67, 0, sizeof(v67));
            v68 = v67;
            v69 = 112;
            v46[0] = 1;
            LOWORD(v67[0]) = 2;
            HIDWORD(v67[0]) = 8;
            LODWORD(v67[13]) = v56;
            TxfAddFileIdentityToLogRec(
              v51,
              (unsigned int)&v68,
              (unsigned int)v46,
              (unsigned int)&v50,
              (__int64)&v67[10],
              v9);
            HIDWORD(v67[12]) = *(_DWORD *)(a4 + 256);
            TxfAddUnicodeStringToLogRec(
              (unsigned int)&v68,
              (unsigned int)v46,
              (unsigned int)&v50,
              (unsigned int)&v67[12],
              a4 + 264);
            v67[1] = *(_QWORD *)(v9 + 312);
            v67[2] = *(_QWORD *)(v9 + 8);
            TxfTransWriteLogArray(v57, (unsigned int)&v68, v46[0], 0, v51, 1, 1, 0, 0LL);
            v12 = 4;
          }
        }
        v14 = v53;
        if ( !v43 )
        {
          *(_QWORD *)(v9 + 144) = v53;
          v12 = -2147483644;
          v44 = -2147483644;
          v47 = -2147483644;
          v43 = 1;
        }
        v13 = 0x8000;
        v49 = 0x8000;
LABEL_10:
        v15 = *((_QWORD *)v10 + 3);
        if ( v15 )
        {
          if ( v15 == -2 )
          {
            v16 = 32;
            v48 = 32;
            v55 = 32;
LABEL_12:
            v17 = *(_QWORD *)v10;
            if ( *(_QWORD *)v10 && (unsigned __int64)(v17 + 2) > 1 )
            {
              if ( *(_QWORD *)(v9 + 128) != v17 )
                v13 = 0x8000;
              v49 = v13;
              *(_QWORD *)(v9 + 128) = v17;
              v8 = 1;
              v28 = v44 | 0x40;
              v44 = v28;
              v47 = v28;
              v18 = v43;
              if ( !v43 )
              {
                *(_QWORD *)(v9 + 144) = v14;
                v44 = v28 | 0x80000000;
                v47 = v28 | 0x80000000;
                v18 = 1;
              }
            }
            else
            {
              v18 = v43;
            }
            v19 = *((_QWORD *)v10 + 1);
            if ( v19 )
            {
              if ( v19 == -2 )
              {
                v16 |= 0x40u;
                v48 = v16;
                v55 = v16;
              }
              else
              {
                v7 |= 0x40u;
                v54 = v7;
                if ( v19 != -1 )
                {
                  v29 = *((_QWORD *)v10 + 1);
                  if ( *(_QWORD *)(v9 + 192) != v29 )
                    v13 = 0x8000;
                  v49 = v13;
                  *(_QWORD *)(v9 + 152) = v29;
                  *(_QWORD *)(v9 + 192) = v29;
                  v8 = 1;
                  v30 = v44 | 0x20;
                  v44 = v30;
                  v47 = v30;
                  if ( !v18 )
                  {
                    *(_QWORD *)(v9 + 144) = v14;
                    v44 = v30 | 0x80000000;
                    v47 = v30 | 0x80000000;
                    v18 = 1;
                  }
                }
              }
            }
            v20 = *((_QWORD *)v10 + 2);
            if ( v20 )
            {
              if ( v20 == -2 )
              {
                v16 |= 0x10u;
                v48 = v16;
                v55 = v16;
              }
              else
              {
                v7 |= 0x10u;
                v54 = v7;
                if ( v20 != -1 )
                {
                  v26 = *((_QWORD *)v10 + 2);
                  if ( *(_QWORD *)(v9 + 136) != v26 )
                    v13 = 0x8000;
                  v49 = v13;
                  *(_QWORD *)(v9 + 136) = v26;
                  v8 = 1;
                  v27 = v44 | 0x10;
                  v44 = v27;
                  v47 = v27;
                  if ( !v18 )
                  {
                    *(_QWORD *)(v9 + 144) = v14;
                    v44 = v27 | 0x80000000;
                    v47 = v27 | 0x80000000;
                  }
                }
              }
            }
            if ( v8 )
            {
              if ( ((*(_DWORD *)(v9 + 176) ^ (unsigned int)v63) & 0x2000) != 0 )
              {
                v13 |= 0x4000u;
                v49 = v13;
              }
              if ( v13 )
                NtfsPostUsnChangeWithOverrideOption(v51, a4, v13, 0, 0LL, 0LL, 0LL);
              NtfsUpdateStandardInformation(v51, v9);
              if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
              {
                LOBYTE(v42) = 0;
                NtfsWriteFileSizes(v51, a4, 0, 0, 1, v42);
                if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
              }
              v23 = v51;
              v24 = *(_QWORD *)(v51 + 144);
              v53 = v24;
              if ( v51 != v24 && *(_BYTE *)(v51 + 32) == 3 )
              {
                v24 = v51;
                v53 = v51;
              }
              v25 = *(unsigned int *)(v24 + 24);
              if ( (int)v25 < 0 )
                NtfsRaiseStatusInternal(v51, v25, 0LL, 0LL, 0LL);
              if ( *(_DWORD *)(v51 + 256) || *(_DWORD *)(v51 + 260) )
              {
                NtfsWriteUsnJournalChanges(v51);
                NtfsCommitCurrentTransaction(v51);
                v33 = *(unsigned int *)(v53 + 24);
                v23 = v51;
                if ( (int)v33 < 0 )
                  NtfsRaiseStatusInternal(v51, v33, 0LL, 0LL, 0LL);
              }
              NtfsCheckpointCurrentTransaction(v23);
              *(_DWORD *)(v9 + 184) |= v44;
              if ( (v7 & *(_DWORD *)(a5 + 4)) != v7 )
                _InterlockedOr((volatile signed __int32 *)(a5 + 4), v7);
              if ( (*(_DWORD *)(a5 + 4) & v48) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v48);
              if ( v45 )
              {
                v31 = *(_DWORD *)(v58 + 80);
                if ( (v10[8] & 0x100) != 0 )
                {
                  *(_DWORD *)(v58 + 80) = v31 | 0x8000;
                  v32 = *(_DWORD *)(a4 + 512) | 0x100;
                }
                else
                {
                  *(_DWORD *)(v58 + 80) = v31 & 0xFFFF7FFF;
                  v32 = *(_DWORD *)(a4 + 512) & 0xFFFFFEFF;
                }
                *(_DWORD *)(a4 + 512) = v32;
              }
              v21 = 1;
              if ( (*(_DWORD *)(a5 + 4) & 8) == 0 )
                NtfsUpdateFileDupInfo(v51, v9, a5);
            }
            else
            {
              if ( (v7 & *(_DWORD *)(a5 + 4)) != v7 )
                _InterlockedOr((volatile signed __int32 *)(a5 + 4), v7);
              if ( (*(_DWORD *)(a5 + 4) & v16) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v16);
              v21 = 0;
            }
            goto LABEL_95;
          }
          v7 = 32;
          v54 = 32;
          v43 = 1;
          if ( v15 != -1 )
          {
            v22 = *((_QWORD *)v10 + 3);
            if ( *(_QWORD *)(v9 + 144) != v22 )
              v13 = 0x8000;
            v49 = v13;
            *(_QWORD *)(v9 + 144) = v22;
            v8 = 1;
            v44 = v12 | 0x80000000;
            v47 = v12 | 0x80000000;
          }
        }
        v16 = v48;
        goto LABEL_12;
      }
LABEL_9:
      v12 = 0;
      v13 = v50;
      v14 = v53;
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
      *(_OWORD *)(v9 + 128) = v64;
      *(_OWORD *)(v9 + 144) = v65;
      *(_OWORD *)(v9 + 160) = v66;
      *(_QWORD *)(v9 + 176) = v63;
    }
  }
  return v6;
}
