/*
 * XREFs of SymCryptMlDsaPkDecode
 * Callers:
 *     SymCryptMlDsakeySetValue
 * Callees:
 *     SymCryptCallbackFree
 *     SymCryptMlDsaExpandA
 *     SymCryptMlDsaPolyElementDecode
 *     SymCryptMlDsaTemporariesAllocateAndInitialize
 *     SymCryptMlDsaVectorNTT
 *     SymCryptMlDsaVectorSetZero
 *     SymCryptShake128Append
 *     SymCryptShake256Init
 *     SymCryptShake256Result
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptMlDsaPkDecode(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  unsigned int v7; // esi
  unsigned int *v8; // rdi
  __int128 *v9; // r12
  _BYTE *v10; // rcx
  unsigned int v11; // r15d
  __int128 *v12; // rax
  __int128 *v13; // rcx
  __int64 v14; // rdx
  __int128 v15; // xmm0

  v6 = *(_QWORD *)(a4 + 8);
  if ( a2 == *(_DWORD *)(v6 + 48) )
  {
    v8 = (unsigned int *)SymCryptMlDsaTemporariesAllocateAndInitialize(v6, 0, 0, 0, 320);
    if ( v8 )
    {
      if ( *(_BYTE *)(a4 + 20) )
      {
        *(_QWORD *)(a4 + 22) = 0LL;
        *(_QWORD *)(a4 + 30) = 0LL;
        *(_QWORD *)(a4 + 38) = 0LL;
        *(_QWORD *)(a4 + 46) = 0LL;
        *(_BYTE *)(a4 + 20) = 0;
      }
      if ( *(_BYTE *)(a4 + 21) )
      {
        *(_QWORD *)(a4 + 54) = 0LL;
        *(_QWORD *)(a4 + 62) = 0LL;
        *(_QWORD *)(a4 + 70) = 0LL;
        *(_QWORD *)(a4 + 78) = 0LL;
        SymCryptMlDsaVectorSetZero(*(_BYTE **)(a4 + 200));
        SymCryptMlDsaVectorSetZero(*(_BYTE **)(a4 + 208));
        SymCryptMlDsaVectorSetZero(*(_BYTE **)(a4 + 216));
        *(_BYTE *)(a4 + 21) = 0;
      }
      *(_OWORD *)(a4 + 86) = *a1;
      v9 = a1 + 2;
      *(_OWORD *)(a4 + 102) = a1[1];
      SymCryptShake256Init((__int64)(v8 + 8));
      SymCryptShake128Append((__int64)(v8 + 8), (unsigned __int8 *)(a4 + 86), 0x20uLL);
      v10 = *(_BYTE **)(a4 + 192);
      v11 = 0;
      if ( *v10 )
      {
        while ( 1 )
        {
          v12 = (__int128 *)*((_QWORD *)v8 + 37);
          v13 = v9;
          v14 = 2LL;
          do
          {
            v15 = *v13;
            v13 += 8;
            *v12 = v15;
            v12 += 8;
            *(v12 - 7) = *(v13 - 7);
            *(v12 - 6) = *(v13 - 6);
            *(v12 - 5) = *(v13 - 5);
            *(v12 - 4) = *(v13 - 4);
            *(v12 - 3) = *(v13 - 3);
            *(v12 - 2) = *(v13 - 2);
            *(v12 - 1) = *(v13 - 1);
            --v14;
          }
          while ( v14 );
          *v12 = *v13;
          v12[1] = v13[1];
          v12[2] = v13[2];
          v12[3] = v13[3];
          v7 = SymCryptMlDsaPolyElementDecode(
                 *((_QWORD *)v8 + 37),
                 0xAu,
                 0,
                 *(_QWORD *)(a4 + 192) + (((unsigned __int64)v11 << 10) | 8));
          if ( v7 )
          {
            break;
          }
          SymCryptShake128Append((__int64)(v8 + 8), *((unsigned __int8 **)v8 + 37), 0x140uLL);
          v10 = *(_BYTE **)(a4 + 192);
          v9 += 20;
          if ( ++v11 >= (unsigned __int8)*v10 )
          {
            goto LABEL_14;
          }
        }
      }
      else
      {
LABEL_14:
        SymCryptMlDsaVectorNTT(v10);
        v7 = SymCryptMlDsaExpandA((void *)(a4 + 86), 0x20uLL, *(_BYTE **)(a4 + 184));
        if ( !v7 )
        {
          SymCryptShake256Result((__int64)(v8 + 8), (_BYTE *)(a4 + 118));
        }
      }
      SymCryptWipe((__int64)v8, *v8);
      SymCryptCallbackFree((__int64)v8);
    }
    else
    {
      return 32783;
    }
  }
  else
  {
    return 32769;
  }
  return v7;
}
