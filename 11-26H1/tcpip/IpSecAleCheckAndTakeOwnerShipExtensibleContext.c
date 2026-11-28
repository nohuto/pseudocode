/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400D7350
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1400D6F80 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x140152FCC (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x14026D0FC (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x14026D118 (IPSecSetNsConnectionEntryAleOwned.c)
 *     IPSecAcquireReadLockConnDb @ 0x140281EC8 (IPSecAcquireReadLockConnDb.c)
 *     IPSecReleaseReadLockConnDb @ 0x140282028 (IPSecReleaseReadLockConnDb.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1402820DC (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x140282488 (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1402828A0 (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecAcquireWriteLockConnDb @ 0x140282948 (IPSecAcquireWriteLockConnDb.c)
 */

__int64 __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int16 v7; // [rsp+40h] [rbp+18h] BYREF
  char v8; // [rsp+42h] [rbp+1Ah]

  v7 = 0;
  v8 = 0;
  result = IpSecGetSecurityContext(a1);
  if ( result )
  {
    result = IPSecGetNsConnEntryFromInboundContext(result, v4);
    v5 = result;
    if ( result )
    {
      IPSecAcquireReadLockConnDb(&v7);
      if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v5) )
      {
        IPSecReleaseReadLockConnDb(&v7);
        result = IPSecIsNsConnectionEntryAleOwned(v5);
        if ( (_DWORD)result && *a2 )
          return result;
        IPSecAcquireWriteLockConnDb(&v7);
        if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v5) )
        {
          if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(v6) )
            IPSecSetNsConnectionEntryAleOwned();
          if ( !*a2 )
          {
            *a2 = v5;
            IPSecRefNsConnEntryAleOwnership(v5);
          }
        }
      }
      return IPSecReleaseReadLockConnDb(&v7);
    }
  }
  return result;
}
