/*
 * XREFs of IpIpsProviderPendPackets @ 0x1C0166570
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IpIpsProviderPendPackets(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rax
  ULONG v5; // ebx
  _QWORD *PoolWithTag; // rax
  _QWORD *v10; // r10
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx

  v4 = *(_QWORD **)(a3 + 8);
  v5 = 0;
  *a4 = 0LL;
  while ( v4 )
  {
    v4 = (_QWORD *)*v4;
    ++v5;
  }
  if ( !a1 || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v5) )
    return 3221225635LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x70535049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    *(_DWORD *)PoolWithTag = 1767067721;
    v12 = *(_QWORD *)(a2 + 8);
    PoolWithTag[1] = v12;
    *((_DWORD *)PoolWithTag + 8) = v5;
    v13 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int8 *)(a2 + 32);
    PoolWithTag[2] = *(_QWORD *)(v13 + 24);
    PoolWithTag[3] = *(_QWORD *)(v13 + 32);
    *((_BYTE *)PoolWithTag + 36) = *(_BYTE *)(v13 + 40);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 4));
    v14 = PoolWithTag[3];
    if ( v14 )
    {
      if ( *(_DWORD *)v14 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1);
      }
      else if ( *(_DWORD *)v14 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 4));
      }
    }
    *a4 = v10;
    return 0LL;
  }
  else
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v5);
    return 3221225626LL;
  }
}
