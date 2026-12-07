/*
 * XREFs of SymCryptEcDhSecretAgreement
 * Callers:
 *     SymCryptEcDhSecretAgreementSelftest
 * Callees:
 *     memmove
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptEcpointCreate
 *     SymCryptEcpointGetValue
 *     SymCryptEcpointIsZero
 *     SymCryptEcpointScalarMul
 *     SymCryptEcurveIsSame
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEcDhSecretAgreement(__int64 a1, __int64 a2, int a3, int a4, void *a5, __int64 a6)
{
  _DWORD *v8; // rdi
  __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  unsigned int Value; // ebx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // r14
  __int64 v17; // r13
  unsigned __int64 v18; // rax
  _BYTE *v19; // rsi
  _BYTE *v20; // r12
  unsigned __int64 v22; // [rsp+90h] [rbp+8h]

  if ( _bittest((const signed __int32 *)a1, 0xDu)
    && _bittest((const signed __int32 *)a2, 0xDu)
    && !a4
    && *(_BYTE *)(a1 + 4)
    && SymCryptEcurveIsSame(*(_QWORD *)(a1 + 8), *(_QWORD *)(a2 + 8)) )
  {
    v8 = *(_DWORD **)(a1 + 8);
    v9 = (unsigned int)SymCryptSizeofEcpointFromCurve((__int64)v8);
    v10 = (unsigned int)SymCryptEcurveSizeofFieldElement((__int64)v8);
    if ( a6 == v10 )
    {
      v12 = v8[14];
      v13 = v8[12] + v8[13];
      v14 = v8[11];
      v15 = v13;
      if ( v13 <= v12 )
      {
        v15 = v8[14];
      }
      if ( v14 <= v15 )
      {
        v14 = v8[14];
        if ( v13 > v12 )
        {
          v14 = v8[12] + v8[13];
        }
      }
      v16 = v14;
      v17 = v9;
      v22 = v10 + v14 + v9;
      v18 = SymCryptCallbackAlloc(v22);
      v19 = (_BYTE *)v18;
      if ( v18 )
      {
        v20 = SymCryptEcpointCreate((_BYTE *)(v16 + v18), v17, (__int64)v8);
        if ( (unsigned int)SymCryptEcpointIsZero((__int64)v8, *(_QWORD *)(a2 + 16), (__int64)v19, v16) )
        {
          Value = 32782;
        }
        else
        {
          Value = SymCryptEcpointScalarMul(
                    (__int64)v8,
                    *(_QWORD *)(a1 + 24),
                    *(_QWORD *)(a2 + 16),
                    0x20u,
                    (__int64)v20,
                    (__int64)v19,
                    v16);
          if ( !Value )
          {
            if ( (unsigned int)SymCryptEcpointIsZero((__int64)v8, (__int64)v20, (__int64)v19, v16) )
            {
              Value = 32780;
            }
            else
            {
              Value = SymCryptEcpointGetValue((__int64)v8, v20, a3, 1, &v19[v16 + v17], v10, 0, v19, v16);
              if ( !Value )
              {
                memmove(a5, &v19[v16 + v17], v10);
              }
            }
          }
        }
        SymCryptWipe((__int64)v19, v22);
        SymCryptCallbackFree((__int64)v19);
      }
      else
      {
        return 32783;
      }
    }
    else
    {
      return 32770;
    }
  }
  else
  {
    return 32782;
  }
  return Value;
}
