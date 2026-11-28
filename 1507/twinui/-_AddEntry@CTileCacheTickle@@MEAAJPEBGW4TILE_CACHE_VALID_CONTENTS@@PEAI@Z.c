/*
 * XREFs of ?_AddEntry@CTileCacheTickle@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x18031E230
 * Callers:
 *     ?AddEntry@CTileCacheTickle@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x180318E00 (-AddEntry@CTileCacheTickle@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 *     ?AddEntry@CTileCacheTickleWriter@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x180321AF0 (-AddEntry@CTileCacheTickleWriter@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z @ 0x180101F70 (-_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z.c)
 *     ?_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031E5B0 (-_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::_AddEntry(__int64 a1, wchar_t *a2, unsigned int a3, int *a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(a1, &Tickle_Cache_EntryAdded_Start, a2);
  v8 = 0;
  v9 = a3 & *(_DWORD *)(*(_QWORD *)(a1 + 112) + 16LL);
  if ( (_DWORD)v9 != a3 )
    v8 = -2147024809;
  v12 = 0;
  if ( v8 >= 0 )
  {
    v10 = CTileCacheTickle::_CalculateDataSize(a1, a3);
    v8 = CTileCache::_AddEntryInternal(a1, a2, a3, 4 * v10, &v12);
    if ( v8 >= 0 )
    {
      v9 = v12;
      *a4 = v12;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqq(v9, &Tickle_Cache_EntryAdded_Stop, a2, *a4, v8);
  return (unsigned int)v8;
}
