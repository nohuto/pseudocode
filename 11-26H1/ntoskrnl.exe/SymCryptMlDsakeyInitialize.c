/*
 * XREFs of SymCryptMlDsakeyInitialize
 * Callers:
 *     SymCryptMlDsakeyAllocate
 * Callees:
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptMlDsakeyInitialize(__int64 a1, __int64 a2, unsigned int a3)
{
  char v3; // r12
  char v5; // bp
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v11; // rcx
  _BYTE *v12; // rax
  _BYTE *v13; // rax
  __int64 v14; // rcx
  _BYTE *v15; // rax

  v3 = *(_BYTE *)(a1 + 20);
  v5 = *(_BYTE *)(a1 + 21);
  v7 = *(unsigned int *)(a1 + 16);
  v8 = *(unsigned int *)(a1 + 8);
  v9 = *(unsigned int *)(a1 + 12);
  SymCryptWipe(a2, a3);
  *(_QWORD *)(a2 + 8) = a1;
  *(_DWORD *)(a2 + 16) = a3;
  v11 = v7 + a2 + v8;
  *(_BYTE *)(a2 + 233) = v5;
  *(_BYTE *)(a2 + 232) = v3;
  *(_DWORD *)(a2 + 236) = v7;
  *(_QWORD *)(a2 + 184) = a2 + 232;
  v12 = (_BYTE *)(v7 + a2 + 232);
  *v12 = v3;
  *(_DWORD *)(v7 + a2 + 236) = v8;
  *(_QWORD *)(a2 + 192) = v12;
  *(_BYTE *)(v11 + 232) = v5;
  *(_DWORD *)(v11 + 236) = v9;
  *(_QWORD *)(a2 + 200) = v11 + 232;
  v13 = (_BYTE *)(v11 + v9 + 232);
  *(_DWORD *)(v9 + v11 + 236) = v8;
  v14 = v7 + a2 + 2 * v8;
  *v13 = v3;
  *(_QWORD *)(a2 + 208) = v13;
  v15 = (_BYTE *)(v14 + v9 + 232);
  *(_DWORD *)(v9 + v14 + 236) = v8;
  *v15 = v3;
  *(_QWORD *)(a2 + 216) = v15;
  return a2;
}
