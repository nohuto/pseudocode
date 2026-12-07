/*
 * XREFs of MiProcessLoadConfigForDriver
 * Callers:
 *     MiReloadBootLoadedDrivers
 *     MmLoadSystemImageEx
 * Callees:
 *     ExGenRandom
 *     LdrInitSecurityCookie
 *     MiProcessKernelCfgImageLoadConfig
 *     MiProcessKernelUmaImageLoadConfig
 */

__int64 __fastcall MiProcessLoadConfigForDriver(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  unsigned int v6; // eax
  __int64 v7; // r8

  if ( _bittest16((const signed __int16 *)(a1 + 110), 9u) )
  {
    return 0LL;
  }
  result = MiProcessKernelCfgImageLoadConfig(a1);
  if ( (int)result >= 0 )
  {
    result = MiProcessKernelUmaImageLoadConfig(a1);
    if ( (int)result >= 0 )
    {
      if ( a2 )
      {
        v5 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
        v6 = ExGenRandom(0);
        LdrInitSecurityCookie(*(PVOID *)(a1 + 48), *(_DWORD *)(a1 + 64), v7, v5 | v6);
      }
      return 0LL;
    }
  }
  return result;
}
