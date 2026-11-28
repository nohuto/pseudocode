/*
 * XREFs of ?UpdateDataCRC@CTileCacheStartView@@UEAAJI@Z @ 0x18031DF60
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     Template_qqxx @ 0x180100EC4 (Template_qqxx.c)
 *     ?_UpdateDataCRC@CTileCache@@IEAAJI@Z @ 0x180101994 (-_UpdateDataCRC@CTileCache@@IEAAJI@Z.c)
 *     ?s_GetOriginalScaleFlags@CTileCache@@KA?AW4ENTRY_STATE_FLAGS@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180102A3C (-s_GetOriginalScaleFlags@CTileCache@@KA-AW4ENTRY_STATE_FLAGS@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::UpdateDataCRC(CTileCacheStartView *this, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // r15
  int BaseHeaderEntry; // eax
  __int64 v7; // rcx
  struct TileCacheGenericEntry *v8; // rbx
  unsigned int updated; // esi
  struct TileCacheGenericEntry *v11; // [rsp+60h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &StartView_Cache_UpdateDataCRC_Start, a2);
  LOBYTE(v4) = 0;
  v11 = 0LL;
  LOBYTE(v5) = 0;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v11);
  v8 = v11;
  updated = BaseHeaderEntry;
  if ( BaseHeaderEntry >= 0 )
  {
    if ( (*((_DWORD *)v11 + 138) & 0xF00) == 0 )
      *((_DWORD *)v8 + 138) |= CTileCache::s_GetOriginalScaleFlags(*((_DWORD *)this - 28));
    v5 = *((_QWORD *)v8 + 65);
    updated = CTileCache::_UpdateDataCRC((CTileCacheStartView *)((char *)this - 176), a2);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    if ( v8 )
      v4 = *((_QWORD *)v8 + 66);
    Template_qqxx(v7, &StartView_Cache_UpdateDataCRC_Stop, a2, updated, v5, v4);
  }
  return updated;
}
