/*
 * XREFs of MiProcessKernelCfgImage
 * Callers:
 *     MiFinalizeDriverCfgState
 *     MiInitializeKernelCfgImages
 * Callees:
 *     MiMarkKernelImageCfgBits
 *     MiProcessKernelCfgAddressTakenImports
 */

__int64 __fastcall MiProcessKernelCfgImage(unsigned __int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // ecx

  if ( (MiFlags & 0x100000) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 104) & 0x2000) == 0 )
  {
    result = MiMarkKernelImageCfgBits(a1, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)(a1 + 104) |= 0x2000u;
  }
  if ( !a3 || (a2 & 8) != 0 )
  {
    return 0LL;
  }
  v7 = MiProcessKernelCfgAddressTakenImports((PVOID *)a1);
  v8 = 0;
  if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  return v8;
}
