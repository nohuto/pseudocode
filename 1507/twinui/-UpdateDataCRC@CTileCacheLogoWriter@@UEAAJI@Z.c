/*
 * XREFs of ?UpdateDataCRC@CTileCacheLogoWriter@@UEAAJI@Z @ 0x180100B90
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     Template_qqxx @ 0x180100EC4 (Template_qqxx.c)
 *     ?_UpdateDataCRC@CTileCache@@IEAAJI@Z @ 0x180101994 (-_UpdateDataCRC@CTileCache@@IEAAJI@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAPEAUTileCacheGenericEntry@@I@Z @ 0x18010294C (-_GetBaseHeaderEntry@CTileCache@@IEAAPEAUTileCacheGenericEntry@@I@Z.c)
 *     ?s_GetOriginalScaleFlags@CTileCache@@KA?AW4ENTRY_STATE_FLAGS@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180102A3C (-s_GetOriginalScaleFlags@CTileCache@@KA-AW4ENTRY_STATE_FLAGS@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall CTileCacheLogoWriter::UpdateDataCRC(CTileCacheLogoWriter *this, unsigned int a2)
{
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v5; // r12
  struct TileCacheGenericEntry *BaseHeaderEntry; // rdi
  int updated; // esi

  v3 = *((_QWORD *)this + 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Logo_Cache_UpdateDataCRC_Start, a2);
  LOBYTE(v4) = 0;
  LOBYTE(v5) = 0;
  BaseHeaderEntry = 0LL;
  updated = -2147024809;
  if ( a2 < *(_DWORD *)(*(_QWORD *)(v3 + 112) + 24LL) )
  {
    updated = 0;
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCache *)v3, a2);
  }
  if ( updated >= 0 )
  {
    if ( (*((_DWORD *)BaseHeaderEntry + 138) & 0xF00) == 0 )
      *((_DWORD *)BaseHeaderEntry + 138) |= CTileCache::s_GetOriginalScaleFlags(*(unsigned int *)(v3 + 64));
    v5 = *((_QWORD *)BaseHeaderEntry + 66);
    updated = CTileCache::_UpdateDataCRC((CTileCache *)v3, a2);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    if ( BaseHeaderEntry )
      v4 = *((_QWORD *)BaseHeaderEntry + 66);
    Template_qqxx((_DWORD)this, (unsigned int)&Logo_Cache_UpdateDataCRC_Stop, a2, updated, v5, v4);
  }
  return (unsigned int)updated;
}
