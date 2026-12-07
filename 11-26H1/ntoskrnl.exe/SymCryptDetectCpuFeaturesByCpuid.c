/*
 * XREFs of SymCryptDetectCpuFeaturesByCpuid
 * Callers:
 *     SymCryptInitEnvWindowsKernelmodeWin8_1nLater
 * Callees:
 *     __security_check_cookie
 *     SymCryptCpuidExFunc
 */

__int64 __fastcall SymCryptDetectCpuFeaturesByCpuid(char a1)
{
  int v2; // edi
  int v3; // r14d
  int v4; // r12d
  unsigned int i; // ebx
  unsigned int v6; // edx
  int v7; // ecx
  char v8; // al
  bool v9; // al
  int v10; // ebx
  unsigned int v11; // ecx
  __int64 result; // rax
  _DWORD v13[2]; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+28h] [rbp-18h]
  int v15; // [rsp+2Ch] [rbp-14h]

  v2 = -16352;
  v3 = 0;
  SymCryptCpuidExFunc(v13, 0, 0LL);
  v4 = v13[0];
  for ( i = 0; i < 0x14; ++i )
  {
    v6 = LOBYTE(cpuidBitInfo[i]);
    if ( v6 != v3 )
    {
      v3 = LOBYTE(cpuidBitInfo[i]);
      SymCryptCpuidExFunc(v13, v6, 0LL);
    }
    if ( LOBYTE(cpuidBitInfo[i]) <= v4 )
    {
      v7 = v13[BYTE1(cpuidBitInfo[i])];
      if ( _bittest(&v7, BYTE2(cpuidBitInfo[i])) )
      {
        continue;
      }
    }
    v2 |= HIDWORD(cpuidBitInfo[i]);
  }
  if ( (a1 & 1) != 0 )
  {
    v8 = SymCryptCpuidExFunc(v13, 1u, 0LL);
    if ( (v14 & 0x8000000) == 0 )
    {
      goto LABEL_12;
    }
    __asm { xgetbv }
    if ( (v8 & 6) == 6 )
    {
      v9 = (v8 & 0xE0) == 0xE0;
    }
    else
    {
LABEL_12:
      v2 |= 0x10u;
      v9 = 0;
    }
    v10 = v2 | 0x1000;
    if ( v9 )
    {
      v10 = v2;
    }
  }
  else
  {
    v10 = v2;
  }
  if ( (v10 & 4) == 0 )
  {
    SymCryptCpuidExFunc(v13, 0, 0LL);
    if ( v13[1] == 1752462657 && v14 == 1145913699 && v15 == 1769238117 )
    {
      SymCryptCpuidExFunc(v13, 1u, 0LL);
      v11 = (v13[0] >> 8) & 0xF;
      if ( (v13[0] & 0xF00u) >= 0xF00 )
      {
        v11 += (unsigned __int8)(v13[0] >> 20);
      }
      if ( v11 < 0x15 )
      {
        v10 |= 4u;
      }
    }
  }
  result = SymCryptCpuidExFunc(g_SymCryptCpuid1, 1u, 0LL);
  g_SymCryptCpuFeaturesNotPresent = v10;
  return result;
}
