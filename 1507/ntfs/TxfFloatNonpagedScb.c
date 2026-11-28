/*
 * XREFs of TxfFloatNonpagedScb @ 0x1C01C3CE8
 * Callers:
 *     TxfPurgeDataStream @ 0x1C0041D2C (TxfPurgeDataStream.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall TxfFloatNonpagedScb(__int64 a1, _QWORD *a2)
{
  _DWORD *PoolWithTag; // rdi
  __int64 v4; // rcx
  _DWORD *v5; // rdx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 0x3066744Eu);
  NtfsDeleteInternalAttributeStream(v4, (__int64)a2, 1);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2[21] + 296LL) + 136LL), 1u);
  v5 = (_DWORD *)a2[34];
  if ( !v5[16] )
  {
    if ( (v5[17] & 1) != 0 )
      *(_WORD *)v5 = 0;
    else
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, v5);
    a2[34] = 0LL;
  }
  memset(PoolWithTag, 0, 0x48uLL);
  *PoolWithTag = 4720391;
  *((_QWORD *)PoolWithTag + 5) = a2[22];
  PoolWithTag[17] = 0;
  a2[34] = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[21] + 296LL) + 136LL));
}
