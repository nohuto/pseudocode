/*
 * XREFs of KsepPoolAllocateNonPaged
 * Callers:
 *     KseSetCompletionHook
 *     KseShimDriverIoCallbacks
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall KsepPoolAllocateNonPaged(SIZE_T NumberOfBytes)
{
  PVOID result; // rax
  volatile signed __int32 *v2; // rcx

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'bESK');
  v2 = (volatile signed __int32 *)&unk_140F154A8;
  if ( !result )
  {
    v2 = (volatile signed __int32 *)&unk_140F154B4;
  }
  _InterlockedIncrement(v2);
  return result;
}
