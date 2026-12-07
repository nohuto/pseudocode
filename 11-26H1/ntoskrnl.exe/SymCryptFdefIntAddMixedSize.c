/*
 * XREFs of SymCryptFdefIntAddMixedSize
 * Callers:
 *     SymCryptIntAddMixedSize
 * Callees:
 *     SymCryptFdefRawAddAsm
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptFdefIntAddMixedSize(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // esi
  unsigned int v7; // ebp
  _QWORD *v9; // r8
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  unsigned int v12; // r15d
  unsigned __int64 v13; // rdi
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned int v16; // ebx
  __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  unsigned int v19; // edx
  unsigned int v20; // r8d
  __int64 v21; // rsi
  __int64 v22; // rcx
  unsigned __int64 v23; // rdi

  v3 = *(_DWORD *)(a1 + 4);
  v5 = *(_DWORD *)(a2 + 4);
  v7 = *(_DWORD *)(a3 + 4);
  v9 = (_QWORD *)(a3 + 32);
  v10 = (_QWORD *)(a2 + 32);
  v11 = (_QWORD *)(a1 + 32);
  if ( v3 >= v5 )
  {
    v12 = 0;
    v13 = SymCryptFdefRawAddAsm(v11, v10, v9, v5);
    v19 = 0;
    v20 = 16 * (v3 - v5);
    if ( v20 )
    {
      v21 = 16 * v5;
      do
      {
        v22 = v19++;
        v23 = *(unsigned int *)(a1 + 4 * v21 + 4 * v22 + 32) + v13;
        *(_DWORD *)(a3 + 4 * v21 + 4 * v22 + 32) = v23;
        v13 = HIDWORD(v23);
      }
      while ( v19 < v20 );
    }
    v5 = v3;
  }
  else
  {
    v12 = 0;
    v13 = SymCryptFdefRawAddAsm(v11, v10, v9, v3);
    v14 = 0;
    v15 = 16 * (v5 - v3);
    if ( v15 )
    {
      v16 = 16 * v3;
      do
      {
        v17 = v14++;
        v18 = *(unsigned int *)(a2 + 4LL * v16 + 4 * v17 + 32) + v13;
        *(_DWORD *)(a3 + 4LL * v16 + 4 * v17 + 32) = v18;
        v13 = HIDWORD(v18);
      }
      while ( v14 < v15 );
    }
  }
  if ( v5 >= v7 )
  {
    return (unsigned int)v13;
  }
  else
  {
    SymCryptWipe(a3 + ((64LL * v5) | 0x20), (v7 - v5) << 6);
    *(_DWORD *)(a3 + 64LL * v5 + 32) = v13;
  }
  return v12;
}
