/*
 * XREFs of VfFaultsInjectPoolAllocationFailure
 * Callers:
 *     VerifierExAllocatePool
 *     VerifierExAllocatePool2
 *     VerifierExAllocatePool3
 *     VerifierExAllocatePoolWithTag
 *     VerifierExAllocatePoolWithTagPriority
 * Callees:
 *     ExCheckSingleFilter
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     VfFaultsInjectResourceFailure
 *     ViFaultsIsTagPresentInList
 */

__int64 __fastcall VfFaultsInjectPoolAllocationFailure(int a1)
{
  KIRQL v3; // di
  int IsTagPresentInList; // ebx

  if ( (MmVerifierData & 4) == 0 )
  {
    return 0LL;
  }
  if ( !ViFaultsInitialized )
  {
    ++dword_140FF397C;
    return 0LL;
  }
  if ( ViFaultsDisabled )
  {
    ++dword_140FF39A4;
    return 0LL;
  }
  v3 = KeAcquireSpinLockRaiseToDpc(&ViFaultInjectionLock);
  if ( (unsigned int)ExCheckSingleFilter(a1, 1786137926) || (unsigned int)ExCheckSingleFilter(a1, 1819692358) )
  {
    IsTagPresentInList = 0;
  }
  else if ( ViFaultTagsList == &ViFaultTagsList )
  {
    IsTagPresentInList = 1;
  }
  else
  {
    IsTagPresentInList = ViFaultsIsTagPresentInList(a1);
    if ( IsTagPresentInList )
    {
      ++dword_140FF39A0;
    }
    else
    {
      ++dword_140FF399C;
    }
  }
  KeReleaseSpinLock(&ViFaultInjectionLock, v3);
  if ( !IsTagPresentInList )
  {
    return 0LL;
  }
  return VfFaultsInjectResourceFailure(1);
}
