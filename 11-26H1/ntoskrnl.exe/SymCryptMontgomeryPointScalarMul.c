/*
 * XREFs of SymCryptMontgomeryPointScalarMul
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptDigitsFromBits
 *     SymCryptIntGetBit
 *     SymCryptModElementConditionalSwap
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementSetValueUint32
 *     SymCryptMontgomeryDoubleAndAdd
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptMontgomeryPointScalarMul(__int64 a1, __int64 a2, _BYTE *a3, int a4, _BYTE *a5, __int64 a6)
{
  _BYTE *v6; // r13
  __int64 v7; // rsi
  __int64 result; // rax
  _DWORD *v9; // rbp
  int v10; // ebx
  __int64 v11; // r14
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r12
  __int64 v18; // rdx
  unsigned int *v19; // r14
  unsigned int *v20; // r15
  void *v21; // r12
  _BYTE *v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rax
  char v25; // bl
  int v26; // eax
  char v27; // si
  char Bit; // al
  char v29; // bl
  char v30; // di
  int v31; // ebx
  __int64 v32; // [rsp+20h] [rbp-B8h]
  int v33; // [rsp+60h] [rbp-78h]
  void *v34; // [rsp+68h] [rbp-70h]
  __int64 v35; // [rsp+70h] [rbp-68h]
  __int64 v36; // [rsp+78h] [rbp-60h]
  __int64 v37; // [rsp+80h] [rbp-58h]
  __int64 v38; // [rsp+88h] [rbp-50h]
  __int64 v39; // [rsp+90h] [rbp-48h]
  __int64 v40; // [rsp+98h] [rbp-40h]
  char v43; // [rsp+F8h] [rbp+20h]
  __int64 v44; // [rsp+108h] [rbp+30h]
  __int64 v45; // [rsp+108h] [rbp+30h]
  __int64 v46; // [rsp+108h] [rbp+30h]
  __int64 v47; // [rsp+108h] [rbp+30h]
  __int64 v48; // [rsp+108h] [rbp+30h]

  v43 = a4;
  v6 = a3;
  v7 = a1;
  if ( (a4 & 0xFFFFFFDF) != 0 )
  {
    return 32782LL;
  }
  if ( !a3 )
  {
    v6 = *(_BYTE **)(a1 + 648);
  }
  v9 = *(_DWORD **)(a1 + 616);
  v10 = SymCryptDigitsFromBits(*(_DWORD *)(a1 + 12));
  v11 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v9);
  v12 = (unsigned int)(v10 << 8);
  v13 = (unsigned int)v12 | 0x40;
  v14 = (v12 | 0xC0) + (unsigned int)(v10 << 6) + v13 + 2LL * (unsigned int)(v10 << 6);
  if ( v13 > v14 )
  {
    v14 = (unsigned int)v12 | 0x40;
  }
  if ( (unsigned int)SymCryptSizeofIntFromDigits(v10) > v14 )
  {
    LODWORD(v14) = SymCryptSizeofIntFromDigits(v10);
  }
  v15 = v11;
  v16 = SymCryptModElementCreate(a6, v11, (__int64)v9);
  v17 = v11 + a6;
  v18 = v11;
  v19 = (unsigned int *)v16;
  v44 = v15 + v17;
  v20 = (unsigned int *)SymCryptModElementCreate(v17, v18, (__int64)v9);
  v21 = (void *)SymCryptModElementCreate(v15 + v17, v15, (__int64)v9);
  v45 = v15 + v44;
  v34 = (void *)SymCryptModElementCreate(v45, v15, (__int64)v9);
  v46 = v15 + v45;
  v37 = SymCryptModElementCreate(v46, v15, (__int64)v9);
  v47 = v15 + v46;
  v36 = SymCryptModElementCreate(v47, v15, (__int64)v9);
  v38 = *(_QWORD *)(v7 + 632);
  v48 = v15 + v47;
  v22 = &v6[*(unsigned int *)(v7 + 36) + 32];
  v35 = (unsigned int)v14;
  v39 = (__int64)(v6 + 32);
  SymCryptModElementSetValueUint32(1u, v9, v19, v48, (unsigned int)v14);
  v32 = (unsigned int)v14;
  v23 = v48;
  SymCryptModElementSetValueUint32(0, v9, v20, v48, v32);
  SymCryptModElementCopy((__int64)v9, v6 + 32, v21);
  SymCryptModElementCopy((__int64)v9, v22, v34);
  v24 = 0LL;
  if ( !*v6 )
  {
    v24 = (__int64)v22;
  }
  v40 = v24;
  v25 = 0;
  v26 = *(_DWORD *)(v7 + 24) + *(_DWORD *)(v7 + 64);
  if ( v26 )
  {
    v27 = 0;
    do
    {
      v33 = v26 - 1;
      Bit = SymCryptIntGetBit(a2, v26 - 1);
      v29 = v27 ^ Bit;
      v30 = Bit;
      SymCryptModElementConditionalSwap((__int64)v9, (__int64)v19, (__int64)v21, v27 ^ Bit);
      SymCryptModElementConditionalSwap((__int64)v9, (__int64)v20, (__int64)v34, v29);
      v27 = v30;
      v23 = v48;
      SymCryptMontgomeryDoubleAndAdd(
        v9,
        v39,
        v40,
        v38,
        (__int64)v19,
        (__int64)v20,
        (__int64)v21,
        (__int64)v34,
        v37,
        v36,
        v48,
        v35);
      v26 = v33;
    }
    while ( v33 );
    v25 = v27;
    v7 = a1;
  }
  SymCryptModElementConditionalSwap((__int64)v9, (__int64)v19, (__int64)v21, v25);
  SymCryptModElementConditionalSwap((__int64)v9, (__int64)v20, (__int64)v34, v25);
  if ( (v43 & 0x20) != 0 )
  {
    v31 = *(_DWORD *)(v7 + 64);
    if ( v31 )
    {
      do
      {
        SymCryptMontgomeryDoubleAndAdd(
          v9,
          v39,
          0LL,
          v38,
          (__int64)v19,
          (__int64)v20,
          (__int64)v21,
          (__int64)v34,
          v37,
          v36,
          v23,
          v35);
        --v31;
      }
      while ( v31 );
      v7 = a1;
    }
  }
  SymCryptModElementCopy(*(_QWORD *)(v7 + 616), v19, a5 + 32);
  SymCryptModElementCopy(*(_QWORD *)(v7 + 616), v20, &a5[*(unsigned int *)(v7 + 36) + 32]);
  result = 0LL;
  *a5 = 0;
  return result;
}
