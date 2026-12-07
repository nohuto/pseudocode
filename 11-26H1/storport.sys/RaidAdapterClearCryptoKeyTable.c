/*
 * XREFs of RaidAdapterClearCryptoKeyTable
 * Callers:
 *     RaidAdapterDevicePowerstopAdapter
 *     StorPortNotification
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAdapterClearCryptoKeyTable(__int64 a1)
{
  LONG *v1; // rdi
  unsigned int i; // r8d
  __int64 v4; // rdx

  v1 = (LONG *)(a1 + 5712);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 5712));
  for ( i = 0; i < *(_DWORD *)(a1 + 5696); *(_DWORD *)((v4 << 6) + *(_QWORD *)(a1 + 5704) + 44) = 0 )
  {
    v4 = i++;
  }
  *(_BYTE *)(a1 + 5700) = 0;
  ExReleaseSpinLockExclusiveFromDpcLevel(v1);
  return 0LL;
}
