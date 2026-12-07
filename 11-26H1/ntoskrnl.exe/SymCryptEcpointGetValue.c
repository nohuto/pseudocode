/*
 * XREFs of SymCryptEcpointGetValue
 * Callers:
 *     SymCryptEcDhSecretAgreement
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 * Callees:
 *     SymCryptEcpointCreateEx
 *     SymCryptEcpointTransform
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptModElementGetValue
 */

__int64 __fastcall SymCryptEcpointGetValue(
        __int64 a1,
        _BYTE *a2,
        int a3,
        int a4,
        _BYTE *a5,
        unsigned __int64 a6,
        unsigned int a7,
        _BYTE *a8,
        __int64 a9)
{
  __int64 v9; // r14
  int v11; // eax
  __int64 v12; // rbp
  unsigned __int64 v13; // r12
  unsigned int Value; // r8d
  __int64 v15; // rbx
  _BYTE *v16; // rax
  _BYTE *v17; // r15
  __int64 v18; // r13
  int v19; // ebx
  unsigned __int64 v20; // r14
  __int64 v22; // rdx
  __int64 v24; // [rsp+40h] [rbp-48h]

  v9 = a4;
  v11 = SymCryptEcurveSizeofFieldElement(a1);
  v12 = v9;
  v13 = *((unsigned int *)SymCryptEcpointFormatNumberofElements + v9);
  if ( a6 != (_DWORD)v13 * v11 )
  {
    return 32781;
  }
  v15 = (unsigned int)(4 * *(_DWORD *)(a1 + 36) + 32);
  v16 = SymCryptEcpointCreateEx(a8, v15, a1, 4u);
  v17 = v16;
  if ( !v16 )
  {
    return 32780;
  }
  v18 = a9 - v15;
  Value = SymCryptEcpointTransform(a1, a2, v16, v9, 0, a7, (__int64)&a8[v15], a9 - v15, (__int64)&a8[v15]);
  if ( !Value )
  {
    v19 = 0;
    v20 = a6 / v13;
    if ( *((_DWORD *)SymCryptEcpointFormatNumberofElements + v12) )
    {
      while ( 1 )
      {
        v22 = (__int64)&v17[*(_DWORD *)(a1 + 36) * v19 + 32];
        if ( !v22 )
        {
          break;
        }
        Value = SymCryptModElementGetValue(*(_DWORD **)(a1 + 616), v22, a5, v20, a3, v24, v18);
        if ( !Value )
        {
          a5 += v20;
          if ( (unsigned int)++v19 < *((_DWORD *)SymCryptEcpointFormatNumberofElements + v12) )
          {
            continue;
          }
        }
        return Value;
      }
      return 32780;
    }
  }
  return Value;
}
