/*
 * XREFs of TxfSatisfyFlushForTopsRange
 * Callers:
 *     TxfAllocateTopsRange
 * Callees:
 *     Feature_NTFS_BR_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline
 *     LfsQueryLastLsn
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsCheckpointCurrentTransaction
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfGetImplicitTrans
 *     TxfTransWriteLogArray
 *     TxfUpdateTopsMetadataStream
 *     TxfZeroTopsPages
 */

__int64 __fastcall TxfSatisfyFlushForTopsRange(_QWORD *a1, RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  ULONG v4; // r15d
  ULONG v5; // r14d
  PULONG *p_Buffer; // rdi
  unsigned int v9; // r12d
  ULONG *PoolWithTag; // r13
  __int64 v11; // r8
  ULONG SetBits; // eax
  unsigned int v13; // r12d
  unsigned int v14; // r15d
  __int16 v15; // r14
  unsigned __int16 v16; // ax
  unsigned int v17; // r14d
  unsigned int i; // r14d
  unsigned int j; // ecx
  __int64 v20; // rdx
  unsigned int k; // edx
  ULONG m; // r14d
  unsigned int ImplicitTrans; // [rsp+A4h] [rbp-74h]
  __int64 v25; // [rsp+A8h] [rbp-70h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v27[2]; // [rsp+C0h] [rbp-58h] BYREF
  ULONG *v28; // [rsp+D0h] [rbp-48h]
  CLFS_WRITE_ENTRY v29; // [rsp+D8h] [rbp-40h] BYREF

  v4 = a4;
  v5 = a3;
  p_Buffer = &a2[17].Buffer;
  v27[1] = (__int64)&a2[17].Buffer;
  v9 = 0;
  v27[0] = 0LL;
  PoolWithTag = 0LL;
  v28 = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  if ( !RtlAreBitsClear(a2 + 20, a3, a4) )
  {
    if ( a1 )
    {
      ImplicitTrans = TxfGetImplicitTrans(a1, (__int64)a2, v11, v27);
      SetBits = RtlFindSetBits((PRTL_BITMAP)(p_Buffer + 5), 1u, v5);
      if ( SetBits != -1 && SetBits >= v5 )
      {
        v4 += v5 - SetBits;
        v5 = SetBits;
      }
      v13 = v5 & 0xFFFFFFF0;
      v14 = ((v5 + v4 - 1) & 0xFFFFFFF0) + 16 - (v5 & 0xFFFFFFF0);
      v15 = v14 >> 3;
      if ( (unsigned int)Feature_NTFS_BR_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline() )
      {
        v16 = (v15 + 91) & 0xFFFC;
      }
      else
      {
        v16 = v15 + 88;
      }
      v17 = v16;
      v25 = v16;
      PoolWithTag = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v16, '0ftN');
      v28 = PoolWithTag;
      memset(PoolWithTag, 0, v17);
      *(_WORD *)PoolWithTag = 1;
      PoolWithTag[1] = 21;
      *((_WORD *)PoolWithTag + 43) = 88;
      *((_WORD *)PoolWithTag + 42) = v14;
      PoolWithTag[20] = v13;
      BitMapHeader.Buffer = PoolWithTag + 22;
      BitMapHeader.SizeOfBitMap = *((unsigned __int16 *)PoolWithTag + 42);
      for ( i = v13; i < v14 + v13; ++i )
      {
        if ( _bittest64((const signed __int64 *)p_Buffer[6], i) && !_bittest64((const signed __int64 *)p_Buffer[4], i) )
        {
          RtlSetBits(&BitMapHeader, i - v13, 1u);
        }
      }
      v29.Buffer = PoolWithTag;
      v29.ByteLength = (unsigned __int16)v25;
      v25 = TxfTransWriteLogArray(v27[0], &v29, 1u, 0, (__int64)a1, 0, 1, 0, 0LL);
      NtfsAcquireScbPagingResourceShared((__int64)a1, (__int64)*p_Buffer);
      for ( j = 0; j < 2; ++j )
      {
        v20 = a1[j + 6];
        if ( !v20 || v20 == *((_QWORD *)*p_Buffer + 23) )
        {
          a1[j + 6] = *((_QWORD *)*p_Buffer + 23);
          break;
        }
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)p_Buffer[1], 0);
      TxfZeroTopsPages((__int64)a2, v13, (__int64)&BitMapHeader);
      for ( k = 0; k < 2; ++k )
      {
        if ( a1[k + 6] == *((_QWORD *)*p_Buffer + 23) )
        {
          a1[k + 6] = 0LL;
        }
      }
      ExReleaseResourceLite(*((PERESOURCE *)*p_Buffer + 2));
      TxfUpdateTopsMetadataStream(
        a1,
        (__int64)p_Buffer[1],
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (CLFS_LSN *)&v25,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)a1);
      NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)p_Buffer[1] + 23), 0);
      for ( m = v13; m < v13 + v14; ++m )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m - v13) )
        {
          RtlClearBit((PRTL_BITMAP)(p_Buffer + 5), m);
        }
      }
      p_Buffer[10] = (PULONG)LfsQueryLastLsn(*(_QWORD *)(a1[13] + 232LL));
      v9 = ImplicitTrans;
    }
    else
    {
      v9 = -1073741443;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000017D, 0x341D41u);
      }
    }
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return v9;
}
