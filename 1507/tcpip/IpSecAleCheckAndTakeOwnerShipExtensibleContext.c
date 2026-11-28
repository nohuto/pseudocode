/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0172A10
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0007020 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1C016FD6C (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x1C01F20B8 (IPSecSetNsConnectionEntryAleOwned.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C01F20C8 (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C01FFE90 (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C01FFEA0 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x1C02000B0 (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1C02000C0 (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C0200530 (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C020053C (IPSecReleaseReadLockConnDb.c)
 */

__int64 __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  char v6; // [rsp+40h] [rbp+18h] BYREF

  result = IpSecGetSecurityContext(a1);
  if ( result )
  {
    result = IPSecGetNsConnEntryFromInboundContext(result);
    v4 = result;
    if ( result )
    {
      IPSecAcquireReadLockConnDb(&v6);
      if ( (unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
        return IPSecReleaseReadLockConnDb(&v6);
      IPSecReleaseReadLockConnDb(&v6);
      result = IPSecIsNsConnectionEntryAleOwned(v4);
      if ( !(_DWORD)result || !*a2 )
      {
        IPSecAcquireWriteLockConnDb(&v6);
        if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
        {
          if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(v5) )
            IPSecSetNsConnectionEntryAleOwned();
          if ( !*a2 )
          {
            *a2 = v4;
            IPSecRefNsConnEntryAleOwnership(v4);
          }
        }
        return IPSecReleaseReadLockConnDb(&v6);
      }
    }
  }
  return result;
}
