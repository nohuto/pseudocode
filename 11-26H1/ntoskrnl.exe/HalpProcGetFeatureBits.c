/*
 * XREFs of HalpProcGetFeatureBits
 * Callers:
 *     HalpProcInitDiscard
 *     HalpProcInitSystem
 * Callees:
 *     HalpGetCpuInfo
 *     HalpIsMicrosoftCompatibleHvLoaded
 */

__int64 HalpProcGetFeatureBits()
{
  bool v1; // cf
  int v7; // ebx
  int v8; // ecx
  int v9; // r11d
  unsigned int v10; // r10d
  unsigned __int8 v36; // [rsp+40h] [rbp+10h] BYREF

  v36 = 0;
  if ( !KeGetCurrentPrcb()->CpuID )
  {
    return 2LL;
  }
  v1 = HalpGetCpuInfo(0LL, 0LL, 0LL, &v36) != 0;
  _RAX = 1LL;
  __asm { cpuid }
  v7 = (_RDX & 0x4000) != 0 ? 4 : 0;
  if ( (_RDX & 0x80u) != 0LL )
  {
    v7 = (_RDX & 0x4000) != 0 ? 12 : 8;
  }
  v8 = v7 | 0x10;
  if ( (_RDX & 2) == 0 )
  {
    v8 = v7;
  }
  v9 = v8 | 0x20;
  if ( (_RDX & 0x4000000) == 0 )
  {
    v9 = v8;
  }
  v10 = v9 | 1;
  if ( (v36 & (unsigned __int8)-v1) == 2 )
  {
    _RAX = 0LL;
    __asm { cpuid }
    if ( (unsigned int)_RAX >= 0x14 )
    {
      _RAX = 7LL;
      __asm { cpuid }
      if ( (_RBX & 0x2000000) != 0 )
      {
        goto LABEL_15;
      }
      if ( HalpIsMicrosoftCompatibleHvLoaded() )
      {
        _RAX = 0x40000000LL;
        __asm { cpuid }
        if ( (unsigned int)_RAX >= 0x4000000B )
        {
          _RAX = 1073741827LL;
          __asm { cpuid }
          if ( (_RDX & 0x8000000) != 0 )
          {
LABEL_15:
            _RAX = 20LL;
            __asm { cpuid }
            if ( (_RCX & 1) != 0 )
            {
              return v9 | 0x41u;
            }
          }
        }
      }
    }
  }
  return v10;
}
