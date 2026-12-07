/*
 * XREFs of MmStoreChargeResidentAvailableForRead
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 * Callees:
 *     MiChargePartitionResidentAvailable
 */

__int64 __fastcall MmStoreChargeResidentAvailableForRead(ULONG_PTR **a1, __int64 a2)
{
  ULONG_PTR *v2; // r9
  unsigned __int64 v3; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v6; // ett
  __int64 result; // rax

  v2 = *a1;
  v3 = a2 + 48;
  if ( *a1 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( v3 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
    {
      v6 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                  CachedResidentAvailable - v3,
                                  CachedResidentAvailable);
      if ( v6 == CachedResidentAvailable )
      {
        return 1LL;
      }
    }
  }
  result = MiChargePartitionResidentAvailable((__int64)v2, v3, 0LL);
  if ( (_DWORD)result )
  {
    return 1LL;
  }
  return result;
}
