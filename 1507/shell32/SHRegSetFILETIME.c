/*
 * XREFs of SHRegSetFILETIME @ 0x1805580C8
 * Callers:
 *     ?_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z @ 0x18013A668 (-_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z.c)
 *     ?_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ @ 0x18021C0B4 (-_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021C384 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B7258 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SHRegSetFILETIME(__int64 a1, const unsigned __int16 *a2, const unsigned __int16 *a3, BYTE *a4)
{
  __int64 result; // rax

  result = _RegSetKeyValue(HKEY_CURRENT_USER, a2, a3, 3u, a4, 8u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
