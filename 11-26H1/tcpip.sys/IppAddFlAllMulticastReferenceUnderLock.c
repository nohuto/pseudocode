/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock
 * Callers:
 *     IpFlcAddInterface
 *     IppAddAllMulticastReference
 *     IppCommitSetAllInterfaceParameters
 *     IppUpdateInterface
 * Callees:
 *     IppUpdateFlPacketFilter
 */

__int64 __fastcall IppAddFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  unsigned int v4; // r10d

  v3 = *(_DWORD *)(a1 + 428);
  v4 = 0;
  *(_DWORD *)(a1 + 428) = v3 + 1;
  if ( !v3 )
  {
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  }
  return v4;
}
