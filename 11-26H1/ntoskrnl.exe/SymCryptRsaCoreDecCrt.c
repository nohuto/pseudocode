/*
 * XREFs of SymCryptRsaCoreDecCrt
 * Callers:
 *     SymCryptRsaPkcs1Sign
 * Callees:
 *     __security_check_cookie
 *     SymCryptCrtSolve
 *     SymCryptDivisorFromModulus
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntGetValue
 *     SymCryptIntIsEqual
 *     SymCryptIntSetValue
 *     SymCryptIntSetValueUint64
 *     SymCryptIntToModElement
 *     SymCryptModElementCreate
 *     SymCryptModElementToInt
 *     SymCryptModExp
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptRsaCoreDecCrt(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        int a5,
        _BYTE *a6,
        unsigned __int64 a7,
        _DWORD *a8,
        unsigned __int64 a9)
{
  bool v9; // zf
  int v10; // r15d
  __int64 result; // rax
  __int64 v13; // rbp
  unsigned int v14; // eax
  unsigned int v15; // r10d
  __int64 v16; // r9
  __int64 i; // r14
  __int64 v18; // r13
  __int64 v19; // r12
  _DWORD *v20; // rbx
  unsigned __int64 v21; // rsi
  _DWORD *v22; // rax
  unsigned __int64 v23; // rsi
  _DWORD *v24; // rbp
  __int64 j; // r14
  __int64 v26; // rax
  _DWORD *v27; // rax
  __int64 v28; // r8
  char *v29; // rbx
  __int64 v30; // rsi
  void *v31; // r12
  __int64 v32; // r14
  __int64 v33; // rsi
  char *v34; // rbp
  unsigned int v35; // ecx
  _DWORD *v36; // rax
  _DWORD *v37; // rbx
  unsigned int v38; // eax
  __int64 v39; // rbx
  unsigned int v40; // [rsp+40h] [rbp-A8h]
  _DWORD *v42; // [rsp+48h] [rbp-A0h]
  __int64 v43; // [rsp+50h] [rbp-98h]
  _DWORD *v46; // [rsp+68h] [rbp-80h]
  _DWORD *v47; // [rsp+78h] [rbp-70h]
  __int128 v48; // [rsp+80h] [rbp-68h] BYREF

  v9 = *(_BYTE *)(a1 + 8) == 0;
  v10 = a4;
  v48 = 0LL;
  v47 = 0LL;
  if ( v9 )
  {
    return 32782LL;
  }
  result = SymCryptRsaCoreVerifyInput(a1, a2, a3, a4, a7, a8);
  if ( !(_DWORD)result )
  {
    if ( *(_DWORD *)(a1 + 28) > 2u )
    {
      return 32782LL;
    }
    v13 = (unsigned int)SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 20));
    v14 = SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 48));
    v15 = *(_DWORD *)(a1 + 28);
    v16 = 0LL;
    for ( i = v14; (unsigned int)v16 < v15; v16 = (unsigned int)(v16 + 1) )
    {
      *((_DWORD *)&v47 + v16) = ((*(_DWORD *)(a1 + 4 * v16 + 32) >> 9)
                               + (((*(_DWORD *)(a1 + 4 * v16 + 32) & 0x1FFu) + 511) >> 9)) << 6;
    }
    v40 = SymCryptSizeofModElementFromModulus(*(_QWORD *)(a1 + 120));
    v46 = SymCryptIntCreate(a8, a9, *(_DWORD *)(a1 + 20));
    v18 = (__int64)v46;
    v19 = v13;
    v20 = (_DWORD *)((char *)a8 + 2 * v13);
    v21 = a9 - v13 - v13;
    v42 = SymCryptIntCreate((_DWORD *)((char *)a8 + v13), a9 - v13, *(_DWORD *)(a1 + 20));
    v22 = SymCryptIntCreate(v20, v21, *(_DWORD *)(a1 + 48));
    v23 = v21 - i;
    v43 = (__int64)v22;
    v24 = (_DWORD *)((char *)v20 + i);
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 28); v23 -= v26 )
    {
      *((_QWORD *)&v48 + j) = SymCryptModElementCreate((__int64)v24, v23, *(_QWORD *)(a1 + 8 * j + 128));
      v26 = *((unsigned int *)&v47 + j);
      j = (unsigned int)(j + 1);
      v24 = (_DWORD *)((char *)v24 + v26);
    }
    v27 = SymCryptIntCreate(v24, v23, *(_DWORD *)(a1 + 20));
    v28 = *(_QWORD *)(a1 + 120);
    v29 = (char *)v24 + v19;
    v30 = v23 - v19;
    v47 = v27;
    v31 = (void *)SymCryptModElementCreate((__int64)v24 + v19, v30, v28);
    result = SymCryptIntSetValue(a2, a3, v10, (__int64)v42);
    if ( !(_DWORD)result )
    {
      v32 = 0LL;
      v33 = v30 - v40;
      v34 = &v29[v40];
      v35 = *(_DWORD *)(a1 + 28);
      if ( v35 )
      {
        do
        {
          v36 = (_DWORD *)SymCryptDivisorFromModulus(*(_QWORD *)(a1 + 8 * v32 + 128));
          SymCryptIntDivMod((__int64)v42, v36, 0LL, v43, v34, v33);
          SymCryptIntToModElement(v43, *(_DWORD **)(a1 + 8 * v32 + 128), *((void **)&v48 + v32), v34, v33);
          SymCryptModExp(
            *(_DWORD **)(a1 + 8 * v32 + 128),
            *((const void **)&v48 + v32),
            *(_QWORD *)(a1 + 8 * v32 + 168),
            *(_DWORD *)(a1 + 4 * v32 + 32),
            0,
            *((unsigned int **)&v48 + v32),
            (__int64)v34,
            v33);
          v35 = *(_DWORD *)(a1 + 28);
          v32 = (unsigned int)(v32 + 1);
        }
        while ( (unsigned int)v32 < v35 );
        v10 = a4;
        v18 = (__int64)v46;
      }
      result = SymCryptCrtSolve(v35, (PKTIMER *)(a1 + 128), (__int64 *)(a1 + 144), (__int64 *)&v48, 0, v18, v34, v33);
      if ( !(_DWORD)result )
      {
        SymCryptIntToModElement(v18, *(_DWORD **)(a1 + 120), v31, v34, v33);
        SymCryptIntSetValueUint64(*(_QWORD *)(a1 + 56), v43);
        v37 = *(_DWORD **)(a1 + 120);
        v38 = SymCryptIntBitsizeOfValue(v43);
        SymCryptModExp(v37, v31, v43, v38, 1, (unsigned int *)v31, (__int64)v34, v33);
        v39 = (__int64)v47;
        SymCryptModElementToInt(*(PKTIMER *)(a1 + 120), (__int64)v31, (__int64)v47, (__int64)v34, v33);
        if ( (unsigned int)SymCryptIntIsEqual((__int64)v42, v39) )
        {
          return SymCryptIntGetValue(v18, a6, a7, v10);
        }
        else
        {
          return 32778LL;
        }
      }
    }
  }
  return result;
}
