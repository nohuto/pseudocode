/*
 * XREFs of SymCryptFdefIntSubMixedSize
 * Callers:
 *     SymCryptIntSubMixedSize
 * Callees:
 *     SymCryptFdefRawNeg
 *     SymCryptFdefRawSubAsm
 */

__int64 __fastcall SymCryptFdefIntSubMixedSize(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r12d
  unsigned int v5; // ebp
  int v7; // r14d
  _QWORD *v9; // r8
  _QWORD *v10; // rdx
  unsigned __int64 *v11; // rcx
  BOOL v12; // eax
  unsigned int v13; // r8d
  BOOL v14; // eax
  __int64 v15; // r9
  unsigned int v16; // r10d
  unsigned int v17; // ebp
  __int64 v18; // rdi
  unsigned __int64 v19; // rcx
  unsigned int v20; // ebp
  unsigned int v21; // r14d
  _DWORD *v22; // rdi
  __int64 i; // rcx

  v3 = *(_DWORD *)(a1 + 4);
  v5 = *(_DWORD *)(a2 + 4);
  v7 = *(_DWORD *)(a3 + 4);
  v9 = (_QWORD *)(a3 + 32);
  v10 = (_QWORD *)(a2 + 32);
  v11 = (unsigned __int64 *)(a1 + 32);
  if ( v3 >= v5 )
  {
    v14 = SymCryptFdefRawSubAsm(v11, v10, v9, v5);
    v15 = 0LL;
    v13 = v14;
    v16 = 16 * (v3 - v5);
    if ( v16 )
    {
      v17 = 16 * v5;
      v18 = a1 + 4LL * v17;
      do
      {
        v19 = *(unsigned int *)(v18 + 4 * v15 + 32) - (unsigned __int64)v13;
        *(_DWORD *)(a3 + 4LL * v17 + 4 * v15 + 32) = v19;
        v15 = (unsigned int)(v15 + 1);
        v13 = BYTE4(v19) & 1;
      }
      while ( (unsigned int)v15 < v16 );
    }
    v5 = v3;
  }
  else
  {
    v12 = SymCryptFdefRawSubAsm(v11, v10, v9, v3);
    v13 = SymCryptFdefRawNeg(((64LL * v3) | 0x20) + a2, v12, a3 + ((64LL * v3) | 0x20), v5 - v3);
  }
  v20 = 16 * v5;
  v21 = 16 * v7;
  if ( v20 < v21 )
  {
    v22 = (_DWORD *)(a3 + ((4LL * v20) | 0x20));
    for ( i = v21 - v20; i; --i )
    {
      *v22++ = -v13;
    }
  }
  return v13;
}
