/*
 * XREFs of InetVerifyExclusionFlags @ 0x1C018E144
 * Callers:
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C018DEE0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C018E050 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     FindExclusion @ 0x1C007BB3C (FindExclusion.c)
 */

__int64 __fastcall InetVerifyExclusionFlags(PERESOURCE Resource, int a2, unsigned __int8 a3)
{
  __int64 *Exclusion; // rax
  struct _ERESOURCE *v7; // rcx
  unsigned int v8; // ebx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  Exclusion = FindExclusion((__int64)Resource, a2);
  if ( Exclusion )
    v8 = ((a3 ^ *((_BYTE *)Exclusion + 16)) & 0x12) != 0 ? 0xC0000022 : 0;
  else
    v8 = -1073741811;
  ExReleaseResourceLite(v7);
  KeLeaveCriticalRegion();
  return v8;
}
