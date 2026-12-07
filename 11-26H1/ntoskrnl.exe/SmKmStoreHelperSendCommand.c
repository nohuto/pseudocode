/*
 * XREFs of SmKmStoreHelperSendCommand
 * Callers:
 *     ?SmStAllocateVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@K@Z
 *     ?SmStCompareRegionData@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 *     SmKmStoreHelperCleanup
 * Callees:
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall SmKmStoreHelperSendCommand(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  int v4; // eax
  unsigned int v8; // esi
  NTSTATUS v10; // eax
  char v11; // al

  v4 = *(_DWORD *)(a1 + 56);
  if ( !v4 )
  {
    goto LABEL_2;
  }
  v8 = -1073741650;
  if ( a4 || (v4 & 1) != 0 )
  {
    v10 = KeWaitForSingleObject((PVOID)(a1 + 32), Executive, 0, 0, 0LL);
    if ( !v10 )
    {
      KeResetEvent((PRKEVENT)(a1 + 32));
      v11 = *(_DWORD *)(a1 + 56) & 2;
      *(_DWORD *)(a1 + 56) = 0;
      v10 = v11 != 0 ? 0xC0000120 : 0;
    }
    if ( v10 != STATUS_PIPE_BUSY )
    {
LABEL_2:
      *(_WORD *)(a1 + 58) = a2;
      if ( a3 )
      {
        *(_OWORD *)(a1 + 64) = *(_OWORD *)a3;
        *(_OWORD *)(a1 + 80) = *(_OWORD *)(a3 + 16);
        *(_OWORD *)(a1 + 96) = *(_OWORD *)(a3 + 32);
        *(_QWORD *)(a1 + 112) = *(_QWORD *)(a3 + 48);
      }
      KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
      return 0;
    }
  }
  return v8;
}
