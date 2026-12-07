/*
 * XREFs of MiFinalizeDriverCfgState
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     MiCompleteSecureDriverLoad
 *     MiProcessKernelCfgImage
 */

__int64 __fastcall MiFinalizeDriverCfgState(unsigned __int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  result = MiProcessKernelCfgImage(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    if ( (MiFlags & 0x10000) == 0 || (MiFlags & 0x100000) != 0 || (*(_DWORD *)(a1 + 104) & 0x2000) != 0 )
    {
      return 0LL;
    }
    result = MiCompleteSecureDriverLoad(a1);
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(a1 + 104) |= 0x2000u;
      return 0LL;
    }
  }
  return result;
}
