/*
 * XREFs of SymCryptFdefModInvGeneric
 * Callers:
 *     SymCryptFdef369ModInvMontgomery
 *     SymCryptFdefModInvMontgomery
 *     SymCryptFdefModInvMontgomery256
 * Callees:
 *     __security_check_cookie
 *     SymCryptFdefModDivSmallPow2
 *     SymCryptFdefModElementSetValueUint32Generic
 *     SymCryptFdefModElementToIntGeneric
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntDivPow2
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntNeg
 *     SymCryptIntSubSameSize
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSetRandom
 *     SymCryptModSub
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptFdefModInvGeneric(__int64 a1, void *a2, void *a3, char a4, __int64 a5, __int64 a6)
{
  unsigned int v7; // ebx
  int v8; // esi
  __int64 v9; // rbp
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // r13
  unsigned int *v13; // r12
  _DWORD *v14; // r13
  unsigned __int64 v15; // rdi
  _DWORD *v16; // r15
  _DWORD *v17; // r13
  _DWORD *v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // rax
  unsigned __int8 ValueLsbits32; // bl
  BOOL v23; // ebx
  int v24; // ebx
  unsigned int *v25; // rdx
  __int64 v27; // rbp
  unsigned int v28; // eax
  _DWORD *v29; // rax
  __int64 v30; // rax
  __int64 v32; // [rsp+38h] [rbp-80h]
  void *v34; // [rsp+48h] [rbp-70h]
  __int64 v35; // [rsp+50h] [rbp-68h]
  unsigned int *v37; // [rsp+60h] [rbp-58h]
  char *v38; // [rsp+68h] [rbp-50h]
  char *v39; // [rsp+68h] [rbp-50h]
  int v40; // [rsp+68h] [rbp-50h]
  BOOL v41; // [rsp+68h] [rbp-50h]

  if ( (*(_BYTE *)(a1 + 12) & 9) != 9 )
  {
    return 32782;
  }
  v8 = *(_DWORD *)(a1 + 4);
  v9 = (unsigned int)SymCryptSizeofModElementFromModulus(a1);
  v35 = SymCryptModElementCreate(a5, v9, a1);
  v10 = v9 + v9 + a5;
  v34 = (void *)SymCryptModElementCreate(v9 + a5, (unsigned int)v9, a1);
  v11 = SymCryptModElementCreate(v10, (unsigned int)v9, a1);
  v12 = v9 + v10;
  v13 = (unsigned int *)v11;
  v37 = (unsigned int *)SymCryptModElementCreate(v12, (unsigned int)v9, a1);
  v14 = (_DWORD *)(v9 + v12);
  v15 = (unsigned int)SymCryptSizeofIntFromDigits(v8);
  v38 = (char *)v14 + v15;
  v16 = SymCryptIntCreate(v14, v15, v8);
  v17 = SymCryptIntCreate((_DWORD *)((char *)v14 + v15), (unsigned int)v15, v8);
  v39 = &v38[v15];
  v18 = SymCryptIntCreate(v39, (unsigned int)v15, v8);
  v19 = (__int64)&v39[v15];
  v32 = (__int64)v18;
  v20 = a6 - (unsigned int)(4 * v9) - (unsigned int)(3 * v15);
  if ( (a4 & 1) == 0 )
  {
    SymCryptModSetRandom((int *)a1, v35, 6, v19, v20);
  }
  SymCryptModElementCopy(a1, a2, v34);
  SymCryptFdefModElementToIntGeneric(a1, v34, (__int64)v16, v19, v20);
  v21 = SymCryptIntFromModulus(a1);
  SymCryptIntCopy(v21, (__int64)v17);
  ValueLsbits32 = SymCryptIntGetValueLsbits32((__int64)v17);
  v23 = (((unsigned __int8)SymCryptIntGetValueLsbits32((__int64)v16) | ValueLsbits32) & 1) == 0;
  v24 = SymCryptIntIsEqualUint32((__int64)v17, 0) | v23;
  v7 = SymCryptIntIsEqualUint32((__int64)v16, 0) | v24;
  if ( v7 )
  {
    return 32782;
  }
  else
  {
    if ( (unsigned int)SymCryptIntIsEqualUint32((__int64)v17, 2) )
    {
      v25 = (unsigned int *)a2;
    }
    else
    {
      SymCryptFdefModElementSetValueUint32Generic(1u, (_DWORD *)a1, v13, v19, v20);
      v27 = (__int64)v37;
      SymCryptFdefModElementSetValueUint32Generic(0, (_DWORD *)a1, v37, v19, v20);
      while ( 1 )
      {
        while ( 1 )
        {
          v28 = SymCryptIntGetValueLsbits32((__int64)v16);
          if ( (v28 & 1) != 0 )
          {
            break;
          }
          if ( v28 )
          {
            _BitScanForward(&v28, v28);
          }
          else
          {
            v28 = 32;
          }
          v40 = v28;
          SymCryptIntDivPow2((__int64)v16, v28, (__int64)v16);
          SymCryptFdefModDivSmallPow2(a1, v13, v40, v13);
        }
        if ( (unsigned int)SymCryptIntIsEqualUint32((__int64)v16, 1) )
        {
          break;
        }
        v41 = SymCryptIntSubSameSize((__int64)v17, (__int64)v16, v32);
        if ( (unsigned int)SymCryptIntIsEqualUint32(v32, 0) )
        {
          return 32782;
        }
        if ( v41 )
        {
          SymCryptIntNeg(v32, (__int64)v16);
          v30 = (__int64)v13;
        }
        else
        {
          SymCryptIntCopy(v32, (__int64)v17);
          v29 = v17;
          v17 = v16;
          v16 = v29;
          v30 = v27;
          v27 = (__int64)v13;
          v13 = (unsigned int *)v30;
        }
        SymCryptModSub((_DWORD *)a1, v30, v27, v30, v19, v20);
      }
      SymCryptModMul((_DWORD *)a1, (__int64)v13, (__int64)v34, v27, v19, v20);
      v25 = v13;
    }
    SymCryptModElementCopy(a1, v25, a3);
  }
  return v7;
}
