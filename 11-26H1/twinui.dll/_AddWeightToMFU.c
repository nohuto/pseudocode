/*
 * XREFs of ?_AddWeightToMFU@@YAXPEBG@Z
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z
 * Callees:
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 */

void __fastcall _AddWeightToMFU(const unsigned __int16 *a1)
{
  __int64 v2; // rcx

  UAFireEvent((__int64)a1, 2u, (__int64)a1, 10000);
  UAFireEvent(v2, 0, (__int64)a1, 0);
}
