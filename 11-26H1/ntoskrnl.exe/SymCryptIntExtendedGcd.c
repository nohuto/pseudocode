/*
 * XREFs of SymCryptIntExtendedGcd
 * Callers:
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     KeReadStateSemaphore
 *     SymCryptDivisorCreate
 *     SymCryptIntAddMixedSize
 *     SymCryptIntBitsizeOfObject
 *     SymCryptIntConditionalCopy
 *     SymCryptIntConditionalSwap
 *     SymCryptIntCopyMixedSize
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntFromDivisor
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntMulMixedSize
 *     SymCryptIntSetValueUint32
 *     SymCryptIntShr1
 *     SymCryptIntSubMixedSize
 *     SymCryptIntSubSameSize
 *     SymCryptIntToDivisor
 *     SymCryptSizeofDivisorFromDigits
 *     SymCryptSizeofIntFromDigits
 */

void __fastcall SymCryptIntExtendedGcd(
        _KTIMER *a1,
        _KTIMER *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        __int64 a9)
{
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  _KTIMER *v14; // rcx
  int v15; // eax
  int v16; // r14d
  __int64 v17; // rbx
  __int64 v18; // rdi
  unsigned int v19; // eax
  unsigned __int64 v20; // rdx
  __int64 v21; // r12
  __int64 v22; // rbp
  _DWORD *v23; // rbx
  const __m128i *v24; // rax
  _DWORD *v25; // rbx
  __m128i *v26; // rax
  _DWORD *v27; // rbx
  _DWORD *v28; // rax
  _DWORD *v29; // rbx
  _DWORD *v30; // rax
  _DWORD *v31; // rbx
  __int64 v32; // r12
  _DWORD *v33; // r13
  __int64 v34; // rsi
  _DWORD *v35; // rbp
  __int64 v36; // r14
  __int64 v37; // r15
  int v38; // ebx
  int v39; // ecx
  __int64 v40; // rsi
  int v41; // r12d
  bool v42; // bl
  char v43; // bl
  unsigned __int8 ValueLsbits32; // al
  unsigned int v45; // edi
  unsigned __int8 v46; // si
  bool v47; // bl
  unsigned __int8 v48; // bl
  char *v49; // rbx
  __int64 v50; // rdi
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // r15
  __int64 v55; // rax
  __int64 v56; // r13
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  const __m128i *v62; // [rsp+30h] [rbp-98h]
  __m128i *v63; // [rsp+38h] [rbp-90h]
  __int64 v64; // [rsp+40h] [rbp-88h]
  __m128i *v65; // [rsp+48h] [rbp-80h]
  __int64 v66; // [rsp+50h] [rbp-78h]
  _DWORD *v67; // [rsp+60h] [rbp-68h]
  _DWORD *v68; // [rsp+68h] [rbp-60h]
  __int64 v69; // [rsp+70h] [rbp-58h]
  char *v70; // [rsp+78h] [rbp-50h]
  __int64 v71; // [rsp+80h] [rbp-48h]
  __int64 v72; // [rsp+88h] [rbp-40h]

  LOBYTE(v11) = KeReadStateSemaphore(a1);
  v12 = v11;
  LOBYTE(v13) = KeReadStateSemaphore(a2);
  v14 = a1;
  if ( v12 <= v13 )
  {
    v14 = a2;
  }
  LOBYTE(v15) = KeReadStateSemaphore(v14);
  v16 = v15;
  v17 = (unsigned int)SymCryptSizeofIntFromDigits(v15);
  v18 = (unsigned int)SymCryptSizeofIntFromDigits(2 * v16);
  v19 = SymCryptSizeofDivisorFromDigits(v16);
  v20 = (unsigned int)v17;
  v71 = v17;
  v21 = (unsigned int)v17;
  v22 = v19;
  v23 = (_DWORD *)((char *)a8 + (unsigned int)v17);
  v63 = (__m128i *)SymCryptIntCreate(a8, v20, v16);
  v24 = (const __m128i *)SymCryptIntCreate(v23, (unsigned int)v21, v16);
  v25 = (_DWORD *)((char *)v23 + v21);
  v62 = v24;
  v26 = (__m128i *)SymCryptIntCreate(v25, (unsigned int)v21, v16);
  v27 = (_DWORD *)((char *)v25 + v21);
  v65 = v26;
  v28 = SymCryptIntCreate(v27, (unsigned int)v21, v16);
  v29 = (_DWORD *)((char *)v27 + v21);
  v64 = (__int64)v28;
  v72 = v18;
  v30 = SymCryptIntCreate(v29, (unsigned int)v18, 2 * v16);
  v31 = (_DWORD *)((char *)v29 + v18);
  v67 = v30;
  v69 = v22;
  v32 = (__int64)v30;
  v68 = SymCryptDivisorCreate(v31, (unsigned int)v22, v16);
  v70 = (char *)v31 + v22;
  v33 = v68;
  v66 = SymCryptIntFromDivisor((__int64)v68);
  v34 = v66;
  v35 = SymCryptDivisorCreate((_DWORD *)((char *)v31 + v22), (unsigned int)v22, v16);
  SymCryptIntCopyMixedSize((__int64)a1, (__int64)v63);
  SymCryptIntCopyMixedSize((__int64)a2, v66);
  SymCryptIntSetValueUint32(1, (__int64)v65);
  SymCryptIntSetValueUint32(0, v64);
  if ( !(unsigned int)SymCryptIntIsEqualUint32((__int64)v63, 0) && (SymCryptIntGetValueLsbits32(v66) & 1) != 0 )
  {
    v36 = a7;
    if ( !a7 || v32 )
    {
      v37 = a5;
      v38 = SymCryptIntBitsizeOfObject((__int64)a2);
      v39 = SymCryptIntBitsizeOfObject((__int64)a1) + v38 - 1;
      if ( v39 )
      {
        v40 = (__int64)v63;
        v41 = v39;
        do
        {
          v42 = SymCryptIntSubSameSize(v40, v66, (__int64)v62);
          v43 = SymCryptIntGetValueLsbits32(v40) & v42 & 1;
          SymCryptIntConditionalSwap(v40, v66, v43);
          SymCryptIntConditionalSwap((__int64)v65, v64, v43);
          ValueLsbits32 = SymCryptIntGetValueLsbits32(v40);
          v45 = ValueLsbits32 & 1;
          v46 = ValueLsbits32;
          SymCryptIntSubSameSize((__int64)v63, v66, (__int64)v62);
          SymCryptIntConditionalCopy(v62, v63, v45);
          v47 = SymCryptIntSubSameSize((__int64)v65, v64, (__int64)v62);
          SymCryptIntConditionalCopy(v62, v65, v45);
          SymCryptIntAddMixedSize((__int64)v65, (__int64)a2, (__int64)v62);
          SymCryptIntConditionalCopy(v62, v65, v46 & v47 & 1);
          v40 = (__int64)v63;
          SymCryptIntShr1(0, (__int64)v63, (__int64)v63);
          v48 = SymCryptIntGetValueLsbits32((__int64)v65);
          LOBYTE(v45) = SymCryptIntAddMixedSize((__int64)v65, (__int64)a2, (__int64)v62);
          SymCryptIntConditionalCopy(v62, v65, v48 & 1);
          SymCryptIntShr1(v48 & (unsigned __int8)v45 & 1, (__int64)v65, (__int64)v65);
          --v41;
        }
        while ( v41 );
        v36 = a7;
        v37 = a5;
        v32 = (__int64)v67;
        v33 = v68;
        v34 = v66;
      }
      if ( a4 )
      {
        SymCryptIntCopyMixedSize(v34, a4);
      }
      if ( a6 | v37 || v36 )
      {
        v49 = &v70[v69];
        v50 = a9 + -4 * v71 - 2 * v69 - v72;
        v51 = SymCryptIntFromDivisor((__int64)v33);
        SymCryptIntCopyMixedSize(v34, v51);
        v52 = SymCryptIntFromDivisor((__int64)v33);
        SymCryptIntToDivisor(v52, (__int64)v33, 3LL, 0LL, (__int64)&v70[v69], v50);
        if ( v37 )
        {
          SymCryptIntMulMixedSize((__int64)a1, (__int64)a2, v37, (__int64)v49, v50);
          SymCryptIntDivMod(v37, v33, v37, 0LL, v49, v50);
        }
        if ( a6 )
        {
          v53 = SymCryptIntFromDivisor((__int64)v35);
          v54 = (__int64)a2;
          SymCryptIntDivMod((__int64)a2, v33, v53, 0LL, v49, v50);
          v55 = SymCryptIntFromDivisor((__int64)v35);
          SymCryptIntToDivisor(v55, (__int64)v35, 1LL, 0LL, (__int64)v49, v50);
          v56 = v64;
          SymCryptIntDivMod(v64, v35, 0LL, a6, v49, v50);
        }
        else
        {
          v54 = (__int64)a2;
          v56 = v64;
        }
        if ( v36 )
        {
          v57 = SymCryptIntFromDivisor((__int64)v35);
          SymCryptIntCopyMixedSize(v54, v57);
          v58 = SymCryptIntFromDivisor((__int64)v35);
          SymCryptIntToDivisor(v58, (__int64)v35, 1LL, 0LL, (__int64)v49, v50);
          SymCryptIntMulMixedSize(v56, (__int64)a1, v32, (__int64)v49, v50);
          SymCryptIntSubMixedSize(v32, v34, v32);
          SymCryptIntDivMod(v32, v35, v32, 0LL, v49, v50);
          v59 = SymCryptIntFromDivisor((__int64)v35);
          SymCryptIntCopyMixedSize((__int64)a1, v59);
          v60 = SymCryptIntFromDivisor((__int64)v35);
          SymCryptIntToDivisor(v60, (__int64)v35, 1LL, 0LL, (__int64)v49, v50);
          SymCryptIntDivMod(v32, v35, 0LL, v36, v49, v50);
          v61 = SymCryptIntFromDivisor((__int64)v35);
          SymCryptIntSubMixedSize(v61, v36, v36);
        }
      }
    }
  }
}
