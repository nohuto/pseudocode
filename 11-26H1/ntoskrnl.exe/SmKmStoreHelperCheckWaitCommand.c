/*
 * XREFs of SmKmStoreHelperCheckWaitCommand
 * Callers:
 *     ?SmStCheckLockInProgressRegionComplete@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_VIRTUAL_REGION@@K@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 * Callees:
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

NTSTATUS __fastcall SmKmStoreHelperCheckWaitCommand(__int64 a1, int a2)
{
  NTSTATUS result; // eax
  int v4; // ecx
  char v5; // al

  result = 0;
  v4 = *(_DWORD *)(a1 + 56);
  if ( v4 )
  {
    if ( a2 || (v4 & 1) != 0 )
    {
      result = KeWaitForSingleObject((PVOID)(a1 + 32), Executive, 0, 0, 0LL);
      if ( !result )
      {
        KeResetEvent((PRKEVENT)(a1 + 32));
        v5 = *(_DWORD *)(a1 + 56) & 2;
        *(_DWORD *)(a1 + 56) = 0;
        return v5 != 0 ? 0xC0000120 : 0;
      }
    }
    else
    {
      return STATUS_PIPE_BUSY;
    }
  }
  return result;
}
