/*
 * XREFs of StorCheckForNvmeTimeoutUpdates
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     RaidAllocatePool
 *     StorGetNVMePollingInformation
 */

__int64 __fastcall StorCheckForNvmeTimeoutUpdates(__int64 a1)
{
  _WORD *Pool; // rax
  _WORD *v3; // rdi
  int NVMePollingInformation; // ebx
  int v5; // ecx

  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x1000uLL, 0x564E6152u, *(void **)(a1 + 8));
  v3 = Pool;
  if ( Pool )
  {
    NVMePollingInformation = StorGetNVMePollingInformation(a1, Pool);
    if ( NVMePollingInformation >= 0 )
    {
      if ( *v3 >= 0x101u )
      {
        v5 = (unsigned __int16)v3[6];
        *(_WORD *)(a1 + 6296) = v5;
        *(_WORD *)(a1 + 6298) = v3[7];
        if ( (_WORD)v5 )
        {
          *(_DWORD *)(a1 + 4188) = v5;
        }
      }
      else
      {
        NVMePollingInformation = -1073741637;
      }
    }
    ExFreePoolWithTag(v3, 'VNaR');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)NVMePollingInformation;
}
