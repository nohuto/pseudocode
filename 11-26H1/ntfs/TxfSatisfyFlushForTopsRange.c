/*
 * XREFs of TxfSatisfyFlushForTopsRange @ 0x140106C48
 * Callers:
 *     TxfAllocateTopsRange @ 0x1401050B0 (TxfAllocateTopsRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     Feature_NTFS_BR_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline @ 0x140053B98 (Feature_NTFS_BR_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInl.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BB920 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfZeroTopsPages @ 0x140107130 (TxfZeroTopsPages.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 *     TxfGetImplicitTrans @ 0x14025C38C (TxfGetImplicitTrans.c)
 */

__int64 __fastcall TxfSatisfyFlushForTopsRange(__int64 a1, _RTL_BITMAP *a2, ULONG a3, ULONG a4)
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
  _RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-68h] BYREF
  _QWORD v27[2]; // [rsp+C0h] [rbp-58h] BYREF
  ULONG *v28; // [rsp+D0h] [rbp-48h]
  ULONG *v29; // [rsp+D8h] [rbp-40h] BYREF
  int v30; // [rsp+E0h] [rbp-38h]

  v4 = a4;
  v5 = a3;
  p_Buffer = &a2[17].Buffer;
  v27[1] = (char *)a2 + 280;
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
      ImplicitTrans = TxfGetImplicitTrans(a1, a2, v11, v27);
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
        v16 = (v15 + 91) & 0xFFFC;
      else
        v16 = v15 + 88;
      v17 = v16;
      v25 = v16;
      PoolWithTag = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v16, 0x3066744Eu);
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
          RtlSetBits(&BitMapHeader, i - v13, 1u);
      }
      v29 = PoolWithTag;
      v30 = (unsigned __int16)v25;
      v25 = TxfTransWriteLogArray(v27[0], (unsigned int)&v29, 1, 0, a1, 0, 1, 0, 0LL);
      NtfsAcquireScbPagingResourceShared(a1, (__int64)*p_Buffer);
      for ( j = 0; j < 2; ++j )
      {
        v20 = *(_QWORD *)(a1 + 8LL * j + 48);
        if ( !v20 || v20 == *((_QWORD *)*p_Buffer + 23) )
        {
          *(_QWORD *)(a1 + 8LL * j + 48) = *((_QWORD *)*p_Buffer + 23);
          break;
        }
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)p_Buffer[1], 0);
      TxfZeroTopsPages(a2, v13, &BitMapHeader);
      for ( k = 0; k < 2; ++k )
      {
        if ( *(_QWORD *)(a1 + 8LL * k + 48) == *((_QWORD *)*p_Buffer + 23) )
          *(_QWORD *)(a1 + 8LL * k + 48) = 0LL;
      }
      ExReleaseResourceLite(*((PERESOURCE *)*p_Buffer + 2));
      TxfUpdateTopsMetadataStream(a1, 0LL, 0LL, 0LL, 0LL, (__int64)&v25, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseFcbEx(a1, *((_QWORD *)p_Buffer[1] + 23), 0);
      for ( m = v13; m < v13 + v14; ++m )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m - v13) )
          RtlClearBit((PRTL_BITMAP)(p_Buffer + 5), m);
      }
      p_Buffer[10] = (PULONG)LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL));
      v9 = ImplicitTrans;
    }
    else
    {
      v9 = -1073741443;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000017D, 0x341D41u);
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v9;
}
