/*
 * XREFs of ?PreLoad@CTileCacheTickle@@UEAAJIPEAI@Z @ 0x18031C760
 * Callers:
 *     ?PreLoad@CTileCacheTickleRWBase@@UEAAJIPEAI@Z @ 0x180322FA0 (-PreLoad@CTileCacheTickleRWBase@@UEAAJIPEAI@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?_PreLoad@CTileCache@@QEAAJIPEAI@Z @ 0x18031F900 (-_PreLoad@CTileCache@@QEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickle::PreLoad(CTileCacheTickle *this, unsigned int a2, unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tickle_Cache_PreLoad_Start, a2);
  v6 = CTileCache::_PreLoad((CTileCacheTickle *)((char *)this - 176), a2, a3);
  v7 = v6;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tickle_Cache_PreLoad_Stop, v6);
  return v7;
}
