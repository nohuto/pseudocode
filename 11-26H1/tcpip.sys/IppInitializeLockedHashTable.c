/*
 * XREFs of IppInitializeLockedHashTable
 * Callers:
 *     IppInitializeMfeSet
 *     IppStartCompartmentManager
 *     IppStartProtocolManager
 * Callees:
 *     IppInitializeHashTable
 */

__int64 __fastcall IppInitializeLockedHashTable(__int64 a1)
{
  __int64 result; // rax

  result = IppInitializeHashTable(a1);
  if ( (int)result >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 16));
    result = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
