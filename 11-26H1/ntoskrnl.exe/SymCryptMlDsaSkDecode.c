/*
 * XREFs of SymCryptMlDsaSkDecode
 * Callers:
 *     SymCryptMlDsakeySetValue
 * Callees:
 *     memcmp
 *     SymCryptCallbackFree
 *     SymCryptMlDsaExpandA
 *     SymCryptMlDsakeyComputeT
 *     SymCryptMlDsaPkEncode
 *     SymCryptMlDsaTemporariesAllocateAndInitialize
 *     SymCryptMlDsaVectorDecode
 *     SymCryptMlDsaVectorNTT
 *     SymCryptMlDsaVectorSetZero
 *     SymCryptShake256
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptMlDsaSkDecode(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned int v7; // esi
  unsigned __int64 v8; // rax
  unsigned int *v9; // r14
  __int64 v10; // rax
  unsigned __int8 *v11; // r15
  unsigned __int8 *v12; // r13
  __int64 v13; // r12
  __int64 v14; // rax
  _BYTE *v15; // r8
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rbx
  unsigned int v20; // edx
  __int64 v21; // rbx
  _BYTE *v22; // rbx
  _OWORD Buf2[8]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v25; // [rsp+D0h] [rbp+8h]

  v4 = *(_QWORD *)(a4 + 8);
  if ( a2 != *(_DWORD *)(v4 + 44) )
  {
    v7 = 32769;
LABEL_15:
    *(_QWORD *)(a4 + 54) = 0LL;
    *(_QWORD *)(a4 + 62) = 0LL;
    *(_QWORD *)(a4 + 70) = 0LL;
    *(_QWORD *)(a4 + 78) = 0LL;
    SymCryptMlDsaVectorSetZero(*(_BYTE **)(a4 + 200));
    SymCryptMlDsaVectorSetZero(*(_BYTE **)(a4 + 208));
    SymCryptMlDsaVectorSetZero(*(_BYTE **)(a4 + 216));
    return v7;
  }
  v8 = SymCryptMlDsaTemporariesAllocateAndInitialize(v4, 2u, 0, 1u, *(_DWORD *)(v4 + 48));
  v9 = (unsigned int *)v8;
  if ( !v8 )
  {
    v7 = 32783;
    goto LABEL_15;
  }
  v10 = *(_QWORD *)(v8 + 272);
  v11 = (unsigned __int8 *)*((_QWORD *)v9 + 37);
  v12 = *(unsigned __int8 **)v10;
  v13 = *(_QWORD *)(v10 + 8);
  v14 = **((_QWORD **)v9 + 36);
  *(_WORD *)(a4 + 20) = 0;
  *(_QWORD *)(a4 + 22) = 0LL;
  *(_QWORD *)(a4 + 30) = 0LL;
  *(_QWORD *)(a4 + 38) = 0LL;
  *(_QWORD *)(a4 + 46) = 0LL;
  v15 = *(_BYTE **)(a4 + 184);
  v25 = v14;
  *(_OWORD *)(a4 + 86) = *a1;
  *(_OWORD *)(a4 + 102) = a1[1];
  *(_OWORD *)(a4 + 54) = a1[2];
  *(_OWORD *)(a4 + 70) = a1[3];
  v16 = a1[5];
  Buf2[0] = a1[4];
  v17 = a1[6];
  Buf2[1] = v16;
  v18 = a1[7];
  Buf2[2] = v17;
  Buf2[3] = v18;
  v7 = SymCryptMlDsaExpandA((void *)(a4 + 86), 0x20uLL, v15);
  if ( !v7 )
  {
    v19 = (__int64)(a1 + 8);
    v7 = SymCryptMlDsaVectorDecode(
           v19,
           *(unsigned __int8 *)(v4 + 23),
           *(unsigned __int8 *)(v4 + 22),
           *(_BYTE **)(a4 + 200));
    if ( !v7 )
    {
      v20 = *(unsigned __int8 *)(v4 + 23);
      v21 = ((unsigned __int64)((v20 * **(unsigned __int8 **)(a4 + 200)) << 8) >> 3) + v19;
      v7 = SymCryptMlDsaVectorDecode(v21, v20, *(unsigned __int8 *)(v4 + 22), *(_BYTE **)(a4 + 208));
      if ( !v7 )
      {
        v7 = SymCryptMlDsaVectorDecode(
               v21
             + ((32 * *(unsigned __int8 *)(v4 + 23) * (unsigned __int64)**(unsigned __int8 **)(a4 + 208)) & 0x1FFFFFFFFFFFFFFFLL),
               0xDu,
               4096,
               (_BYTE *)v13);
        if ( !v7 )
        {
          SymCryptMlDsaVectorNTT(*(_BYTE **)(a4 + 200));
          SymCryptMlDsaVectorNTT(*(_BYTE **)(a4 + 208));
          SymCryptMlDsakeyComputeT(
            *(unsigned __int8 **)(a4 + 184),
            *(_QWORD *)(a4 + 200),
            *(_QWORD *)(a4 + 208),
            *(_QWORD *)(a4 + 216),
            *(_QWORD *)(a4 + 192),
            v12,
            v25);
          v22 = *(_BYTE **)(a4 + 216);
          if ( memcmp(v22, (const void *)v13, *(unsigned int *)(v13 + 4)) )
          {
LABEL_10:
            v7 = 32780;
            goto LABEL_14;
          }
          SymCryptMlDsaVectorNTT(v22);
          SymCryptMlDsaVectorNTT(*(_BYTE **)(a4 + 192));
          v7 = SymCryptMlDsaPkEncode(a4, v11, *(unsigned int *)(v4 + 48));
          if ( !v7 )
          {
            SymCryptShake256(v11, *(unsigned int *)(v4 + 48), (_BYTE *)(a4 + 118), 0x40uLL);
            if ( memcmp((const void *)(a4 + 118), Buf2, 0x40uLL) )
            {
              goto LABEL_10;
            }
            *(_BYTE *)(a4 + 21) = 1;
          }
        }
      }
    }
  }
LABEL_14:
  SymCryptWipe((__int64)v9, *v9);
  SymCryptCallbackFree((__int64)v9);
  if ( v7 )
  {
    goto LABEL_15;
  }
  return v7;
}
