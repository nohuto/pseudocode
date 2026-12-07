/*
 * XREFs of SymCryptMlDsaKeyGenerateEx
 * Callers:
 *     SymCryptMlDsakeySetValue
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     SymCryptMlDsaExpandA
 *     SymCryptMlDsaExpandS
 *     SymCryptMlDsakeyComputeT
 *     SymCryptMlDsaPkEncode
 *     SymCryptMlDsaTemporariesAllocateAndInitialize
 *     SymCryptMlDsaTemporariesFree
 *     SymCryptMlDsaVectorNTT
 *     SymCryptShake128Append
 *     SymCryptShake256
 *     SymCryptShake256Extract
 *     SymCryptShake256Init
 */

__int64 __fastcall SymCryptMlDsaKeyGenerateEx(__int64 a1, const void *a2, size_t a3)
{
  __int64 v3; // r14
  unsigned __int64 v7; // rbp
  unsigned int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-88h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = SymCryptMlDsaTemporariesAllocateAndInitialize(v3, 1u, 0, 1u, *(_DWORD *)(v3 + 48));
  if ( v7 )
  {
    memmove((void *)(a1 + 22), a2, a3);
    SymCryptShake256Init(v7 + 32);
    SymCryptShake128Append(v7 + 32, (unsigned __int8 *)(a1 + 22), a3);
    SymCryptShake128Append(v7 + 32, (unsigned __int8 *)(v3 + 20), 1uLL);
    SymCryptShake128Append(v7 + 32, (unsigned __int8 *)(v3 + 21), 1uLL);
    SymCryptShake256Extract(v7 + 32, (_BYTE *)(a1 + 86), 0x20uLL, 0);
    SymCryptShake256Extract(v7 + 32, &v10, 0x40uLL, 0);
    SymCryptShake256Extract(v7 + 32, (_BYTE *)(a1 + 54), 0x20uLL, 0);
    v8 = SymCryptMlDsaExpandA((void *)(a1 + 86), 0x20uLL, *(_BYTE **)(a1 + 184));
    if ( !v8 )
    {
      v8 = SymCryptMlDsaExpandS(*(_QWORD *)(a1 + 8), &v10, 0x40uLL, *(_QWORD *)(a1 + 200), *(_QWORD *)(a1 + 208));
      if ( !v8 )
      {
        SymCryptMlDsaVectorNTT(*(_BYTE **)(a1 + 200));
        SymCryptMlDsaVectorNTT(*(_BYTE **)(a1 + 208));
        SymCryptMlDsakeyComputeT(
          *(unsigned __int8 **)(a1 + 184),
          *(_QWORD *)(a1 + 200),
          *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 216),
          *(_QWORD *)(a1 + 192),
          **(unsigned __int8 ***)(v7 + 272),
          **(_QWORD **)(v7 + 288));
        SymCryptMlDsaVectorNTT(*(_BYTE **)(a1 + 216));
        SymCryptMlDsaVectorNTT(*(_BYTE **)(a1 + 192));
        v8 = SymCryptMlDsaPkEncode(a1, *(_OWORD **)(v7 + 296), *(unsigned int *)(v3 + 48));
        if ( !v8 )
        {
          SymCryptShake256(*(unsigned __int8 **)(v7 + 296), *(unsigned int *)(v3 + 48), (_BYTE *)(a1 + 118), 0x40uLL);
          *(_WORD *)(a1 + 20) = 257;
        }
      }
    }
    SymCryptMlDsaTemporariesFree((unsigned int *)v7);
  }
  else
  {
    return 32783;
  }
  return v8;
}
