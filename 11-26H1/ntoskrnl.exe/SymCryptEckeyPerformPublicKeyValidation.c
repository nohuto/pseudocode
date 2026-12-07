/*
 * XREFs of SymCryptEckeyPerformPublicKeyValidation
 * Callers:
 *     SymCryptEckeySetValue
 * Callees:
 *     SymCryptEcpointCreate
 *     SymCryptEcpointIsZero
 *     SymCryptEcpointOnCurve
 *     SymCryptEcpointScalarMul
 *     SymCryptIntFromModulus
 *     SymCryptIntIsEqualUint32
 *     SymCryptSizeofEcpointFromCurve
 */

__int64 __fastcall SymCryptEckeyPerformPublicKeyValidation(__int64 a1, char a2, _BYTE *a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v9; // r15
  _BYTE *v10; // rax
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  v9 = (unsigned int)SymCryptSizeofEcpointFromCurve(v4);
  if ( (unsigned int)SymCryptEcpointIsZero(v4, *(_QWORD *)(a1 + 16), (__int64)a3, a4)
    || *(_DWORD *)(v4 + 4) != 3 && !(unsigned int)SymCryptEcpointOnCurve(v4, *(_QWORD *)(a1 + 16), (__int64)a3, a4) )
  {
    return 32782LL;
  }
  if ( (a2 & 1) == 0 || (unsigned int)SymCryptIntIsEqualUint32(*(_QWORD *)(v4 + 656), 1) )
  {
    return 0LL;
  }
  v10 = SymCryptEcpointCreate(a3, v9, v4);
  v11 = (__int64)&a3[v9];
  v12 = a4 - v9;
  v13 = (__int64)v10;
  v14 = *(_QWORD *)(a1 + 16);
  v15 = SymCryptIntFromModulus(*(_QWORD *)(v4 + 624));
  result = SymCryptEcpointScalarMul(v4, v15, v14, 0, v13, v11, v12);
  if ( !(_DWORD)result )
  {
    return (unsigned int)SymCryptEcpointIsZero(v4, v13, v11, v12) == 0 ? 0x800E : 0;
  }
  return result;
}
