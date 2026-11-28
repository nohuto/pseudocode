/*
 * XREFs of TxfAllocateAndStoreNameForTxfLogging @ 0x14018D3D8
 * Callers:
 *     TxfAddLinkForRename @ 0x14016F5E8 (TxfAddLinkForRename.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     TxfNewFileCreate @ 0x140197F8C (TxfNewFileCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1400356EC (TxfMakeRmRelativeNormalizedName.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfAllocateAndStoreNameForTxfLogging(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char a5)
{
  __int64 v8; // rsi
  unsigned __int16 v9; // r12
  __int64 v10; // rax
  unsigned __int16 *v11; // rdi
  int v12; // ecx
  unsigned int v13; // r14d
  char *PoolWithTag; // rbx
  void *v15; // rcx
  unsigned __int16 v16; // ax
  void **v17; // r14
  unsigned __int16 v18; // cx
  __int128 v19; // [rsp+40h] [rbp-38h] BYREF

  v8 = *(_QWORD *)(a3 + 328);
  v19 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 136), 1u);
  TxfMakeRmRelativeNormalizedName(*(_QWORD *)(a3 + 320), (__int16 *)(a2 + 656), (__int64)&v19);
  if ( (_WORD)v19 )
    v9 = 2;
  else
    v9 = 0;
  if ( !a5 )
  {
    v10 = TxfSearchAddTxfFcbCleanupList(a1, v8, 1, 0, 0);
    *(_DWORD *)(v10 + 16) |= 0x8000u;
  }
  v11 = 0LL;
  if ( *(_QWORD *)(a2 + 184) != a3 )
    v11 = a4;
  if ( v11 )
    v12 = v9 + *v11;
  else
    v12 = 0;
  v13 = v12 + (unsigned __int16)v19;
  if ( v13 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x28119Fu);
    NtfsRaiseStatusInternal(a1, 3221225734LL, 0LL, 0LL, 2625951LL);
  }
  if ( !a5 || (PoolWithTag = *(char **)(v8 + 152)) == 0LL || (unsigned __int16)v13 > *((_WORD *)PoolWithTag + 1) )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v13 + 16LL, 0x61667854u);
    *((_WORD *)PoolWithTag + 1) = v13;
    *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 16;
    v15 = *(void **)(v8 + 152);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
      *(_QWORD *)(v8 + 152) = 0LL;
    }
  }
  v16 = v19;
  *(_WORD *)PoolWithTag = v19;
  v17 = (void **)(PoolWithTag + 8);
  if ( (_WORD)v19 )
  {
    memmove(*v17, *((const void **)&v19 + 1), (unsigned __int16)v19);
    v16 = *(_WORD *)PoolWithTag;
  }
  v18 = v16;
  if ( v11 && *v11 )
  {
    if ( v9 )
    {
      *((_WORD *)*v17 + ((unsigned __int64)v16 >> 1)) = 92;
      *(_WORD *)PoolWithTag += 2;
      v16 = *(_WORD *)PoolWithTag;
    }
    memmove((char *)*v17 + v16, *((const void **)v11 + 1), *v11);
    *(_WORD *)PoolWithTag += *v11;
    v18 = *(_WORD *)PoolWithTag;
  }
  if ( v18 < *((_WORD *)PoolWithTag + 1) )
    memset((char *)*v17 + v18, 0, *((unsigned __int16 *)PoolWithTag + 1) - (unsigned __int64)v18);
  *(_QWORD *)(v8 + 152) = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
}
