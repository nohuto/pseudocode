/*
 * XREFs of SmFpCleanup
 * Callers:
 *     ?SmCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 *     SmFpPreAllocate
 *     SmPartitionCleanup
 * Callees:
 *     ExFreePoolWithTag
 *     MmFreeMappingAddress
 *     SmAcquireReleaseCharges
 *     SmKmFreeMdlForLock
 */

void __fastcall SmFpCleanup(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int **v3; // rdi

  v2 = 0LL;
  do
  {
    while ( 1 )
    {
      v3 = *(unsigned int ***)(a1 + 8 * v2 + 40);
      if ( !v3 )
      {
        break;
      }
      *(_QWORD *)(a1 + 8 * v2 + 40) = *v3;
      if ( (unsigned int)v2 < 5 )
      {
        if ( (_DWORD)v2 == 2 )
        {
          SmKmFreeMdlForLock(*(_QWORD *)(a1 + 32), v3[1]);
        }
        else if ( (_DWORD)v2 == 3 )
        {
          SmAcquireReleaseCharges(
            *(_QWORD *)(a1 + 32),
            (unsigned __int64)*(unsigned __int16 *)(a1 + 2 * v2 + 96) << 12,
            1,
            1LL);
        }
        else
        {
          ExFreePoolWithTag(v3[1], 0);
        }
      }
      else
      {
        MmFreeMappingAddress(v3[1], 'mRms');
      }
      ExFreePoolWithTag(v3, 0);
    }
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 < 6 );
}
