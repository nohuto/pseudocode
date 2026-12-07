/*
 * XREFs of SymCryptMlDsaSampleInBall
 * Callers:
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptShake128Append
 *     SymCryptShake256Extract
 *     SymCryptShake256Init
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptMlDsaSampleInBall(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3, void *a4)
{
  unsigned int v8; // ebp
  unsigned __int64 v9; // r15
  __int64 v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE v15[16]; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v16[240]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int64 v17; // [rsp+120h] [rbp-48h] BYREF

  v8 = 0;
  memset_0(a4, 0, 0x400uLL);
  memset_0(v16, 0, sizeof(v16));
  SymCryptShake256Init((__int64)v16);
  SymCryptShake128Append((__int64)v16, a2, a3);
  SymCryptShake256Extract((__int64)v16, &v17, 8uLL, 0);
  v9 = v17;
  v10 = 256 - (unsigned int)*(unsigned __int8 *)(a1 + 24);
  while ( 2 )
  {
    v15[0] = 0;
    v11 = 0;
    do
    {
      if ( v11 >= 0x79 )
      {
        v8 = 32776;
        goto LABEL_8;
      }
      SymCryptShake256Extract((__int64)v16, v15, 1uLL, 0);
      ++v11;
    }
    while ( v15[0] > (unsigned int)v10 );
    v12 = v15[0];
    v13 = v9 & 1;
    v9 >>= 1;
    *((_DWORD *)a4 + v10) = *((_DWORD *)a4 + v15[0]);
    v10 = (unsigned int)(v10 + 1);
    *((_DWORD *)a4 + v12) = ((unsigned __int64)-v13 >> 32) & 0x7FE000 | ((-v13 & 0x100000000LL) == 0);
    if ( (unsigned int)v10 < 0x100 )
    {
      continue;
    }
    break;
  }
LABEL_8:
  SymCryptWipe((__int64)v16, 0xF0uLL);
  return v8;
}
