/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x140188F84
 * Callers:
 *     IppUpdateInterface @ 0x140021E00 (IppUpdateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 *     IppAddAllMulticastReference @ 0x140188F04 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x14018A3A0 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  unsigned int v4; // r10d

  v3 = *(_DWORD *)(a1 + 428);
  v4 = 0;
  *(_DWORD *)(a1 + 428) = v3 + 1;
  if ( !v3 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v4;
}
