/*
 * XREFs of IppRemoveFlAllMulticastReferenceUnderLock @ 0x140189E98
 * Callers:
 *     IppUpdateInterface @ 0x140021E00 (IppUpdateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppRemoveAllMulticastReference @ 0x140189E18 (IppRemoveAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x14018A3A0 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemoveFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( (*(_DWORD *)(a1 + 428))-- == 1 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v3;
}
