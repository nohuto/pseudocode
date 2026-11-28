/*
 * XREFs of IppInitializeIpsServiceChain @ 0x1C00B0DA4
 * Callers:
 *     IppCreateInterface @ 0x1C0088120 (IppCreateInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     IppCleanupIpsServiceChain @ 0x1C007FC8C (IppCleanupIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x1C00B0E84 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00B0EA4 (IppDisableIpsServiceChain.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C0167540 (IppInsertIpsClientToServiceChain.c)
 */

__int64 __fastcall IppInitializeIpsServiceChain(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v6; // rbx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  _QWORD *i; // rdi
  unsigned int v9; // edi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // r9d
  __int64 v14; // rdx
  int v15; // r8d
  __int64 v16; // rcx
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(*a1 + 120LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x70535049u);
  v6 = PoolWithTag;
  if ( PoolWithTag
    && (memset(PoolWithTag, 0, 0x30uLL),
        *(_OWORD *)(v6 + 3) = *a2,
        v6[1] = v6,
        *v6 = v6,
        CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x70535049u),
        (v6[2] = CacheAwareRundownProtection) != 0LL) )
  {
    IppDisableIpsServiceChain(v6);
    RtlAcquireReadLock((volatile signed __int32 *)(v4 + 17600), &NewIrql);
    for ( i = *(_QWORD **)(v4 + 17616); i != (_QWORD *)(v4 + 17616); i = (_QWORD *)*i )
    {
      v12 = i[15];
      if ( v12 )
      {
        v13 = *(_DWORD *)(v12 + 4);
        v14 = v12 + 8;
        v15 = 0;
        if ( v13 )
        {
          while ( 1 )
          {
            v16 = v6[3] - *(_QWORD *)v14;
            if ( !v16 )
              v16 = v6[4] - *(_QWORD *)(v14 + 8);
            if ( !v16 )
              break;
            v14 += 20LL;
            if ( ++v15 >= v13 )
              goto LABEL_21;
          }
          if ( (int)IppInsertIpsClientToServiceChain(v6, i, *(unsigned int *)(v14 + 16), 0LL) < 0 )
            break;
        }
      }
LABEL_21:
      ;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17608));
    KeLowerIrql(NewIrql);
    IppEnableIpsServiceChain(v6);
    v9 = 0;
    a1[11] = v6;
  }
  else
  {
    v9 = -1073741670;
    if ( a1[11] )
      IppCleanupIpsServiceChain(a1);
    if ( v6 )
    {
      v11 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v6[2];
      if ( v11 )
        ExFreeCacheAwareRundownProtection(v11);
      ExFreePoolWithTag(v6, 0x70535049u);
    }
  }
  return v9;
}
