/*
 * XREFs of PplAllocateFromLookasideListProcessor @ 0x140014CE0
 * Callers:
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     TcpRequestReceive @ 0x14002C2E0 (TcpRequestReceive.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 */

PVOID __fastcall PplAllocateFromLookasideListProcessor(__int64 a1, int a2)
{
  unsigned __int64 v2; // rdx
  struct _LOOKASIDE_LIST_EX *v3; // rbx

  v2 = (unsigned __int64)(unsigned int)(a2 + 1) << 7;
  v3 = (struct _LOOKASIDE_LIST_EX *)(a1 + (v2 | 0x40));
  if ( !*(_BYTE *)(v2 + a1 + 176) )
    PplpLazyInitializeLookasideList(a1, a1 + (v2 | 0x40));
  return ExAllocateFromLookasideListEx(v3);
}
