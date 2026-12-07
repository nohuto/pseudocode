/*
 * XREFs of MmStoreDecommitVirtualMemory
 * Callers:
 *     ?SmStReleaseVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@KK@Z
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     SmKmStoreHelperCommandCleanup
 * Callees:
 *     MiDecommitPages
 *     MiStoreGetVadForAddress
 */

__int64 __fastcall MmStoreDecommitVirtualMemory(unsigned __int64 a1, __int64 a2)
{
  _KPROCESS *Process; // rbp
  unsigned __int64 v5; // rsi
  struct _LIST_ENTRY *VadForAddress; // rax
  _OWORD v8[3]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v9; // [rsp+70h] [rbp-48h]

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v5 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  VadForAddress = MiStoreGetVadForAddress(a1);
  return MiDecommitPages(
           v5,
           ((__int64)((((a1 + a2 - 1) >> 9) & 0x7FFFFFFFF8LL) - v5 - 0x98000000000LL) >> 3) + 1,
           0LL,
           (__int64)Process,
           (__int64)VadForAddress,
           0,
           0LL,
           (__int64)v8);
}
