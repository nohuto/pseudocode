/*
 * XREFs of IppAddFlPromiscuousReference @ 0x140188FB8
 * Callers:
 *     IppAddPromiscuousReference @ 0x140021CA0 (IppAddPromiscuousReference.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x14018A3A0 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlPromiscuousReference(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  unsigned int v4; // r10d

  v3 = *(_DWORD *)(a1 + 420);
  v4 = 0;
  *(_DWORD *)(a1 + 420) = v3 + 1;
  if ( !v3 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v4;
}
