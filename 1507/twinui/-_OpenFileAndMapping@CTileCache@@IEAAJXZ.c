/*
 * XREFs of ?_OpenFileAndMapping@CTileCache@@IEAAJXZ @ 0x180101AE4
 * Callers:
 *     ?Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x180102830 (-Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPE.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?_ValidateHeader@CTileCacheLogo@@MEAAJXZ @ 0x1800FF9D0 (-_ValidateHeader@CTileCacheLogo@@MEAAJXZ.c)
 *     ?_CloseFileAndMapping@CTileCache@@IEAAXXZ @ 0x180101320 (-_CloseFileAndMapping@CTileCache@@IEAAXXZ.c)
 *     ?_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z @ 0x1801015F4 (-_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z.c)
 *     ?_ReadIDs@CTileCache@@IEAAJXZ @ 0x180101BB0 (-_ReadIDs@CTileCache@@IEAAJXZ.c)
 *     ?_OpenOrCreateDataFile@CTileCache@@IEAAJPEBGHPEAPEAX@Z @ 0x1801023C4 (-_OpenOrCreateDataFile@CTileCache@@IEAAJPEBGHPEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCache::_OpenFileAndMapping(CTileCache *this)
{
  const unsigned __int16 *v2; // rbx
  int DataFile; // eax
  int IDs; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 (__fastcall *v7)(CTileCacheLogo *, __int64, __int64); // rbx
  int v8; // eax

  v2 = (const unsigned __int16 *)*((_QWORD *)this + 9);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z((__int64)this, &Tiles_Cache_OpenDataFile_Start, *((const wchar_t **)this + 9));
  DataFile = CTileCache::_OpenOrCreateDataFile(this, v2, 1, (void **)this + 10);
  IDs = DataFile;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_OpenDataFile_Stop, DataFile);
  if ( IDs < 0
    || (IDs = CTileCache::_RemapOrGrowMapping((RTL_SRWLOCK *)this, 0, 0), IDs < 0)
    || ((v7 = *(__int64 (__fastcall **)(CTileCacheLogo *, __int64, __int64))(*(_QWORD *)this + 192LL),
         v7 != CTileCacheLogo::_ValidateHeader)
      ? (v8 = ((__int64 (__fastcall *)(CTileCache *))v7)(this))
      : (v8 = CTileCacheLogo::_ValidateHeader(this, v5, v6)),
        (IDs = v8, v8 < 0) || (IDs = CTileCache::_ReadIDs(this), IDs < 0)) )
  {
    CTileCache::_CloseFileAndMapping(this);
  }
  return (unsigned int)IDs;
}
