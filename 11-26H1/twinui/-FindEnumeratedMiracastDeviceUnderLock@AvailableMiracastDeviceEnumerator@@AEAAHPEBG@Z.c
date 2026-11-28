/*
 * XREFs of ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x180302468
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x18030274C (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x1803028B8 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x180302AF8 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
        AvailableMiracastDeviceEnumerator *this,
        const WCHAR *a2)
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
      return (unsigned int)v4;
    ++v4;
    v6 += 24LL;
  }
  return v2;
}
