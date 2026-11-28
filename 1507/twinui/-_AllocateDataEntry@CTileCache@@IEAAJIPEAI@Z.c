/*
 * XREFs of ?_AllocateDataEntry@CTileCache@@IEAAJIPEAI@Z @ 0x1801B9F3C
 * Callers:
 *     ?_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z @ 0x180101F70 (-_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z.c)
 * Callees:
 *     ?_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z @ 0x1801015F4 (-_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCache::_AllocateDataEntry(RTL_SRWLOCK *this, int a2, unsigned int *a3)
{
  int v3; // r10d
  unsigned int v6; // esi
  int v7; // eax

  v3 = 0;
  v6 = a2 + *((_DWORD *)this[14].Ptr + 8);
  if ( v6 <= LODWORD(this[12].Ptr)
    || (v7 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 23))(this),
        v3 = CTileCache::_RemapOrGrowMapping(
               this,
               1,
               v6 + *((_DWORD *)&unk_180618518 + 8 * SHIDWORD(this[12].Ptr)) * v7),
        v3 >= 0) )
  {
    *a3 = *((_DWORD *)this[14].Ptr + 8);
  }
  return (unsigned int)v3;
}
