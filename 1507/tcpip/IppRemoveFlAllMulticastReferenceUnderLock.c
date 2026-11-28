/*
 * XREFs of IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C0156584
 * Callers:
 *     IppUpdateInterface @ 0x1C008741C (IppUpdateInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C0156508 (IppRemoveAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0156920 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemoveFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*(_DWORD *)(a1 + 428))-- == 1 )
    return IppUpdateFlPacketFilter(a1, a2, a3);
  return result;
}
