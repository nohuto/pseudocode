/*
 * XREFs of ?_StateData@CLowDiskSpaceUI@@AEAAPEBUSTATE_DATA@@W4LOWDISK_STATE@@@Z @ 0x18021D540
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021C384 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CLowDiskSpaceUI::_StateData(__int64 a1, int a2)
{
  _DWORD *result; // rax

  result = &unk_18062D090;
  while ( *result != a2 )
  {
    result += 9;
    if ( result == (_DWORD *)&unk_18062D168 )
      return 0LL;
  }
  return result;
}
