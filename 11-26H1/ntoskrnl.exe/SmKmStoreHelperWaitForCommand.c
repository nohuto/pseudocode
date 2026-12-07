/*
 * XREFs of SmKmStoreHelperWaitForCommand
 * Callers:
 *     ?SmStAllocateVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@K@Z
 *     ?SmStCompareRegionData@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 * Callees:
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

NTSTATUS __fastcall SmKmStoreHelperWaitForCommand(__int64 a1, __int64 a2, LARGE_INTEGER *a3, int a4)
{
  NTSTATUS result; // eax
  char v9; // al
  signed __int32 v10; // eax

  while ( 1 )
  {
    result = KeWaitForSingleObject((PVOID)(a1 + 32), Executive, 0, 0, a3);
    if ( !result )
    {
      break;
    }
    if ( !a4 )
    {
      return result;
    }
    v10 = *(_DWORD *)(a1 + 56);
    if ( (v10 & 1) == 0 && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 56), v10 | 2, v10) & 1) == 0 )
    {
      return STATUS_CANCELLED;
    }
  }
  KeResetEvent((PRKEVENT)(a1 + 32));
  if ( a2 )
  {
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 64);
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 80);
    *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 96);
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 112);
  }
  v9 = *(_DWORD *)(a1 + 56) & 2;
  *(_DWORD *)(a1 + 56) = 0;
  return v9 != 0 ? 0xC0000120 : 0;
}
