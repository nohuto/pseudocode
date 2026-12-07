/*
 * XREFs of RaidInitializeCryptoEngine
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RaidAllocatePool
 *     RaidConvertCryptoCapabilitiesToInternal
 */

__int64 __fastcall RaidInitializeCryptoEngine(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v2; // esi
  __int64 v4; // rdi
  void *v6; // rcx
  __int64 v7; // r14
  __int64 v8; // r14
  PVOID Pool; // rax
  void *v10; // r9
  SIZE_T v11; // rdx
  PVOID v12; // rax
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  unsigned int i; // ebx
  __int64 v17; // rax
  unsigned __int64 v18; // rcx

  v2 = 0;
  v4 = 0LL;
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = RaidConvertCryptoCapabilitiesToInternal((void **)(a1 + 5680), (__int64)a2, 0LL, 0LL);
    if ( v2 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v6 = *(void **)(a1 + 5688);
    v7 = a2[5];
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'rCaR');
      *(_QWORD *)(a1 + 5688) = 0LL;
    }
    v8 = 28 * v7;
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v8 + 12, 0x72436152u, *(void **)(a1 + 8));
    *(_QWORD *)(a1 + 5688) = Pool;
    if ( !Pool )
    {
      goto LABEL_9;
    }
    memmove(Pool, a2, v8 + 12);
  }
  v4 = a1 + 5696;
  *(_DWORD *)(a1 + 5696) = a2[4];
  v10 = *(void **)(a1 + 8);
  v11 = (unsigned __int64)*(unsigned int *)(a1 + 5696) << 6;
  *(_DWORD *)(a1 + 5712) = 0;
  *(_BYTE *)(a1 + 5700) = 0;
  v12 = RaidAllocatePool(POOL_FLAG_NON_PAGED, v11, 0x72436152u, v10);
  *(_QWORD *)(a1 + 5704) = v12;
  if ( !v12 )
  {
LABEL_9:
    v2 = -1056964605;
LABEL_10:
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
    {
      v13 = *(void **)(a1 + 5680);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 'rCaR');
        *(_QWORD *)(a1 + 5680) = 0LL;
      }
    }
    v14 = *(void **)(a1 + 5688);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 'rCaR');
      *(_QWORD *)(a1 + 5688) = 0LL;
    }
    if ( v4 )
    {
      v15 = *(void **)(v4 + 8);
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 'rCaR');
      }
    }
    return v2;
  }
  for ( i = 0; i < *(_DWORD *)v4; ++i )
  {
    v17 = *(_QWORD *)(v4 + 8);
    v18 = (unsigned __int64)i << 6;
    *(_DWORD *)(v18 + v17) = i;
    *(_DWORD *)(v18 + v17 + 44) = 0;
    InitializeSListHead((PSLIST_HEADER)(v17 + 48 + v18));
  }
  return v2;
}
