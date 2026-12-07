/*
 * XREFs of ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
        AvailableMiracastDeviceEnumerator *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  unsigned __int64 v4; // rbx
  __int64 v6; // rsi

  v2 = -1;
  v4 = 0LL;
  v6 = 0LL;
  while ( v4 < *((_QWORD *)this + 18) )
  {
    if ( CompareStringOrdinal((LPCWCH)(*(_QWORD *)(*((_QWORD *)this + 17) + v6) + 16LL), -1, a2, -1, 1) == 2 )
    {
      return (unsigned int)v4;
    }
    ++v4;
    v6 += 24LL;
  }
  return v2;
}
