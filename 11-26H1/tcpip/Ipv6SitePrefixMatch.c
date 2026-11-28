/*
 * XREFs of Ipv6SitePrefixMatch @ 0x1401364DC
 * Callers:
 *     IppQualifyAddresses @ 0x140083CB0 (IppQualifyAddresses.c)
 *     IppForwardPacketsPostInspection @ 0x14008F680 (IppForwardPacketsPostInspection.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1400A2940 (IpNlpFilterDatagramBySessionInformation.c)
 *     IppCreateSortedAddressPairs @ 0x1400DA190 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     HasPrefix @ 0x14008C350 (HasPrefix.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x140099C28 (IppRefreshSitePrefixLifetimeHelper.c)
 */

__int64 __fastcall Ipv6SitePrefixMatch(__int64 a1, _BYTE *a2)
{
  KSPIN_LOCK *v3; // rbp
  __int64 *v4; // r15
  unsigned int v5; // ebx
  unsigned __int64 v6; // rsi
  KIRQL v7; // al
  __int64 v8; // rdi
  KIRQL v9; // r12
  __int64 v10; // r14

  v3 = (KSPIN_LOCK *)(a1 + 736);
  v4 = (__int64 *)(a1 + 744);
  v5 = 0;
  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 736));
  v8 = *v4;
  v9 = v7;
  while ( (__int64 *)v8 != v4 )
  {
    v10 = *(_QWORD *)v8;
    if ( IppRefreshSitePrefixLifetimeHelper((unsigned int)v6, (__int64)v3, v8, 0xFFFFFFFFLL)
      && HasPrefix(a2, (_BYTE *)(v8 + 38), *(unsigned __int8 *)(v8 + 36))
      && !*(_DWORD *)(v8 + 56) )
    {
      v5 = *(_DWORD *)(*(_QWORD *)(v8 + 16) + 788LL);
      break;
    }
    v8 = v10;
  }
  KeReleaseSpinLock(v3, v9);
  return v5;
}
