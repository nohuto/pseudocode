/*
 * XREFs of IppInitializeLockedHashTable @ 0x1401907A0
 * Callers:
 *     IppStartProtocolManager @ 0x140187BD0 (IppStartProtocolManager.c)
 *     IppStartCompartmentManager @ 0x140190310 (IppStartCompartmentManager.c)
 *     IppInitializeMfeSet @ 0x140195FE4 (IppInitializeMfeSet.c)
 * Callees:
 *     IppInitializeHashTable @ 0x14019070C (IppInitializeHashTable.c)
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
