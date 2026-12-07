/*
 * XREFs of NtfsOpenNewAttr
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsOpenAttributeInExistingFile
 * Callees:
 *     _local_unwind_0
 *     memset
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsCreateAttribute
 *     NtfsCreateScb
 *     NtfsOpenAttribute
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfOpenFileProcessing
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        LARGE_INTEGER *a4,
        __int16 a5,
        const UNICODE_STRING *a6,
        int a7,
        int a8,
        int a9,
        unsigned __int8 *a10,
        __int64 a11)
{
  unsigned __int8 *v14; // r12
  __int16 *v15; // rax
  bool v16; // r15
  unsigned __int8 *v17; // rdx
  __int64 v18; // r8
  __int16 v19; // ax
  __int64 *v20; // r13
  __int64 v21; // rcx
  int v22; // ecx
  int v23; // r15d
  __int64 v24; // rax
  __int64 v25; // rax
  __int16 v26; // cx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  signed __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int16 v34; // r11
  signed __int64 v35; // r10
  __int64 v36; // rax
  signed __int64 v37; // rcx
  signed __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  volatile signed __int32 *v42; // rax
  __int64 v43; // r8
  __int64 v45; // [rsp+0h] [rbp-138h] BYREF
  __int64 v46; // [rsp+20h] [rbp-118h]
  char v47; // [rsp+80h] [rbp-B8h] BYREF
  char v48; // [rsp+81h] [rbp-B7h] BYREF
  bool v49; // [rsp+82h] [rbp-B6h]
  int v50; // [rsp+84h] [rbp-B4h]
  __int64 v51; // [rsp+88h] [rbp-B0h] BYREF
  volatile signed __int32 *v52; // [rsp+90h] [rbp-A8h]
  unsigned __int8 *v53; // [rsp+98h] [rbp-A0h]
  __int64 *v54; // [rsp+A0h] [rbp-98h]
  PVOID v55[11]; // [rsp+B0h] [rbp-88h] BYREF

  v54 = &v45;
  v47 = 1;
  v48 = 0;
  if ( a6->Length <= 0x1FEu )
  {
    v14 = (unsigned __int8 *)&v47;
    if ( a10 )
    {
      v14 = a10;
    }
    memset(v55, 0, sizeof(v55));
    if ( (*(_DWORD *)(a1 + 436) & 2) == 0
      && (v50 = TxfOpenFileProcessing(
                  a1,
                  (__int64)a4,
                  0LL,
                  a3,
                  2,
                  0,
                  *(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL),
                  a11,
                  0LL)) != 0 )
    {
      local_unwind_0((__int64)v54, (__int64)&loc_140163A62);
    }
    else
    {
      if ( (*(_DWORD *)(a4[12].QuadPart + 24) & 0x40000) != 0 && (a4[22].LowPart & 0x4A00) != 0 )
      {
        v23 = -1073740646;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA3C36u);
        }
        v50 = -1073740646;
LABEL_90:
        if ( v55[2] )
        {
          CcUnpinData(v55[2]);
        }
        if ( v55[5] )
        {
          CcUnpinData(v55[5]);
        }
        if ( v55[9] )
        {
          CcUnpinData(v55[9]);
        }
        return (unsigned int)v23;
      }
      v15 = NtfsCreateScb(a1, (__int64)a4, a7, a6, 0, 0LL, &v48);
      *(_QWORD *)(a11 + 104) = v15;
      if ( (*((_DWORD *)v15 + 50) & 0x228) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)v15 + 50, 0xFFFFFDD7);
      }
      if ( (a4[22].LowPart & 0x4000) == 0 )
      {
LABEL_10:
        v16 = 0;
        v49 = 0;
        v17 = *(unsigned __int8 **)(a2 + 88);
        v53 = v17;
        v18 = *(_QWORD *)(a11 + 224);
        if ( v18 )
        {
          v34 = *(_WORD *)(v18 + 2);
          if ( (v34 & 1) != 0
            || (v34 & 0x40) != 0
            && _bittest((const signed __int32 *)(v18 + 56), 9u)
            && _bittest16((const signed __int16 *)(*(_QWORD *)(a11 + 176) + 24LL), 9u) )
          {
            v16 = (*(_DWORD *)(a4[12].QuadPart + 24) & 0x40000) == 0;
            v49 = v16;
          }
          if ( (v34 & 4) != 0 )
          {
            if ( *(_QWORD *)(v18 + 16) > (__int64)v17 )
            {
              v17 = *(unsigned __int8 **)(v18 + 16);
            }
            v53 = v17;
          }
        }
        if ( v16 )
        {
          v19 = 0x8000;
        }
        else
        {
          v19 = 0;
        }
        v20 = (__int64 *)(a11 + 176);
        NtfsCreateAttribute(
          a1,
          *(_QWORD *)(a11 + 176),
          (__int64)a4,
          *(_QWORD *)(a11 + 104),
          (__int64)a3,
          v17,
          v14,
          0,
          v19,
          0LL);
        v21 = *(_QWORD *)(a11 + 224);
        if ( !v21 )
        {
          goto LABEL_14;
        }
        if ( (*(_BYTE *)(v21 + 2) & 1) != 0 && v16 )
        {
          *(_WORD *)(v21 + 4) |= 1u;
          v20 = (__int64 *)(a11 + 176);
        }
        v25 = *(_QWORD *)(a11 + 224);
        v26 = *(_WORD *)(v25 + 2);
        if ( (v26 & 4) == 0 )
        {
          goto LABEL_14;
        }
        v27 = *(_QWORD *)(v25 + 16);
        v28 = *(_QWORD *)(a11 + 104);
        if ( *(_QWORD *)(v28 + 24) < v27 )
        {
          if ( (v26 & 0x100) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC000049B, 0xA3CC4u);
            }
            NtfsRaiseStatusInternal(a1, -1073740645, 0, 0, 670916LL);
          }
          goto LABEL_14;
        }
        if ( v27 <= 0 )
        {
LABEL_38:
          *(_WORD *)(*(_QWORD *)(a11 + 224) + 4LL) |= 4u;
          v33 = *(_QWORD *)(a11 + 224);
          if ( (*(_BYTE *)(v33 + 2) & 8) != 0 )
          {
            *(_WORD *)(v33 + 4) |= 8u;
          }
LABEL_14:
          *(_DWORD *)(a1 + 436) |= 4u;
          v22 = 0;
          if ( !a4[2].HighPart )
          {
            v22 = 2;
          }
          v23 = NtfsOpenAttribute(
                  a1,
                  *v20,
                  a4[12].QuadPart,
                  (__int64)a3,
                  (__int64)a4,
                  a5,
                  a6,
                  a7,
                  v22,
                  2,
                  a8,
                  a9 | (*(_DWORD *)(a11 + 156) >> 3) & 8u,
                  0LL,
                  (__int64 *)(a11 + 104),
                  a11,
                  (__int64 *)(a11 + 112));
          v50 = v23;
          if ( v23 >= 0 )
          {
            NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a11 + 104), 0LL);
            v24 = *(_QWORD *)(a11 + 104);
            if ( (*(_DWORD *)(v24 + 200) & 1) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v24 + 200), 1u);
            }
            FsRtlAcquireHeaderMutex(*(_QWORD *)(a11 + 104) + 120LL, *(_QWORD *)(a11 + 104) + 160LL);
            *(_DWORD *)(*(_QWORD *)(a11 + 104) + 512LL) |= 0x200u;
            if ( (*(_WORD *)(*v20 + 24) & 0x100) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a11 + 104) + 512LL) |= 0x100u;
              *(_DWORD *)(*(_QWORD *)(*v20 + 48) + 80LL) |= 0x8000u;
            }
            FsRtlReleaseHeaderMutex(*(_QWORD *)(a11 + 104) + 120LL, *(_QWORD *)(a11 + 104) + 160LL);
            if ( *(_QWORD *)(a1 + 400) && (*(_DWORD *)(a1 + 436) & 2) == 0 )
            {
              v52 = 0LL;
              v51 = 0LL;
              v51 = TxfWriteAttributeLogRecord(
                      a1,
                      a4,
                      *(_DWORD *)(*(_QWORD *)(a11 + 104) + 256LL),
                      (unsigned __int16 *)(*(_QWORD *)(a11 + 104) + 264LL),
                      0LL,
                      0,
                      1,
                      1,
                      17);
              TxfUpdateTxfDataAttributeMembers(
                (_DWORD *)a1,
                a4,
                v40,
                v41,
                v46,
                0,
                (a4->HighPart & 0x100000) == 0,
                &v51,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v42 = (volatile signed __int32 *)TxfCurrentWritableVersion(
                                                 *(_QWORD *)(*(_QWORD *)(a11 + 104) + 528LL),
                                                 0,
                                                 1);
              v52 = v42;
              if ( v42 )
              {
                _InterlockedOr(v42 + 2, 4u);
                TxfDereferenceTxfVscb(v42, 0, v43, 0);
              }
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 104) + 528LL) + 24LL) |= 1u;
              NtfsCleanupTransaction(a1, 0, 1);
              NtfsCheckpointCurrentTransaction(a1);
            }
            *(_QWORD *)(a2 + 56) = 2LL;
          }
          goto LABEL_90;
        }
        if ( (*(_DWORD *)(v28 + 200) & 0x20000) == 0 || *(_QWORD *)(v28 + 32) >= v27 )
        {
          goto LABEL_36;
        }
        v29 = *(_QWORD *)(v28 + 464);
        if ( v27 < v29 )
        {
          v29 = v27;
        }
        if ( v29 <= *(_QWORD *)(v28 + 40) )
        {
LABEL_36:
          *(_QWORD *)(*(_QWORD *)(a11 + 104) + 32LL) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 16LL);
          *(_DWORD *)(a11 + 196) |= 2u;
          v32 = *(_QWORD *)(a11 + 224);
          if ( (*(_BYTE *)(v32 + 2) & 8) == 0 || *(__int64 *)(v32 + 24) <= 0 )
          {
LABEL_37:
            NtfsWriteFileSizes(a1, *(_QWORD *)(a11 + 104), 0LL, 1, *v14, 0);
            v20 = (__int64 *)(a11 + 176);
            goto LABEL_38;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(a11 + 104) + 200LL) & 0x200) != 0 )
          {
            v32 = *(_QWORD *)(a11 + 224);
          }
          v36 = *(_QWORD *)(a11 + 104);
          if ( (*(_DWORD *)(v36 + 200) & 0x20000) != 0 )
          {
            v37 = *(_QWORD *)(v32 + 24);
            v38 = *(_QWORD *)(v36 + 464);
            if ( v38 < v37 )
            {
              goto LABEL_78;
            }
            if ( *(_QWORD *)(v36 + 40) <= v37 )
            {
              goto LABEL_80;
            }
            if ( !*(_QWORD *)(*(_QWORD *)(v36 + 288) + 16LL) || v37 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_78:
              v39 = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
            }
            else
            {
              if ( (__int64)((v37 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v38 )
              {
                goto LABEL_80;
              }
              v39 = (*(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            }
            *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = v39;
          }
LABEL_80:
          *(_QWORD *)(*(_QWORD *)(a11 + 104) + 40LL) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
          if ( !v16 )
          {
            *(_DWORD *)(a11 + 196) |= 1u;
          }
          goto LABEL_37;
        }
        v30 = *(_QWORD *)(a11 + 104);
        if ( (*(_DWORD *)(v30 + 200) & 0x20000) != 0 )
        {
          v31 = *(_QWORD *)(v30 + 464);
          if ( v31 >= v29 )
          {
            if ( *(_QWORD *)(v30 + 40) <= v29 )
            {
              goto LABEL_35;
            }
            if ( *(_QWORD *)(*(_QWORD *)(v30 + 288) + 16LL) )
            {
              if ( v29 == 0x7FFFFFFFFFFFFFFFLL )
              {
                *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v35 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v35 < v31 )
                {
                  *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = v35;
                }
              }
              goto LABEL_35;
            }
          }
          *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = v29;
        }
LABEL_35:
        *(_QWORD *)(*(_QWORD *)(a11 + 104) + 40LL) = v29;
        goto LABEL_36;
      }
    }
    if ( (dword_140099924 & 3) == 1 )
    {
      *(_DWORD *)(*(_QWORD *)(a11 + 176) + 16LL) |= 0x8000u;
    }
    goto LABEL_10;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA3BFFu);
  }
  return 3221225523LL;
}
