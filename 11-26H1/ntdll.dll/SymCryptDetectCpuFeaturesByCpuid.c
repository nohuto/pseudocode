/*
 * XREFs of SymCryptDetectCpuFeaturesByCpuid
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     <none>
 */

__int64 SymCryptDetectCpuFeaturesByCpuid()
{
  int v1; // edi
  int v6; // esi
  int v7; // r8d
  unsigned int v8; // r9d
  int v9; // r11d
  int v15; // ecx
  __int64 result; // rax
  unsigned int v31; // edx
  int v32; // [rsp+0h] [rbp-10h]
  int v33; // [rsp+4h] [rbp-Ch]
  int v34; // [rsp+8h] [rbp-8h]
  int v35; // [rsp+Ch] [rbp-4h]

  _RAX = 0LL;
  v1 = 0;
  __asm { cpuid }
  v6 = _RAX;
  v32 = _RAX;
  v33 = _RBX;
  v7 = -16352;
  v34 = _RCX;
  v8 = 0;
  v35 = _RDX;
  do
  {
    v9 = *((unsigned __int8 *)&cpuidBitInfo + 8 * (int)v8);
    if ( v9 != v1 )
    {
      _RAX = *((unsigned __int8 *)&cpuidBitInfo + 8 * (int)v8);
      __asm { cpuid }
      v32 = _RAX;
      v1 = v9;
      v33 = _RBX;
      v34 = _RCX;
      v35 = _RDX;
    }
    if ( v9 > v6
      || (v15 = *(&v32 + *((unsigned __int8 *)&cpuidBitInfo + 8 * (int)v8 + 1)),
          !_bittest(&v15, *((unsigned __int8 *)&cpuidBitInfo + 8 * (int)v8 + 2))) )
    {
      v7 |= *((_DWORD *)&cpuidBitInfo + 2 * (int)v8 + 1);
    }
    ++v8;
  }
  while ( v8 < 0x14 );
  if ( (v7 & 4) == 0 )
  {
    _RAX = 0LL;
    __asm { cpuid }
    if ( (_DWORD)_RBX == 1752462657 && (_DWORD)_RCX == 1145913699 && (_DWORD)_RDX == 1769238117 )
    {
      _RAX = 1LL;
      __asm { cpuid }
      v31 = ((int)_RAX >> 8) & 0xF;
      if ( ((unsigned __int16)_RAX & 0xF00u) >= 0xF00 )
      {
        v31 += (unsigned __int8)((int)_RAX >> 20);
      }
      if ( v31 < 0x15 )
      {
        v7 |= 4u;
      }
    }
  }
  _RAX = 1LL;
  g_SymCryptCpuFeaturesNotPresent = v7;
  __asm { cpuid }
  g_SymCryptCpuid1 = result;
  dword_1801C9434 = _RBX;
  dword_1801C9438 = _RCX;
  dword_1801C943C = _RDX;
  return result;
}
