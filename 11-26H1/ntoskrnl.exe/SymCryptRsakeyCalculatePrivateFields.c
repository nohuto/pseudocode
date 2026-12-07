/*
 * XREFs of SymCryptRsakeyCalculatePrivateFields
 * Callers:
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     __security_check_cookie
 *     SymCryptCrtGenerateInverses
 *     SymCryptDigitsFromBits
 *     SymCryptIntCopyMixedSize
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntExtendedGcd
 *     SymCryptIntFromDivisor
 *     SymCryptIntFromModulus
 *     SymCryptIntIsEqual
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntMulMixedSize
 *     SymCryptIntSetValueUint32
 *     SymCryptIntSetValueUint64
 *     SymCryptIntSubUint32
 *     SymCryptIntToDivisor
 */

__int64 __fastcall SymCryptRsakeyCalculatePrivateFields(
        __int64 a1,
        _DWORD *a2,
        _KTIMER *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        int a7)
{
  _KTIMER *v10; // rdi
  unsigned int Inverses; // esi
  int v12; // eax
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 i; // rbx
  __int64 v26; // rbx
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 v29; // rax
  int IsEqual; // eax
  unsigned int v31; // ecx
  _DWORD *v34; // [rsp+58h] [rbp-100h]
  char v35; // [rsp+7Fh] [rbp-D9h] BYREF

  v10 = (_KTIMER *)SymCryptIntFromDivisor((__int64)a2);
  if ( (a7 & 0xFFFFFDFF) != 0 )
  {
    return 32782;
  }
  v12 = SymCryptDigitsFromBits(0x40u);
  v13 = a6;
  v34 = SymCryptIntCreate((_DWORD *)((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL), 0x80uLL, v12);
  Inverses = SymCryptCrtGenerateInverses(*(_DWORD *)(a1 + 28), (_KTIMER **)(a1 + 128), 0, (void **)(a1 + 144), a5, a6);
  if ( Inverses )
  {
    return Inverses;
  }
  SymCryptIntSetValueUint32(1, (__int64)a3);
  v14 = 0LL;
  if ( *(_DWORD *)(a1 + 28) )
  {
    while ( 1 )
    {
      v15 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 8 * v14 + 128));
      Inverses = SymCryptIntCopyMixedSize(v15, (__int64)v10);
      if ( Inverses )
      {
        break;
      }
      SymCryptIntSubUint32((__int64)v10, 1u, (__int64)v10);
      SymCryptIntMulMixedSize((__int64)v10, (__int64)a3, a4, (__int64)a5, a6);
      Inverses = SymCryptIntCopyMixedSize(a4, (__int64)a3);
      if ( Inverses )
      {
        break;
      }
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= *(_DWORD *)(a1 + 28) )
      {
        goto LABEL_8;
      }
    }
  }
  else
  {
LABEL_8:
    v16 = 0LL;
    if ( *(_DWORD *)(a1 + 24) )
    {
      while ( 1 )
      {
        v17 = *(_QWORD *)(a1 + 8 * v16 + 56);
        if ( v17 == 1 )
        {
          return 32782;
        }
        if ( (v17 & 1) == 0 )
        {
          return 32782;
        }
        SymCryptIntSetValueUint64(v17, (__int64)v10);
        SymCryptIntExtendedGcd(a3, v10, 2LL, (__int64)v34, 0LL, 0LL, *(_QWORD *)(a1 + 8 * v16 + 160), a5, a6);
        if ( !(unsigned int)SymCryptIntIsEqualUint32((__int64)v34, 1) )
        {
          return 32782;
        }
        v16 = (unsigned int)(v16 + 1);
        if ( (unsigned int)v16 >= *(_DWORD *)(a1 + 24) )
        {
          v13 = a6;
          break;
        }
      }
    }
    v18 = *(_DWORD *)(a1 + 28);
    v19 = 0LL;
    if ( v18 )
    {
      while ( 1 )
      {
        v20 = SymCryptIntFromDivisor((__int64)a2);
        v21 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 8 * v19 + 128));
        Inverses = SymCryptIntCopyMixedSize(v21, v20);
        if ( Inverses )
        {
          break;
        }
        v22 = SymCryptIntFromDivisor((__int64)a2);
        v23 = SymCryptIntFromDivisor((__int64)a2);
        SymCryptIntSubUint32(v23, 1u, v22);
        LODWORD(v22) = *(_DWORD *)(a1 + 24);
        v24 = SymCryptIntFromDivisor((__int64)a2);
        SymCryptIntToDivisor(v24, (__int64)a2, (unsigned int)v22, 0LL, (__int64)a5, v13);
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
        {
          SymCryptIntDivMod(*(_QWORD *)(a1 + 8 * i + 160), a2, 0LL, (__int64)a3, a5, v13);
          Inverses = SymCryptIntCopyMixedSize(
                       (__int64)a3,
                       *(_QWORD *)(a1 + 8LL * (unsigned int)(v19 + *(_DWORD *)(a1 + 28) * i) + 168));
          if ( Inverses )
          {
            return Inverses;
          }
        }
        v18 = *(_DWORD *)(a1 + 28);
        v19 = (unsigned int)(v19 + 1);
        if ( (unsigned int)v19 >= v18 )
        {
          goto LABEL_20;
        }
      }
    }
    else
    {
LABEL_20:
      if ( (a7 & 0x200) != 0 )
      {
        return Inverses;
      }
      if ( v18 != 2 )
      {
        return 32782;
      }
      v26 = *(_QWORD *)(a1 + 128);
      v27 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 136));
      v28 = SymCryptIntFromModulus(v26);
      SymCryptIntMulMixedSize(v28, v27, a4, (__int64)a5, v13);
      v29 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 120));
      IsEqual = SymCryptIntIsEqual(a4, v29);
      v31 = 0;
      if ( !IsEqual )
      {
        return 32782;
      }
      return v31;
    }
  }
  return Inverses;
}
