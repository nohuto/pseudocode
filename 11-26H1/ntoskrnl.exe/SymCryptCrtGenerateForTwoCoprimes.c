/*
 * XREFs of SymCryptCrtGenerateForTwoCoprimes
 * Callers:
 *     SymCryptCrtGenerateInverses
 * Callees:
 *     KeReadStateSemaphore
 *     SymCryptIntCreate
 *     SymCryptIntExtendedGcd
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntToModElement
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptCrtGenerateForTwoCoprimes(
        _KTIMER *a1,
        _KTIMER *a2,
        unsigned int a3,
        void *a4,
        void *a5,
        _DWORD *a6,
        __int64 a7)
{
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  _KTIMER *v12; // rcx
  int v13; // eax
  int v14; // edi
  unsigned __int64 v15; // r13
  _DWORD *v16; // rbp
  _DWORD *v17; // r14
  __int64 v18; // rax
  char ValueLsbits32; // al
  __int64 v20; // rcx
  char v21; // bl
  __int64 v22; // rcx
  unsigned int v23; // esi
  char *v24; // r9
  void *v25; // r8
  LONG *p_LockNV; // rdx
  __int64 v28; // [rsp+20h] [rbp-88h]
  char *v29; // [rsp+50h] [rbp-58h]
  _KTIMER *v30; // [rsp+58h] [rbp-50h]
  _KTIMER *v31; // [rsp+60h] [rbp-48h]
  char v34; // [rsp+D8h] [rbp+30h]

  LOBYTE(v9) = KeReadStateSemaphore(a1);
  v10 = v9;
  LOBYTE(v11) = KeReadStateSemaphore(a2);
  v12 = a1;
  if ( v10 <= v11 )
  {
    v12 = a2;
  }
  LOBYTE(v13) = KeReadStateSemaphore(v12);
  v14 = v13;
  v15 = (unsigned int)SymCryptSizeofIntFromDigits(v13);
  v16 = SymCryptIntCreate(a6, v15, v14);
  v29 = (char *)a6 + v15;
  v17 = SymCryptIntCreate((_DWORD *)((char *)a6 + v15), (unsigned int)v15, v14);
  v18 = SymCryptIntFromModulus((__int64)a1);
  ValueLsbits32 = SymCryptIntGetValueLsbits32(v18);
  v20 = (__int64)a2;
  v21 = ValueLsbits32 & 1;
  v34 = ValueLsbits32 & 1;
  if ( (ValueLsbits32 & 1) == 0 )
  {
    v20 = (__int64)a1;
  }
  v31 = (_KTIMER *)SymCryptIntFromModulus(v20);
  v22 = (__int64)a1;
  if ( !v21 )
  {
    v22 = (__int64)a2;
  }
  v30 = (_KTIMER *)SymCryptIntFromModulus(v22);
  if ( (unsigned int)SymCryptIntIsEqualUint32((__int64)v31, 0) || (SymCryptIntGetValueLsbits32((__int64)v30) & 1) == 0 )
  {
    return 32782;
  }
  else
  {
    v23 = 0;
    SymCryptIntExtendedGcd(v31, v30, a3, 0LL, 0LL, (__int64)v16, (__int64)v17, &v29[v15], a7 - 2 * v15);
    v24 = &v29[v15];
    v28 = a7 - 2 * v15;
    if ( v34 )
    {
      SymCryptIntToModElement((__int64)v17, a2, a5, v24, v28);
      v25 = a4;
      p_LockNV = &a1->Header.LockNV;
    }
    else
    {
      SymCryptIntToModElement((__int64)v17, a1, a4, v24, v28);
      v25 = a5;
      p_LockNV = &a2->Header.LockNV;
    }
    SymCryptIntToModElement((__int64)v16, p_LockNV, v25, &v29[v15], a7 - 2 * v15);
  }
  return v23;
}
