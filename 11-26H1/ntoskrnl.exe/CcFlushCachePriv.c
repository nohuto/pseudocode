/*
 * XREFs of CcFlushCachePriv
 * Callers:
 *     CcCoherencyFlushAndPurgeCache
 *     CcFlushCache
 *     CcFlushCacheToLsn
 *     CcMapAndCopyInToCache
 *     CcZeroData
 *     CcZeroEndOfLastPage
 *     MiFlushDataSection
 * Callees:
 *     CcFlushCacheAcquireRange
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcess
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     ExpAllocatePoolWithTagFromNode
 *     KeQueryPerformanceCounter
 *     memset_0
 *     VfHandlePoolAlloc
 */

void __fastcall CcFlushCachePriv(const void *a1, __int64 a2, int a3, _QWORD *a4, char a5, __int128 *a6, __int64 a7)
{
  __int128 *v7; // rdi
  PVOID PoolWithTagFromNode; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-58h] BYREF
  __int128 v16; // [rsp+50h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+98h] [rbp+0h]

  v7 = &v16;
  if ( a6 )
  {
    v7 = a6;
  }
  v16 = 0LL;
  if ( a7 )
  {
    v13 = a7;
  }
  else
  {
    ExtendedParameters = 0LL;
    if ( (ExpPoolFlags & 8) != 0 )
    {
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      ExtendedParameters.PreferredNode = 32;
      PoolWithTagFromNode = VfHandlePoolAlloc(
                              NonPagedPool,
                              66LL,
                              0x110uLL,
                              0x42576343u,
                              LowPoolPriority,
                              &ExtendedParameters,
                              1u,
                              retaddr);
    }
    else
    {
      PoolWithTagFromNode = (PVOID)ExpAllocatePoolWithTagFromNode(0LL, 66LL);
    }
    v13 = (__int64)PoolWithTagFromNode;
    if ( !PoolWithTagFromNode )
    {
      *(_DWORD *)v7 = -1073741670;
      return;
    }
    memset_0(PoolWithTagFromNode, 0, 0x110uLL);
  }
  *(_BYTE *)(v13 + 108) = a5;
  *(_QWORD *)(v13 + 96) = a2;
  *(_DWORD *)(v13 + 104) = a3;
  *(_QWORD *)(v13 + 112) = v7;
  *(_QWORD *)(v13 + 24) = a1;
  *(_QWORD *)(v13 + 72) = 0LL;
  if ( a4 )
  {
    *(_QWORD *)(v13 + 80) = *a4;
    *(_QWORD *)(v13 + 88) = v13 + 80;
  }
  if ( CcFlushCachePreProcess(v13) )
  {
    if ( *(_BYTE *)(v13 + 132) )
    {
      *(_QWORD *)(v13 + 96) = 0LL;
    }
    v14 = *(_QWORD *)(v13 + 16);
    if ( v14 && (*(_DWORD *)(v14 + 152) & 0x4000000) == 0 )
    {
      do
      {
        if ( !CcFlushCacheAcquireRange(v13) )
        {
          break;
        }
        CcFlushCacheOneRange((__int64 *)v13);
      }
      while ( CcFlushCachePostProcessOneRange(v13) );
      if ( *(_QWORD *)(v13 + 232) )
      {
        if ( *(_DWORD *)(v13 + 248) )
        {
          *(LARGE_INTEGER *)(v13 + 240) = KeQueryPerformanceCounter(0LL);
        }
      }
    }
    CcFlushCachePostProcess(v13);
    if ( v13 != a7 )
    {
      goto LABEL_19;
    }
  }
  else
  {
    DbgPrintEx(
      0x7Fu,
      3u,
      "[%04x:%04x]CcFlushCachePriv: PreProcess returned FALSE, nothing to do (SOP=%p, IoStatus=0x%x)\n",
      LODWORD(KeGetCurrentThread()[1].CycleTime),
      KeGetCurrentThread()[1].CurrentRunTime,
      a1,
      *(_DWORD *)v7);
    if ( v13 != a7 )
    {
LABEL_19:
      ExFreePoolWithTag((PVOID)v13, 'BWcC');
    }
  }
}
