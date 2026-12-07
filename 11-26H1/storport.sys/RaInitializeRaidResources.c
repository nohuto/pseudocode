/*
 * XREFs of RaInitializeRaidResources
 * Callers:
 *     RaidAdapterCompleteInitialization
 * Callees:
 *     McTemplateK0zqqqqi_EtwWriteTransfer
 *     RaFreeRaidResources
 *     RaidAllocatePool
 *     RaidLogAllocationFailure
 *     StorAllocateContiguousIoResourcesWithPreferredNode
 *     StorGetActiveGatewayCountRequired
 *     StorGetPreferredNodeNumber
 */

__int64 __fastcall RaInitializeRaidResources(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4, char a5, int a6)
{
  int v7; // eax
  unsigned __int64 v10; // rdx
  SIZE_T v12; // r12
  unsigned int v13; // ecx
  __int64 v14; // rbp
  unsigned int v15; // r8d
  unsigned int v16; // r15d
  unsigned int ActiveGatewayCountRequired; // eax
  __int64 v18; // r8
  unsigned int v19; // ett
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rdx
  ULONG MaximumProcessorCount; // ebx
  unsigned int v24; // ecx
  bool v25; // cc
  NODE_REQUIREMENT PreferredNodeNumber; // eax
  __int64 v27; // rdx
  unsigned int j; // esi
  _SLIST_ENTRY *Pool2; // rbx
  unsigned int v30; // ecx
  _SLIST_HEADER *v31; // rcx
  char *v32; // rcx
  PVOID Pool; // rax
  unsigned __int64 v35; // rax
  __int64 i; // rbx
  PVOID *v37; // rax
  _SLIST_HEADER *v38; // rcx
  __int64 v39; // [rsp+90h] [rbp+8h]
  NODE_REQUIREMENT v41; // [rsp+B8h] [rbp+30h]

  v7 = 16;
  *(_DWORD *)(a1 + 144) = a2;
  *(_QWORD *)(a1 + 152) = a4;
  if ( a2 <= 0x10 )
  {
    v7 = a2;
  }
  *(_DWORD *)(a1 + 180) = a6;
  v10 = PhysicalMemorySize;
  *(_DWORD *)(a1 + 140) = v7;
  *(_BYTE *)(a1 + 184) = a5 == 0;
  *(_DWORD *)(a1 + 160) = 0;
  v12 = a3;
  *(_DWORD *)(a1 + 148) = a3;
  *(_DWORD *)(a1 + 188) = 0;
  v13 = 64;
  v14 = a4[8];
  v39 = v14;
  if ( !v10 )
  {
    v15 = 256;
LABEL_5:
    v16 = v15;
    goto LABEL_6;
  }
  if ( v10 < 0x40000000 )
  {
LABEL_62:
    v15 = v13;
  }
  else if ( v10 >= 0x80000000 )
  {
    if ( v10 >= 0x200000000LL )
    {
      v35 = 0x400000000LL;
      v15 = 512;
      if ( v10 >= 0x400000000LL )
      {
        do
        {
          if ( v10 < v35 )
          {
            break;
          }
          v13 = *(_DWORD *)(a1 + 144);
          v15 *= 2;
          v35 *= 2LL;
          if ( v15 >= v13 )
          {
            goto LABEL_62;
          }
        }
        while ( v35 <= 0x800000000000LL );
      }
    }
    else
    {
      v15 = 256;
    }
  }
  else
  {
    v15 = 128;
  }
  v16 = *(_DWORD *)(a1 + 144);
  if ( *(unsigned int *)(a1 + 148) * (unsigned __int64)v16 > v10 / 0x2710 )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( (*(_BYTE *)(v14 + 112) & 2) != 0 && v16 > 0x40 )
  {
    v16 = 64;
  }
  ActiveGatewayCountRequired = StorGetActiveGatewayCountRequired(v14, 0LL);
  v18 = ActiveGatewayCountRequired;
  v19 = ActiveGatewayCountRequired + a2 - 1;
  v20 = v19 - v19 % ActiveGatewayCountRequired;
  v22 = (v19 - v19 % ActiveGatewayCountRequired) % ActiveGatewayCountRequired;
  v21 = (v19 - v19 % ActiveGatewayCountRequired) / ActiveGatewayCountRequired;
  if ( v16 > v21 )
  {
    v20 = *(unsigned int *)(a1 + 140);
    if ( v21 < (unsigned int)v20 )
    {
      v21 = *(_DWORD *)(a1 + 140);
    }
    v16 = v21;
  }
  if ( v16 > StorPreAllocatedMaxIoResourceCount )
  {
    v16 = StorPreAllocatedMaxIoResourceCount;
  }
  if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
  {
    McTemplateK0zqqqqi_EtwWriteTransfer(
      v20,
      v22,
      v18,
      *(const wchar_t **)(v14 + 48),
      *(_DWORD *)(v14 + 56),
      v16,
      a2,
      v12);
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount <= 0x10 )
  {
    *(_DWORD *)(a1 + 128) = 0;
    InitializeSListHead((PSLIST_HEADER)(a1 + 64));
    v24 = *(_DWORD *)(a1 + 128);
    goto LABEL_14;
  }
  if ( MaximumProcessorCount > 0x40 )
  {
    if ( MaximumProcessorCount <= 0x100 )
    {
      *(_DWORD *)(a1 + 128) = 16;
      v24 = 16;
      goto LABEL_14;
    }
    v24 = 32;
  }
  else
  {
    v24 = 8;
  }
  *(_DWORD *)(a1 + 128) = v24;
LABEL_14:
  v25 = *(_DWORD *)(v14 + 1032) <= 1u;
  *(_DWORD *)(a1 + 132) = MaximumProcessorCount;
  if ( v25 )
  {
    if ( v24 )
    {
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 8LL * v24, 0x53526152u, a4);
      *(_QWORD *)(a1 + 64) = Pool;
      if ( !Pool )
      {
        *(_DWORD *)(a1 + 128) = 0;
      }
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 128); i = (unsigned int)(i + 1) )
      {
        *(_QWORD *)(8 * i + *(_QWORD *)(a1 + 64)) = RaidAllocatePool(
                                                      POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                      0x10uLL,
                                                      0x53526152u,
                                                      a4);
        v37 = *(PVOID **)(a1 + 64);
        v38 = (_SLIST_HEADER *)v37[i];
        if ( !v38 )
        {
          if ( (_DWORD)i )
          {
            if ( (_DWORD)i != 1 )
            {
              *(_DWORD *)(a1 + 128) = i;
              break;
            }
            ExFreePoolWithTag(*v37, 'SRaR');
          }
          ExFreePoolWithTag(*(PVOID *)(a1 + 64), 'SRaR');
          *(_DWORD *)(a1 + 128) = 0;
          InitializeSListHead((PSLIST_HEADER)(a1 + 64));
          break;
        }
        InitializeSListHead(v38);
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 128) = 0;
  }
  PreferredNodeNumber = StorGetPreferredNodeNumber(a1);
  v41 = PreferredNodeNumber;
  for ( j = 0; j < v16; ++j )
  {
    if ( *(_BYTE *)(a1 + 184) )
    {
      Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'SRaR');
      if ( !Pool2 )
      {
        RaidLogAllocationFailure(a4, 64LL, v12, 1397907794, 0x80000000);
      }
      v14 = v39;
    }
    else
    {
      Pool2 = (_SLIST_ENTRY *)StorAllocateContiguousIoResourcesWithPreferredNode(
                                (unsigned int)v12,
                                v27,
                                (PHYSICAL_ADDRESS *)v14,
                                PreferredNodeNumber);
    }
    if ( !Pool2 )
    {
      ++*(_DWORD *)(a1 + 160);
      break;
    }
    v30 = *(_DWORD *)(a1 + 128);
    if ( v30 )
    {
      v31 = *(_SLIST_HEADER **)(*(_QWORD *)(a1 + 64) + 8LL * (j % v30));
    }
    else
    {
      v31 = (_SLIST_HEADER *)(a1 + 64);
    }
    ExpInterlockedPushEntrySList(v31, Pool2);
    LODWORD(Pool2[3].Next) = 523124044;
    *((_DWORD *)&Pool2[49].Next + 2) = a6;
    if ( a6 )
    {
      v32 = (char *)Pool2 + (unsigned int)(v12 - a6);
    }
    else
    {
      v32 = 0LL;
    }
    *((_QWORD *)&Pool2[50].Next + 1) = v32;
    if ( *(_BYTE *)(a1 + 184) )
    {
      *((_QWORD *)&Pool2[52].Next + 1) = 0LL;
    }
    PreferredNodeNumber = v41;
    Pool2[2].Next = (_SLIST_ENTRY *)a1;
  }
  if ( j >= *(_DWORD *)(a1 + 140) )
  {
    *(_QWORD *)(a1 + 48) = v14;
    *(_DWORD *)(a1 + 136) = j;
    if ( (StorageTestFlags & 6) != 2 )
    {
      if ( (StorageTestFlags & 6) == 4 )
      {
        *(_BYTE *)(v14 + 112) &= ~4u;
        return 0LL;
      }
      if ( *(_DWORD *)(a1 + 144) > 0x20u )
      {
        return 0LL;
      }
    }
    *(_BYTE *)(v14 + 112) |= 4u;
    return 0LL;
  }
  RaFreeRaidResources(a1, (__int64)a4, a5);
  return 3221225495LL;
}
