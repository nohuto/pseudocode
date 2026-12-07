/*
 * XREFs of SymCryptRsakeyCreate
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptRsakeyAllocate
 * Callees:
 *     SymCryptDigitsFromBits
 *     SymCryptModulusCreate
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModulusFromDigits
 *     SymCryptSizeofRsakeyFromParams
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptRsakeyCreate(__int64 a1, unsigned __int64 a2, unsigned int *a3)
{
  __int64 v6; // r14
  unsigned int v7; // edi
  unsigned int v8; // ecx
  int v9; // eax
  unsigned __int64 v10; // rbx
  _DWORD *v11; // rax
  unsigned __int64 v12; // rbx
  __int64 v13; // rdi
  unsigned int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 i; // rdi
  __int64 v18; // rdi

  v6 = 0LL;
  v7 = SymCryptSizeofRsakeyFromParams(a3);
  if ( a2 >= v7 && a3[1] - 256 <= 0xFF00 && a3[3] == 1 && (a3[2] & 0xFFFFFFFD) == 0 )
  {
    v6 = a1;
    SymCryptWipe(a1, a2);
    *(_DWORD *)(a1 + 4) = v7;
    *(_BYTE *)(a1 + 8) = 0;
    v8 = a3[1];
    *(_DWORD *)(a1 + 12) = v8;
    v9 = SymCryptDigitsFromBits(v8);
    *(_DWORD *)(a1 + 20) = v9;
    *(_DWORD *)(a1 + 28) = a3[2];
    *(_DWORD *)(a1 + 24) = a3[3];
    v10 = (unsigned int)SymCryptSizeofModulusFromDigits(v9);
    v11 = SymCryptModulusCreate((_DWORD *)(a1 + 192), v10, *(_DWORD *)(a1 + 20));
    v12 = a1 + 192 + v10;
    *(_QWORD *)(a1 + 120) = v11;
    v13 = 0LL;
    if ( *(_DWORD *)(a1 + 28) )
    {
      do
      {
        *(_QWORD *)(a1 + 8 * v13 + 64) = v12;
        v13 = (unsigned int)(v13 + 1);
        v12 += (unsigned int)SymCryptSizeofModulusFromDigits(*(_DWORD *)(a1 + 20));
        v14 = *(_DWORD *)(a1 + 28);
      }
      while ( (unsigned int)v13 < v14 );
      v15 = 0LL;
      if ( v14 )
      {
        do
        {
          *(_QWORD *)(a1 + 8 * v15 + 80) = v12;
          v15 = (unsigned int)(v15 + 1);
          v12 += ((((a3[1] & 0x1FF) + 511) >> 3) & 0x1FFFFFC0) + ((a3[1] >> 3) & 0x1FFFFFC0);
        }
        while ( (unsigned int)v15 < *(_DWORD *)(a1 + 28) );
      }
    }
    v16 = *(_DWORD *)(a1 + 24);
    for ( i = 0LL; (unsigned int)i < v16; v16 = *(_DWORD *)(a1 + 24) )
    {
      *(_QWORD *)(a1 + 8 * i + 96) = v12;
      i = (unsigned int)(i + 1);
      v12 += (unsigned int)SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 20));
    }
    v18 = 0LL;
    if ( *(_DWORD *)(a1 + 28) * v16 )
    {
      do
      {
        *(_QWORD *)(a1 + 8 * v18 + 104) = v12;
        v18 = (unsigned int)(v18 + 1);
        v12 += (unsigned int)SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 20));
      }
      while ( (unsigned int)v18 < *(_DWORD *)(a1 + 24) * *(_DWORD *)(a1 + 28) );
    }
  }
  return v6;
}
