/*
 * XREFs of SymCryptCrtSolve
 * Callers:
 *     SymCryptRsaCoreDecCrt
 * Callees:
 *     KeReadStateSemaphore
 *     SymCryptIntAddMixedSize
 *     SymCryptIntCopyMixedSize
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntMulMixedSize
 *     SymCryptIntToModElement
 *     SymCryptModElementCreate
 *     SymCryptModElementToInt
 *     SymCryptModMul
 *     SymCryptModSub
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptCrtSolve(
        int a1,
        PKTIMER *a2,
        __int64 *a3,
        __int64 *a4,
        int a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 *v8; // r14
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  PKTIMER *v13; // rcx
  int v14; // eax
  int v15; // ebx
  unsigned int v16; // esi
  int v17; // ebp
  __int64 v18; // r12
  unsigned int v19; // r13d
  int v20; // r8d
  __int64 v21; // r15
  __int64 v22; // rbx
  _DWORD *v23; // rsi
  _DWORD *v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rbp
  _QWORD *v27; // r13
  __int64 v28; // rbx
  __int64 v29; // rax
  unsigned int v30; // ebx
  void *v32; // [rsp+30h] [rbp-58h]
  _DWORD *v33; // [rsp+38h] [rbp-50h]
  __int64 v35; // [rsp+98h] [rbp+10h]

  v8 = (__int64 *)(a2 + 1);
  LOBYTE(v10) = KeReadStateSemaphore(a2[1]);
  v11 = v10;
  LOBYTE(v12) = KeReadStateSemaphore(*a2);
  v13 = a2;
  if ( v12 <= v11 )
  {
    v13 = (PKTIMER *)v8;
  }
  LOBYTE(v14) = KeReadStateSemaphore(*v13);
  v15 = v14;
  v16 = SymCryptSizeofIntFromDigits(v14);
  v17 = 2 * v15;
  v18 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)*a2);
  v19 = SymCryptSizeofIntFromDigits(2 * v15);
  if ( !v19 )
  {
    return 32782;
  }
  v20 = v15;
  v21 = v16;
  v22 = (__int64)a7 + v16;
  v23 = SymCryptIntCreate(a7, v16, v20);
  v32 = (void *)SymCryptModElementCreate(v22, (unsigned int)v18, (__int64)*a2);
  v24 = (_DWORD *)(v18 + v22);
  v35 = v18 + v22;
  v25 = v19;
  v33 = SymCryptIntCreate(v24, v19, v17);
  if ( a1 != 2 )
  {
    return 32782;
  }
  v26 = a8 - v19 - v18 - v21;
  v27 = (_QWORD *)(v19 + v35);
  SymCryptModElementToInt((_DWORD *)*v8, a4[1], (__int64)v23, v25 + v35, v26);
  v28 = (__int64)v32;
  SymCryptIntToModElement((__int64)v23, *a2, v32, v27, v26);
  SymCryptModSub(*a2, *a4, v28, v28, (__int64)v27, v26);
  SymCryptModMul(*a2, *a3, v28, v28, (__int64)v27, v26);
  SymCryptModElementToInt(*a2, (__int64)v32, (__int64)v23, (__int64)v27, v26);
  v29 = SymCryptIntFromModulus(*v8);
  SymCryptIntMulMixedSize((__int64)v23, v29, (__int64)v33, (__int64)v27, v26);
  v30 = SymCryptIntCopyMixedSize((__int64)v33, a6);
  if ( !v30 )
  {
    SymCryptModElementToInt((_DWORD *)*v8, a4[1], (__int64)v23, (__int64)v27, v26);
    if ( (unsigned int)SymCryptIntAddMixedSize((__int64)v23, a6, a6) )
    {
      return 32782;
    }
  }
  return v30;
}
