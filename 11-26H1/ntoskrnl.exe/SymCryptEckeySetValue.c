/*
 * XREFs of SymCryptEckeySetValue
 * Callers:
 *     HashpVerifyEcdsaSignature
 *     SymCryptEcDhSecretAgreementSelftest
 *     SymCryptEcDsaSelftest
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptDivisorFromModulus
 *     SymCryptEcDhSecretAgreementSelftest
 *     SymCryptEcDsaSelftest
 *     SymCryptEckeyPerformPublicKeyValidation
 *     SymCryptEcpointCreate
 *     SymCryptEcpointIsEqual
 *     SymCryptEcpointScalarMul
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptFdefIntGetValueLsbits32
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntDivPow2
 *     SymCryptIntFromModulus
 *     SymCryptIntGetBits
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntIsLessThan
 *     SymCryptIntSetValue
 *     SymCryptIntToModElement
 *     SymCryptModDivPow2
 *     SymCryptModElementCreate
 *     SymCryptModElementToInt
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEckeySetValue(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned __int64 v9; // rbx
  __int64 v11; // rsi
  int v13; // edi
  unsigned int v14; // ebx
  unsigned __int64 v16; // r12
  _DWORD *v17; // r15
  _DWORD *v18; // rdi
  __int64 v19; // rax
  int v20; // r8d
  int v21; // r8d
  _QWORD *v22; // rax
  unsigned int v23; // r13d
  unsigned int v24; // ecx
  _DWORD *v25; // rax
  _BYTE *v26; // rax
  __int64 v27; // rdi
  unsigned int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rdi
  unsigned int v31; // [rsp+50h] [rbp-58h]
  __int64 v32; // [rsp+58h] [rbp-50h]
  _QWORD *v33; // [rsp+58h] [rbp-50h]
  _DWORD *v34; // [rsp+60h] [rbp-48h]
  __int64 v35; // [rsp+60h] [rbp-48h]
  char v39[8]; // [rsp+E0h] [rbp+38h]
  unsigned int v40; // [rsp+E8h] [rbp+40h]
  __int64 v41; // [rsp+E8h] [rbp+40h]

  v9 = a4;
  v11 = *(_QWORD *)(a8 + 8);
  v40 = *(_DWORD *)(v11 + 36);
  v13 = SymCryptEcurveDigitsofScalarMultiplier(v11);
  if ( (a7 & 0xFFFFCCFF) != 0 || (a7 & 0x3000) == 0 || (a7 & 0x100) == 0 && (a7 & 0x200) != 0 )
  {
    return 32782;
  }
  v39[0] = (a7 & 0x100) == 0;
  if ( a2 )
  {
    if ( a2 != (unsigned int)SymCryptFdefIntGetValueLsbits32(*(_QWORD *)(a8 + 8)) )
    {
      return 32782;
    }
    if ( !v9 )
    {
LABEL_12:
      v16 = *(unsigned int *)(v11 + 60);
      v17 = (_DWORD *)SymCryptCallbackAlloc(v16);
      if ( !v17 )
      {
        return 32783;
      }
      if ( a1 )
      {
        v31 = SymCryptSizeofIntFromDigits(v13);
        v18 = SymCryptIntCreate(v17, v31, v13);
        v32 = (__int64)v17 + v31;
        v34 = (_DWORD *)SymCryptModElementCreate(v32, v40, *(_QWORD *)(v11 + 624));
        v14 = SymCryptIntSetValue(a1, a2, a5, (__int64)v18);
        if ( v14 )
        {
LABEL_54:
          SymCryptWipe((__int64)v17, v16);
          SymCryptCallbackFree((__int64)v17);
          return v14;
        }
        if ( (a7 & 0x200) == 0 )
        {
          if ( *(_DWORD *)(v11 + 68) == 1 )
          {
            v19 = SymCryptIntFromModulus(*(_QWORD *)(v11 + 624));
            if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v18, v19) )
            {
              goto LABEL_19;
            }
          }
          v20 = *(_DWORD *)(v11 + 64);
          if ( v20 )
          {
            if ( *(_DWORD *)(v11 + 68) == 3 && (unsigned int)SymCryptIntGetBits((__int64)v18, 0, v20) )
            {
              goto LABEL_19;
            }
          }
          v21 = *(_DWORD *)(v11 + 72);
          if ( v21 )
          {
            if ( (unsigned int)SymCryptIntGetBits((__int64)v18, *(_DWORD *)(v11 + 76), v21) != *(_DWORD *)(v11 + 80) )
            {
              goto LABEL_19;
            }
          }
        }
        v22 = (_QWORD *)(v40 + v32);
        v23 = v16 - v40 - v31;
        v24 = *(_DWORD *)(v11 + 64);
        v33 = v22;
        if ( v24 )
        {
          if ( *(_DWORD *)(v11 + 68) == 3 )
          {
            SymCryptIntDivPow2((__int64)v18, v24, (__int64)v18);
            v22 = v33;
          }
          if ( *(_DWORD *)(v11 + 68) == 1 )
          {
            SymCryptIntToModElement((__int64)v18, *(_DWORD **)(v11 + 624), v34, v22, v23);
            SymCryptModDivPow2(*(_QWORD *)(v11 + 624), v34, *(_DWORD *)(v11 + 64), v34, (__int64)v33, v23);
            SymCryptModElementToInt(*(_DWORD **)(v11 + 624), (__int64)v34, (__int64)v18, (__int64)v33, v23);
          }
        }
        v25 = (_DWORD *)SymCryptDivisorFromModulus(*(_QWORD *)(v11 + 624));
        SymCryptIntDivMod((__int64)v18, v25, 0LL, (__int64)v18, v33, v23);
        if ( (unsigned int)SymCryptIntIsEqualUint32((__int64)v18, 0) )
        {
LABEL_19:
          v14 = 32782;
          goto LABEL_54;
        }
        SymCryptIntCopy((__int64)v18, *(_QWORD *)(a8 + 24));
        v9 = a4;
        *(_BYTE *)(a8 + 4) = 1;
      }
      v26 = *(_BYTE **)(a8 + 16);
      v35 = (__int64)v26;
      if ( a3 )
      {
        v14 = SymCryptEcpointSetValue(v11, a3, v9, a5, a6, v26, 1u, v17, v16);
        if ( v14 )
        {
          goto LABEL_54;
        }
        if ( (a7 & 0x200) == 0 )
        {
          v14 = SymCryptEckeyPerformPublicKeyValidation(a8, v39[0], v17, v16);
          if ( v14 )
          {
            goto LABEL_54;
          }
        }
        if ( (a7 & 0x100) != 0 || !a1 )
        {
          goto LABEL_46;
        }
        v27 = (unsigned int)SymCryptSizeofEcpointFromCurve(v11);
        v26 = SymCryptEcpointCreate(v17, v27, v11);
        v35 = (__int64)v26;
        v28 = v16 - v27;
        v29 = (__int64)v17 + v27;
      }
      else
      {
        v28 = v16;
        v29 = (__int64)v17;
      }
      v30 = v28;
      v41 = v29;
      v14 = SymCryptEcpointScalarMul(v11, *(_QWORD *)(a8 + 24), 0LL, 0x20u, (__int64)v26, v29, v28);
      if ( v14 )
      {
        goto LABEL_54;
      }
      if ( a3 )
      {
        if ( !(unsigned int)SymCryptEcpointIsEqual(v11, v35, *(_QWORD *)(a8 + 16), 0LL, v41, v30) )
        {
          goto LABEL_19;
        }
      }
      else if ( (a7 & 0x200) == 0 )
      {
        v14 = SymCryptEckeyPerformPublicKeyValidation(a8, v39[0], v17, v16);
        if ( v14 )
        {
          goto LABEL_54;
        }
      }
LABEL_46:
      *(_DWORD *)a8 = a7;
      if ( (a7 & 0x100) == 0 )
      {
        if ( (a7 & 0x1000) != 0 )
        {
          if ( (g_SymCryptFipsSelftestsPerformed & 4) == 0 )
          {
            SymCryptEcDsaSelftest();
            _InterlockedOr(&g_SymCryptFipsSelftestsPerformed, 4u);
          }
          *(_DWORD *)a8 |= 1u;
        }
        if ( (a7 & 0x2000) != 0 && (g_SymCryptFipsSelftestsPerformed & 0x20) == 0 )
        {
          SymCryptEcDhSecretAgreementSelftest();
          _InterlockedOr(&g_SymCryptFipsSelftestsPerformed, 0x20u);
        }
      }
      goto LABEL_54;
    }
LABEL_11:
    if ( v9 != *((_DWORD *)SymCryptEcpointFormatNumberofElements + a6)
             * (unsigned int)SymCryptEcurveSizeofFieldElement(*(_QWORD *)(a8 + 8)) )
    {
      return 32782;
    }
    goto LABEL_12;
  }
  if ( v9 )
  {
    goto LABEL_11;
  }
  return 32782;
}
