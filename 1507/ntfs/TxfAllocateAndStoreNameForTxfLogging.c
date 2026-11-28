/*
 * XREFs of TxfAllocateAndStoreNameForTxfLogging @ 0x1C01AA6F4
 * Callers:
 *     TxfAddLinkForRename @ 0x1C01A9EDC (TxfAddLinkForRename.c)
 *     TxfNewFileCreate @ 0x1C01B206C (TxfNewFileCreate.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1C00416EC (TxfMakeRmRelativeNormalizedName.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfAllocateAndStoreNameForTxfLogging(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char a5)
{
  __int64 v9; // r14
  unsigned __int16 v10; // r15
  _DWORD *v11; // rax
  int v12; // ecx
  unsigned int v13; // esi
  unsigned __int16 *PoolWithTag; // rbx
  void *v15; // rcx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // [rsp+40h] [rbp-38h] BYREF
  void *Src; // [rsp+48h] [rbp-30h]

  v9 = *(_QWORD *)(a3 + 296);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 136), 1u);
  TxfMakeRmRelativeNormalizedName(*(_QWORD *)(a3 + 280), a2 + 632, (__int64)&v17);
  if ( v17 )
    v10 = 2;
  else
    v10 = 0;
  if ( !a5 )
  {
    v11 = TxfSearchAddTxfFcbCleanupList(a1, v9, 1, 0, 0);
    v11[4] |= 0x8000u;
  }
  if ( *(_QWORD *)(a2 + 168) == a3 )
    a4 = 0LL;
  if ( a4 )
    v12 = v10 + *a4;
  else
    v12 = 0;
  v13 = v12 + v17;
  if ( v13 > 0xFFFE )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741562, 2626024);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2626024LL);
  }
  if ( !a5 || (PoolWithTag = *(unsigned __int16 **)(v9 + 152)) == 0LL || (unsigned __int16)v13 > PoolWithTag[1] )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v13 + 16LL, 0x61667854u);
    PoolWithTag[1] = v13;
    *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 8;
    v15 = *(void **)(v9 + 152);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
      *(_QWORD *)(v9 + 152) = 0LL;
    }
  }
  *PoolWithTag = v17;
  if ( v17 )
    memmove(*((void **)PoolWithTag + 1), Src, v17);
  if ( a4 && *a4 )
  {
    if ( v10 )
    {
      *(_WORD *)(*((_QWORD *)PoolWithTag + 1) + 2 * ((unsigned __int64)*PoolWithTag >> 1)) = 92;
      *PoolWithTag += 2;
    }
    memmove((void *)(*((_QWORD *)PoolWithTag + 1) + *PoolWithTag), *((const void **)a4 + 1), *a4);
    *PoolWithTag += *a4;
  }
  v16 = PoolWithTag[1];
  if ( *PoolWithTag < v16 )
    memset((void *)(*((_QWORD *)PoolWithTag + 1) + *PoolWithTag), 0, v16 - *PoolWithTag);
  *(_QWORD *)(v9 + 152) = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 136));
}
