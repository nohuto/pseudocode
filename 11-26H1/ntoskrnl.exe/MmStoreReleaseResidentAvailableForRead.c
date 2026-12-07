/*
 * XREFs of MmStoreReleaseResidentAvailableForRead
 * Callers:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     SmPartitionCleanup
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MmStoreReleaseResidentAvailableForRead(ULONG_PTR **a1, __int64 a2)
{
  ULONG_PTR *v2; // r9
  unsigned __int64 result; // rax
  unsigned __int64 v4; // r8
  struct _KPRCB *CurrentPrcb; // r10
  signed __int32 CachedResidentAvailable; // edx
  bool v8; // zf

  v2 = *a1;
  result = (unsigned __int64)&MiSystemPartition;
  v4 = a2 + 48;
  if ( *a1 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    if ( CachedResidentAvailable != -1 )
    {
      do
      {
        if ( v4 + CachedResidentAvailable > 0x100 || v4 >= 0x80000 )
        {
          break;
        }
        result = (unsigned int)_InterlockedCompareExchange(
                                 (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                 v4 + CachedResidentAvailable,
                                 CachedResidentAvailable);
        v8 = CachedResidentAvailable == (_DWORD)result;
        CachedResidentAvailable = result;
        if ( v8 )
        {
          return result;
        }
      }
      while ( (_DWORD)result != -1 );
      if ( CachedResidentAvailable > 192 )
      {
        result = (unsigned int)_InterlockedCompareExchange(
                                 (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                 192,
                                 CachedResidentAvailable);
        if ( CachedResidentAvailable == (_DWORD)result )
        {
          result = (unsigned int)(CachedResidentAvailable - 192);
          v4 = a2 + (int)result + 48LL;
        }
      }
    }
  }
  if ( v4 )
  {
    _InterlockedAdd64((volatile signed __int64 *)v2 + 2816, v4);
  }
  return result;
}
