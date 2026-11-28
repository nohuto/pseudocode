/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x14019D8C4
 * Callers:
 *     NtfsModifyAttributeFlags @ 0x1400C01F8 (NtfsModifyAttributeFlags.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartRemoveAttribute @ 0x14019DEA0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x14019DF40 (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeSize @ 0x14019E210 (NtfsChangeAttributeSize.c)
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  __int16 v5; // bx
  int v6; // r9d
  LARGE_INTEGER *v7; // r13
  __int64 v8; // rsi
  int v9; // r8d
  int v10; // r15d
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  unsigned __int16 *PoolWithTag; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned int v18; // r15d
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+78h] [rbp-C0h]
  unsigned __int16 *v25; // [rsp+80h] [rbp-B8h]
  _QWORD v26[21]; // [rsp+90h] [rbp-A8h] BYREF
  __int16 v27; // [rsp+150h] [rbp+18h]
  __int64 v28; // [rsp+158h] [rbp+20h] BYREF

  v25 = 0LL;
  v24 = 0LL;
  if ( *(_DWORD *)(a2 + 256) == 128 && (*(_DWORD *)(a2 + 200) & 8) == 0 )
  {
    v5 = a3 & 0x80FF;
    v27 = a3 & 0x80FF;
    memset(v26, 0, 0x58uLL);
    while ( 1 )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 184),
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_DWORD *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v26)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          212730,
          v6,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033EFALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33EFAu);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          212730LL);
      }
      v7 = (LARGE_INTEGER *)v26[1];
      v26[12] = v26[1];
      v8 = v26[0];
      v26[13] = v26[0];
      v9 = *(unsigned __int16 *)(v26[0] + 10LL);
      if ( !(_WORD)v9 )
        v9 = *(unsigned __int16 *)(v26[0] + 32LL);
      v10 = (v5 != 0 ? 72 : 64) - v9;
      if ( v10 <= 0 )
        break;
      v23 = 0LL;
      v28 = 0LL;
      if ( *(_DWORD *)(v26[1] + 28LL) - *(_DWORD *)(v26[1] + 24LL) < (unsigned int)v10
        && v26[1] + *(unsigned __int16 *)(v26[1] + 20LL) == v26[0]
        && *(_DWORD *)(*(unsigned int *)(v26[0] + 4LL) + v26[0]) == -1 )
      {
        NtfsLookupRealAllocationInternal(a1, a2, 0, *(_QWORD *)(v26[0] + 24LL), &v23, &v28, 0LL, 0LL);
        v23 = 0LL;
        v28 = *(_QWORD *)(v8 + 24) + 1LL;
        NtfsAddAttributeAllocation(a1, a2, (__int64)v26, &v23, &v28, 1);
      }
      else
      {
        if ( *(_DWORD *)(v26[0] + 4LL) + (v5 != 0 ? 72 : 64) - v9 < *(_DWORD *)(v26[0] + 4LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x33F3Du);
          ExRaiseStatus(-1073741437);
        }
        if ( (unsigned __int8)NtfsChangeAttributeSize(a1) )
          break;
      }
      NtfsCleanupAttributeContext(v11, v26);
      memset(v26, 0, 0x58uLL);
    }
    v12 = *(_QWORD *)(a2 + 184);
    if ( v26[6] )
      v13 = *(unsigned int *)(v26[4] + 16LL);
    else
      v13 = *(unsigned int *)(v12 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v12 + 96) + 48LL),
      v13 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v12 + 96) + 360LL),
      &v26[2]);
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)(PoolType | 0x10),
                                        (unsigned int)(v10 + *(_DWORD *)(v8 + 4)),
                                        0x4146744Eu);
    v25 = PoolWithTag;
    *(_OWORD *)PoolWithTag = *(_OWORD *)v8;
    *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v8 + 16);
    *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(v8 + 32);
    *((_OWORD *)PoolWithTag + 3) = *(_OWORD *)(v8 + 48);
    if ( *(_WORD *)(v8 + 10) )
    {
      PoolWithTag[5] += v10;
      v22 = PoolWithTag[5];
      v24 = a2 + 264;
      memmove((char *)PoolWithTag + v22, *(const void **)(a2 + 272), *(unsigned __int16 *)(a2 + 264));
    }
    PoolWithTag[16] += v10;
    v15 = PoolWithTag[16];
    *((_DWORD *)PoolWithTag + 1) += v10;
    memmove(
      (char *)PoolWithTag + v15,
      (const void *)(v8 + *(unsigned __int16 *)(v8 + 32)),
      *(_DWORD *)(v8 + 4) - (unsigned int)*(unsigned __int16 *)(v8 + 32));
    if ( v27 )
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 472);
    v16 = *(_QWORD *)(a2 + 184);
    if ( v26[6] )
      v17 = *(unsigned int *)(v26[4] + 16LL);
    else
      v17 = *(unsigned int *)(v16 + 8);
    v18 = v8 - (_DWORD)v7;
    v7[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
              (void *)v26[2],
              6,
              0LL,
              0,
              5,
              (__int64 *)v8,
              *(_DWORD *)(v8 + 4),
              v17 << *(_BYTE *)(*(_QWORD *)(v16 + 96) + 492LL),
              (unsigned __int16)v8 - (unsigned __int16)v7,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
    NtfsRestartRemoveAttribute(v7, (unsigned int)(v8 - (_DWORD)v7), v19);
    v20 = *(_QWORD *)(a2 + 184);
    if ( v26[6] )
      v21 = *(unsigned int *)(v26[4] + 16LL);
    else
      v21 = *(unsigned int *)(v20 + 8);
    v7[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
              (void *)v26[2],
              5,
              (__int64 *)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
              v18,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
    NtfsRestartInsertAttribute(
      v7,
      v18,
      PoolWithTag,
      v24,
      (char *)PoolWithTag + PoolWithTag[16],
      *((_DWORD *)PoolWithTag + 1) - PoolWithTag[16]);
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v26[2] )
    {
      CcUnpinData((PVOID)v26[2]);
      v26[2] = 0LL;
    }
    if ( v26[5] )
    {
      CcUnpinData((PVOID)v26[5]);
      v26[5] = 0LL;
    }
    if ( v26[9] )
      CcUnpinData((PVOID)v26[9]);
  }
}
