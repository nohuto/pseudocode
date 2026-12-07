/*
 * XREFs of NtfsSetTotalAllocatedField
 * Callers:
 *     NtfsChangeAttributeCompression
 *     NtfsModifyAttributeFlags
 * Callees:
 *     memmove
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeSize
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsLookupRealAllocationInternal
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartInsertAttribute
 *     NtfsRestartRemoveAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsSetTotalAllocatedField(_DWORD *a1, __int64 a2, __int16 a3)
{
  __int16 v5; // bx
  __int64 v6; // r9
  LARGE_INTEGER *v7; // r13
  char *v8; // rsi
  int v9; // r8d
  int v10; // r15d
  unsigned int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned __int16 *PoolWithTag; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  unsigned int v19; // r15d
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // [rsp+70h] [rbp-C8h] BYREF
  const void **v24; // [rsp+78h] [rbp-C0h]
  unsigned __int16 *v25; // [rsp+80h] [rbp-B8h]
  PVOID v26[21]; // [rsp+90h] [rbp-A8h] BYREF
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
              (__int64)a1,
              *(_QWORD *)(a2 + 184),
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(unsigned int *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v26)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0xA900033EFALL,
          v6,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900033EFALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33EFAu);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 212730LL);
      }
      v7 = (LARGE_INTEGER *)v26[1];
      v26[12] = v26[1];
      v8 = (char *)v26[0];
      v26[13] = v26[0];
      v9 = *((unsigned __int16 *)v26[0] + 5);
      if ( !(_WORD)v9 )
      {
        v9 = *((unsigned __int16 *)v26[0] + 16);
      }
      v10 = (v5 != 0 ? 72 : 64) - v9;
      if ( v10 <= 0 )
      {
        break;
      }
      v23 = 0LL;
      v28 = 0LL;
      if ( *((_DWORD *)v26[1] + 7) - *((_DWORD *)v26[1] + 6) < (unsigned int)v10
        && (char *)v26[1] + *((unsigned __int16 *)v26[1] + 10) == v26[0]
        && *(_DWORD *)((char *)v26[0] + *((unsigned int *)v26[0] + 1)) == -1 )
      {
        NtfsLookupRealAllocationInternal((__int64)a1, a2, 0, *((_QWORD *)v26[0] + 3), &v23, &v28, 0LL, 0LL);
        v23 = 0LL;
        v28 = *((_QWORD *)v8 + 3) + 1LL;
        NtfsAddAttributeAllocation(a1, a2, (__int64)v26, &v23, &v28, 1);
      }
      else
      {
        v11 = *((_DWORD *)v26[0] + 1);
        if ( v11 + (v5 != 0 ? 72 : 64) - v9 < v11 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x33F3Du);
          }
          ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
        }
        if ( NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 184), v11 + v10, v26) )
        {
          break;
        }
      }
      NtfsCleanupAttributeContext(v12, v26);
      memset(v26, 0, 0x58uLL);
    }
    v13 = *(_QWORD *)(a2 + 184);
    if ( v26[6] )
    {
      v14 = *((unsigned int *)v26[4] + 4);
    }
    else
    {
      v14 = *(unsigned int *)(v13 + 8);
    }
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
      (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(v13 + 96) + 360LL),
      &v26[2]);
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)(PoolType | 0x10),
                                        (unsigned int)(v10 + *((_DWORD *)v8 + 1)),
                                        'AFtN');
    v25 = PoolWithTag;
    *(_OWORD *)PoolWithTag = *(_OWORD *)v8;
    *((_OWORD *)PoolWithTag + 1) = *((_OWORD *)v8 + 1);
    *((_OWORD *)PoolWithTag + 2) = *((_OWORD *)v8 + 2);
    *((_OWORD *)PoolWithTag + 3) = *((_OWORD *)v8 + 3);
    if ( *((_WORD *)v8 + 5) )
    {
      PoolWithTag[5] += v10;
      v22 = PoolWithTag[5];
      v24 = (const void **)(a2 + 264);
      memmove((char *)PoolWithTag + v22, *(const void **)(a2 + 272), *(unsigned __int16 *)(a2 + 264));
    }
    PoolWithTag[16] += v10;
    v16 = PoolWithTag[16];
    *((_DWORD *)PoolWithTag + 1) += v10;
    memmove(
      (char *)PoolWithTag + v16,
      &v8[*((unsigned __int16 *)v8 + 16)],
      *((_DWORD *)v8 + 1) - (unsigned int)*((unsigned __int16 *)v8 + 16));
    if ( v27 )
    {
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 472);
    }
    v17 = *(_QWORD *)(a2 + 184);
    if ( v26[6] )
    {
      v18 = *((unsigned int *)v26[4] + 4);
    }
    else
    {
      v18 = *(unsigned int *)(v17 + 8);
    }
    v19 = (_DWORD)v8 - (_DWORD)v7;
    v7[1] = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
              v26[2],
              6,
              0LL,
              0,
              5,
              (unsigned __int64 *)v8,
              *((_DWORD *)v8 + 1),
              v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL),
              (unsigned __int16)v8 - (unsigned __int16)v7,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
    NtfsRestartRemoveAttribute((__int64)v7, (_DWORD)v8 - (_DWORD)v7);
    v20 = *(_QWORD *)(a2 + 184);
    if ( v26[6] )
    {
      v21 = *((unsigned int *)v26[4] + 4);
    }
    else
    {
      v21 = *(unsigned int *)(v20 + 8);
    }
    v7[1] = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
              v26[2],
              5,
              (unsigned __int64 *)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
              v19,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
    NtfsRestartInsertAttribute(
      (__int64)v7,
      v19,
      (__int64)PoolWithTag,
      v24,
      (char *)PoolWithTag + PoolWithTag[16],
      *((_DWORD *)PoolWithTag + 1) - PoolWithTag[16]);
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v26[2] )
    {
      CcUnpinData(v26[2]);
      v26[2] = 0LL;
    }
    if ( v26[5] )
    {
      CcUnpinData(v26[5]);
      v26[5] = 0LL;
    }
    if ( v26[9] )
    {
      CcUnpinData(v26[9]);
    }
  }
}
