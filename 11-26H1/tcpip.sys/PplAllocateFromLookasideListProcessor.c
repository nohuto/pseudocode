/*
 * XREFs of PplAllocateFromLookasideListProcessor
 * Callers:
 *     IppAllocatePathUnderLock
 *     IppCreateForwardPath
 *     TcpRequestReceive
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

PVOID __fastcall PplAllocateFromLookasideListProcessor(__int64 a1, int a2)
{
  unsigned __int64 v2; // rdx
  _LOOKASIDE_LIST_EX *v3; // rbx

  v2 = (unsigned __int64)(unsigned int)(a2 + 1) << 7;
  v3 = (_LOOKASIDE_LIST_EX *)(a1 + (v2 | 0x40));
  if ( !*(_BYTE *)(v2 + a1 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, a1 + (v2 | 0x40));
  }
  return ExAllocateFromLookasideListEx(v3);
}
