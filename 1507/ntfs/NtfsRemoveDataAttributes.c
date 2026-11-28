/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1C009B8A4
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C0040788 (TxfCurrentWritableVersion.c)
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00F0640 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01B89E8 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsRemoveDataAttributes(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  __int64 v10; // rsi
  char v11; // al
  __int64 v12; // rcx
  unsigned __int8 v13; // dl
  char v14; // r15
  __int64 Scb; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v20; // [rsp+20h] [rbp-108h]
  size_t Size; // [rsp+38h] [rbp-F0h]
  char v22; // [rsp+70h] [rbp-B8h]
  __int64 v23; // [rsp+78h] [rbp-B0h]
  __int64 v24; // [rsp+80h] [rbp-A8h]
  _WORD v25[4]; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+90h] [rbp-98h]
  __int64 v27; // [rsp+98h] [rbp-90h] BYREF
  __int64 v28[12]; // [rsp+A0h] [rbp-88h] BYREF

  memset(v28, 0, 0x58uLL);
  v10 = 0LL;
  if ( *(_DWORD *)(a1 + 20) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  v11 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
  while ( v11 )
  {
    v13 = *(_BYTE *)(v28[0] + 9);
    if ( v13 )
    {
      v23 = 0LL;
      v14 = 0;
      v22 = 0;
      v26 = v28[0] + *(unsigned __int16 *)(v28[0] + 10);
      v25[0] = 2 * v13;
      v25[1] = v25[0];
      Scb = NtfsCreateScb(a1, a3, 128, (unsigned int)v25, 0, 0LL, 0LL);
      v16 = Scb;
      v24 = Scb;
      if ( !*(_QWORD *)(a2 + 184)
        || (v17 = *(_QWORD *)(Scb + 512)) != 0
        && (v10 = TxfCurrentWritableVersion(v17, 0, 1), (v23 = v10) != 0)
        && ((v18 = *(_QWORD *)(v16 + 512), *(_DWORD *)(v18 + 36))
         || (*(_DWORD *)(v10 + 8) & 4) != 0
         || (*(_DWORD *)(v18 + 24) & 1) != 0) )
      {
        if ( *(_DWORD *)(v16 + 192) )
        {
          _InterlockedOr((volatile signed __int32 *)(v16 + 184), 2u);
          v10 = v23;
          v14 = 0;
          v16 = v24;
        }
      }
      else
      {
        TxfOpenFileProcessing(a1, 0x10000, 0, a5, a2, 0LL);
        TxfOverwriteAttribute(a1, v16, v28, 1);
        v14 = 1;
        v22 = 1;
      }
      if ( v10 )
        TxfDereferenceTxfVscb(v10);
      v10 = 0LL;
      if ( !*(_DWORD *)(v16 + 192) || v14 )
      {
        NtfsDeleteAttributeRecord(a1, a3);
        if ( v14 )
        {
          v27 = TxfWriteAttributeLogRecord(a1, a3, *(_DWORD *)(v16 + 240), (int)v16 + 248, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v20,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            (__int64)&v27,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          *(_DWORD *)(v16 + 496) |= 0x40u;
        }
        if ( (a7 & 0x40) == 0 && *(_WORD *)(v16 + 248) && *(_DWORD *)(v16 + 240) == 128 )
          NtfsReportDirNotify(a1, a4, *(_QWORD *)(a3 + 88), a5 + 88, a6, v16 + 248, 512, 7, 0LL);
        *(_QWORD *)(v16 + 448) = 0LL;
        *(_QWORD *)(v16 + 24) = 0LL;
        *(_QWORD *)(v16 + 32) = 0LL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 670252);
        *(_QWORD *)(v24 + 40) = 0LL;
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
        *(_DWORD *)(v24 + 240) = 0;
        if ( v22 )
        {
          *(_DWORD *)(v24 + 496) |= 0x200000u;
          *(_DWORD *)(*(_QWORD *)(v24 + 512) + 24LL) |= 2u;
        }
      }
    }
    if ( v28[5] )
    {
      LODWORD(Size) = 0;
      v11 = NtfsLookupExternalAttribute(a1, a3, 128, 0LL, 0, 0LL, Size, (__int64)v28);
    }
    else
    {
      v11 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
    }
  }
  return NtfsCleanupAttributeContext(v12, v28);
}
