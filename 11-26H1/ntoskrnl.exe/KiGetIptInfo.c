/*
 * XREFs of KiGetIptInfo
 * Callers:
 *     KiInitializeXSaveConfiguration
 * Callees:
 *     HviGetIptFeatures
 *     KiGetCpuVendor
 */

__int64 __fastcall KiGetIptInfo(_DWORD *a1, int *a2)
{
  __int64 result; // rax
  int v14; // r11d
  int v16; // r8d
  int v21; // r14d
  int v22; // eax
  int v23; // r9d
  int v24; // r10d
  int v25; // r10d
  char v31; // r8
  int v32; // r8d
  __int128 v33; // [rsp+30h] [rbp-10h] BYREF

  *a1 = 0;
  v33 = 0LL;
  *a2 = 0;
  result = KiGetCpuVendor();
  if ( (_DWORD)result == 2 )
  {
    _RAX = 0LL;
    __asm { cpuid }
    if ( (unsigned int)result >= 0x14 )
    {
      _RAX = 7LL;
      __asm { cpuid }
      if ( (_RBX & 0x2000000) != 0 || (HviGetIptFeatures(&v33), result = (unsigned int)v33 >> 12, (_DWORD)result) )
      {
        v14 = *a2;
        _RAX = 20LL;
        v16 = 9;
        __asm { cpuid }
        v21 = _RAX;
        *a2 |= 9u;
        if ( (_RCX & 1) != 0 || (_RCX & 4) != 0 )
        {
          v16 = 15;
          *a2 = v14 | 0xF;
          v22 = 32;
          v23 = 40;
          v24 = 31;
        }
        else
        {
          v22 = 16;
          v23 = 24;
          v24 = 25;
        }
        if ( (_RBX & 1) != 0 )
        {
          *a2 = v14 | v24;
        }
        else
        {
          v23 = v22;
          v24 = v16;
        }
        if ( (_RBX & 4) != 0 && v21 )
        {
          v25 = v14 | v24;
          _RAX = 20LL;
          __asm { cpuid }
          v31 = _RAX;
          if ( ((unsigned __int8)_RAX & 7u) > 4 )
          {
            v31 = -4;
          }
          *a2 = v25 | ((32 << (v31 & 7)) - 32);
          v32 = v23 + 16 * (v31 & 7);
        }
        else
        {
          v32 = v23;
        }
        result = (v32 + 63) & 0xFFFFFFC0;
        *a1 = result;
      }
    }
  }
  return result;
}
