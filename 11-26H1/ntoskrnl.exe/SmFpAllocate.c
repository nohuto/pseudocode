/*
 * XREFs of SmFpAllocate
 * Callers:
 *     ?SmStMapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     ExAllocatePool3
 *     MmChargeResources
 *     MmMapLockedPagesSpecifyCache
 *     MmMapLockedPagesWithReservedMapping
 *     SmKmAllocateMdlForLock
 *     SmpFpWaitForResource
 */

__int64 __fastcall SmFpAllocate(LONG *SpinLock, int a2, struct _KTHREAD *a3, __int64 a4, int a5)
{
  __int64 result; // rax
  __int64 v10; // rsi
  ULONG Tag; // [rsp+68h] [rbp+10h]

  if ( a2 >= 5 )
  {
    if ( (*(_BYTE *)(a4 + 10) & 5) != 0 )
    {
      result = *(_QWORD *)(a4 + 24);
    }
    else
    {
      result = (__int64)MmMapLockedPagesSpecifyCache((PMDL)a4, 0, MmCached, 0LL, 0, 0x40000010u);
    }
LABEL_6:
    if ( result )
    {
      return result;
    }
    goto LABEL_15;
  }
  switch ( a2 )
  {
    case 2:
      result = (__int64)SmKmAllocateMdlForLock(
                          *((_QWORD *)SpinLock + 4),
                          (unsigned __int64)*((unsigned __int16 *)SpinLock + 50) << 12);
      goto LABEL_6;
    case 3:
      if ( (unsigned int)MmChargeResources(
                           *(ULONG_PTR ***)(*((_QWORD *)SpinLock + 4) + 2208LL),
                           *((unsigned __int16 *)SpinLock + 51),
                           1) )
      {
        return -8LL;
      }
      break;
    case 4:
      break;
    default:
      Tag = 810708339;
      HIBYTE(Tag) = a2 + 48;
      result = (__int64)ExAllocatePool3(
                          POOL_FLAG_NON_PAGED,
                          *((unsigned __int16 *)SpinLock + a2 + 48),
                          Tag,
                          &ExtendedParameters,
                          1u);
      goto LABEL_6;
  }
  result = 0LL;
LABEL_15:
  if ( a5 )
  {
    result = SmpFpWaitForResource(SpinLock, a2, a3);
    v10 = result;
    if ( a2 >= 5 )
    {
      MmMapLockedPagesWithReservedMapping((PVOID)result, 'mRms', (PMDL)a4, MmCached);
      return v10;
    }
  }
  return result;
}
