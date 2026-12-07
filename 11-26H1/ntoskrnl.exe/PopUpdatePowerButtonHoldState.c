/*
 * XREFs of PopUpdatePowerButtonHoldState
 * Callers:
 *     NtPowerInformation
 *     PoSetPowerButtonHoldState
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopQueueWorkItem
 */

void __fastcall PopUpdatePowerButtonHoldState(char a1)
{
  KIRQL v2; // di
  __int64 v3; // rdx
  int v4; // r10d

  v2 = KeAcquireSpinLockRaiseToDpc(&PopPowerButtonHold);
  v3 = 1LL << ((unsigned __int8)dword_140F0D424 + (unsigned __int8)dword_140F0D428);
  if ( a1 )
  {
    qword_140F0D430 |= v3;
    v4 = 1;
    ++dword_140F0D428;
  }
  else
  {
    v4 = 0;
    qword_140F0D430 &= ~v3;
    ++dword_140F0D424;
  }
  if ( v4 != (dword_140F0D5D8 & 1) )
  {
    if ( a1 )
    {
      ++dword_140F0D5DC;
      dword_140F0D5D8 |= 1u;
    }
    else
    {
      dword_140F0D5D8 = 0;
    }
    PopQueueWorkItem((__int64)&unk_140F0D5B0, CriticalWorkQueue);
  }
  KeReleaseSpinLock(&PopPowerButtonHold, v2);
}
