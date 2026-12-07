/*
 * XREFs of IoFreePoDeviceNotifyList
 * Callers:
 *     PoClearBroadcast
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     IopFreePoDeviceNotifyListHead
 *     PnpUnlockDeviceActionQueue
 */

_QWORD *__fastcall IoFreePoDeviceNotifyList(_BYTE *a1)
{
  __int64 i; // rsi
  _QWORD *result; // rax

  if ( *a1 )
  {
    for ( i = 0LL; i != 5; ++i )
    {
      IopFreePoDeviceNotifyListHead(&a1[72 * i + 24]);
      IopFreePoDeviceNotifyListHead(&a1[72 * i + 40]);
      IopFreePoDeviceNotifyListHead(&a1[72 * i + 56]);
      IopFreePoDeviceNotifyListHead(&a1[72 * i + 72]);
    }
    *a1 = 0;
    return PnpUnlockDeviceActionQueue();
  }
  return result;
}
