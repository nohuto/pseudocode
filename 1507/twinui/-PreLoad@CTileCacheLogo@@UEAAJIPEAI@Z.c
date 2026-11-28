/*
 * XREFs of ?PreLoad@CTileCacheLogo@@UEAAJIPEAI@Z @ 0x18031C660
 * Callers:
 *     ?PreLoad@CTileCacheLogoRWBase@@UEAAJIPEAI@Z @ 0x180322F20 (-PreLoad@CTileCacheLogoRWBase@@UEAAJIPEAI@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?_PreLoad@CTileCache@@QEAAJIPEAI@Z @ 0x18031F900 (-_PreLoad@CTileCache@@QEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheLogo::PreLoad(CTileCacheLogo *this, unsigned int a2, unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Logo_Cache_PreLoad_Start, a2);
  v6 = CTileCache::_PreLoad((CTileCacheLogo *)((char *)this - 176), a2, a3);
  v7 = v6;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Logo_Cache_PreLoad_Stop, v6);
  return v7;
}
