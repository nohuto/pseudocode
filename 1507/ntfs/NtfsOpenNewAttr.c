/*
 * XREFs of NtfsOpenNewAttr @ 0x1C00DEDD8
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     _local_unwind_0 @ 0x1C0025E26 (_local_unwind_0.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C0040788 (TxfCurrentWritableVersion.c)
 *     NtfsOpenAttribute @ 0x1C00AA000 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCreateAttribute @ 0x1C00E0824 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01B89E8 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        int a5,
        const void **a6,
        int a7,
        int a8,
        int a9,
        char a10,
        __int64 a11)
{
  _QWORD *v11; // r14
  __int64 v13; // rsi
  const void **v15; // r12
  __int64 v16; // r15
  PSLIST_ENTRY Scb; // rax
  int v18; // ecx
  int v19; // edx
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // r12d
  __int64 v23; // rax
  __int64 v25; // [rsp+0h] [rbp-128h] BYREF
  __int64 v26; // [rsp+20h] [rbp-108h]
  __int64 v27; // [rsp+28h] [rbp-100h]
  char v28[8]; // [rsp+38h] [rbp-F0h]
  __int64 v29; // [rsp+40h] [rbp-E8h]
  __int64 v30; // [rsp+48h] [rbp-E0h]
  __int64 v31; // [rsp+50h] [rbp-D8h]
  __int64 v32; // [rsp+58h] [rbp-D0h]
  __int64 v33; // [rsp+60h] [rbp-C8h]
  _QWORD *v34; // [rsp+68h] [rbp-C0h]
  __int64 v35; // [rsp+70h] [rbp-B8h]
  __int64 v36; // [rsp+78h] [rbp-B0h]
  int v37; // [rsp+80h] [rbp-A8h]
  __int64 v38; // [rsp+88h] [rbp-A0h]
  __int64 v39[2]; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v40[96]; // [rsp+A0h] [rbp-88h] BYREF

  v39[1] = (__int64)&v25;
  v13 = a3;
  v15 = a6;
  if ( *(_WORD *)a6 <= 0x1FEu )
  {
    memset(v40, 0, 0x58uLL);
    v16 = a11;
    if ( (*(_DWORD *)(a1 + 396) & 2) == 0
      && (v37 = TxfOpenFileProcessing(
                  a1,
                  (__int64)a4,
                  0LL,
                  v13,
                  2,
                  0,
                  *(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL),
                  a11,
                  0LL)) != 0 )
    {
      local_unwind_0();
    }
    else
    {
      Scb = NtfsCreateScb(a1, (__int64)a4, a7, v15, 0, 0LL, (char *)&a6);
      v11 = (_QWORD *)(v16 + 120);
      *(_QWORD *)(v16 + 120) = Scb;
      _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDD7);
      LODWORD(v13) = 1;
      if ( (a4[40] & 0x4000) == 0 )
      {
LABEL_5:
        NtfsCreateAttribute(a1, a3, *(_QWORD *)(a2 + 88), a10, 0, 0LL);
        *(_DWORD *)(a1 + 396) |= 4u;
        v18 = a4[5] == 0 ? 2 : 0;
        v19 = a9 | (*(unsigned __int8 *)(v16 + 160) >> 3) & 8;
        v36 = v16 + 128;
        v35 = v16;
        v34 = v11;
        v33 = 0LL;
        LODWORD(v32) = v19;
        LODWORD(v31) = a8;
        LODWORD(v30) = 2;
        LODWORD(v29) = v18;
        *(_DWORD *)v28 = a7;
        LODWORD(v27) = a5;
        v22 = NtfsOpenAttribute(
                a1,
                *(_QWORD *)(v16 + 176),
                v20,
                a3,
                a4,
                v27,
                v15,
                *(_QWORD *)v28,
                v29,
                v30,
                v31,
                v32,
                0LL,
                v11,
                v16,
                v16 + 128);
        v37 = v22;
        if ( v22 >= 0 )
        {
          NtfsUpdateScbFromAttribute(a1, *v11, 0LL);
          _InterlockedOr((volatile signed __int32 *)(*v11 + 184LL), v13);
          FsRtlAcquireHeaderMutex(*v11 + 104LL);
          _InterlockedAdd((volatile signed __int32 *)(*v11 + 144LL), v13);
          *(_DWORD *)(*v11 + 496LL) |= 0x200u;
          if ( (*(_WORD *)(*(_QWORD *)(v16 + 176) + 24LL) & 0x100) != 0 )
          {
            *(_DWORD *)(*v11 + 496LL) |= 0x100u;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 176) + 48LL) + 80LL) |= 0x8000u;
          }
          _InterlockedAdd((volatile signed __int32 *)(*v11 + 144LL), v13);
          FsRtlReleaseHeaderMutex(*v11 + 104LL);
          if ( *(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
          {
            v38 = 0LL;
            v39[0] = TxfWriteAttributeLogRecord(
                       a1,
                       (_DWORD)a4,
                       *(_DWORD *)(*v11 + 240LL),
                       *(_DWORD *)v11 + 248,
                       0LL,
                       0,
                       v13,
                       v13,
                       17);
            TxfUpdateTxfDataAttributeMembers(
              a1,
              (int)a4,
              v26,
              0,
              v13 & ~(a4[1] >> 20),
              (__int64)v39,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v23 = TxfCurrentWritableVersion(*(_QWORD *)(*v11 + 512LL), 0, v13);
            v38 = v23;
            if ( v23 )
            {
              _InterlockedOr((volatile signed __int32 *)(v23 + 8), 4u);
              v23 = v38;
            }
            if ( v23 )
              TxfDereferenceTxfVscb(v23);
            *(_DWORD *)(*(_QWORD *)(*v11 + 512LL) + 24LL) |= v13;
            NtfsCleanupTransaction(a1, 0, v13);
            NtfsCheckpointCurrentTransaction(a1);
          }
          *(_QWORD *)(a2 + 56) = 2LL;
          v22 = v37;
        }
        NtfsCleanupAttributeContext(v21, v40);
        return (unsigned int)v22;
      }
    }
    if ( (dword_1C0070FD4 & 3) == (_BYTE)v13 )
      *(_DWORD *)(*(_QWORD *)(v16 + 176) + 16LL) |= 0x8000u;
    goto LABEL_5;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 668037);
  return 3221225523LL;
}
