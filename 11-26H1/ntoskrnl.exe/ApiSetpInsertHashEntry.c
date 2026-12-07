/*
 * XREFs of ApiSetpInsertHashEntry
 * Callers:
 *     ApiSetSchemaExpander_InsertContractEntry
 *     ApiSetSchemaExpander_InsertExtensionNameEntry
 *     ApiSetSchemaExpander_InsertGroupContractEntry
 *     ApiSetSchemaExpander_InsertHostEntry
 *     ApiSetSchemaExpander_InsertSemverContractEntry
 * Callees:
 *     ApiSetpFindHashInsertionPoint_V7
 *     ApiSetpGetSearchKeyHashPair
 *     memmove
 *     memset_0
 */

__int64 __fastcall ApiSetpInsertHashEntry(__int64 a1, unsigned int *a2, unsigned __int16 a3, __int64 a4, char a5)
{
  __int64 v5; // rsi
  __int64 v6; // r12
  __int64 result; // rax
  int v10; // r13d
  unsigned __int16 v11; // dx
  __int64 v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // r14
  unsigned __int16 v18; // r8
  __int64 v19; // r9
  _DWORD *v20; // rdx
  _DWORD *v21; // r11
  size_t v22; // r8
  int *v23; // rbx
  _WORD v24[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-Ch] BYREF
  int v26; // [rsp+38h] [rbp-8h] BYREF
  unsigned __int16 v27; // [rsp+88h] [rbp+48h] BYREF
  __int16 v28; // [rsp+90h] [rbp+50h] BYREF

  v5 = *((unsigned __int16 *)a2 + 2);
  v6 = a3;
  if ( a3 != (_WORD)v5 )
  {
    return 3221225701LL;
  }
  v25 = 0;
  v26 = 0;
  ApiSetpGetSearchKeyHashPair(a1, a2, a4, a5, (int *)&v25, &v26);
  v24[0] = 0;
  v27 = 0;
  v28 = 0;
  result = ApiSetpFindHashInsertionPoint_V7(a1, (__int64)a2, v25, v24, &v27, &v28);
  if ( (int)result < 0 )
  {
    return result;
  }
  v10 = v26;
  if ( !v28 || (v11 = v27, v27 >= (unsigned __int16)(v27 + v28)) )
  {
LABEL_7:
    v12 = v24[0];
    if ( (_DWORD)v5 != v24[0] )
    {
      memmove(
        (void *)(a1 + 8LL * v24[0] + 8 + *a2 + (v5 + 1) * *((unsigned __int8 *)a2 + 8) - *(unsigned __int16 *)(a1 + 18)),
        (const void *)(a1 + 8LL * v24[0] + *a2 + v5 * *((unsigned __int8 *)a2 + 8) - *(unsigned __int16 *)(a1 + 18)),
        8LL * ((unsigned int)v5 - v24[0]));
    }
    v13 = *a2;
    v14 = a1
        + *((unsigned __int8 *)a2 + 8) * (*((unsigned __int16 *)a2 + 2) + 1LL)
        - *(unsigned __int16 *)(a1 + 18)
        + 8 * v12;
    *(_DWORD *)(v13 + v14) = v25;
    *(_DWORD *)(v13 + v14 + 4) = v6;
    if ( (_DWORD)v12 )
    {
      memmove(
        (void *)(a1
               + *a2
               + *((unsigned __int8 *)a2 + 8) * (*((unsigned __int16 *)a2 + 2) + 1LL)
               - *(unsigned __int16 *)(a1 + 18)),
        (const void *)(a1
                     + *a2
                     + *((unsigned __int16 *)a2 + 2) * (unsigned __int64)*((unsigned __int8 *)a2 + 8)
                     - *(unsigned __int16 *)(a1 + 18)),
        8 * v12);
    }
    v15 = *((unsigned __int16 *)a2 + 2);
    if ( !(_WORD)v15
      || (v16 = *(unsigned __int16 *)(a1 + 18),
          v17 = *a2,
          v18 = 1,
          v19 = *((unsigned __int8 *)a2 + 8) * (v15 + 1),
          v20 = (_DWORD *)(a1 + v17 + v19 - v16),
          (unsigned __int16)(v15 + 1) <= 1u) )
    {
LABEL_15:
      v22 = *((unsigned __int8 *)a2 + 8);
      v23 = (int *)(a1 + v22 * v6 - *(unsigned __int16 *)(a1 + 18) + *a2);
      memset_0(v23, 0, v22);
      result = 0LL;
      *v23 = v10;
      return result;
    }
    while ( 1 )
    {
      v21 = (_DWORD *)(a1 + v17 + v19 + 8LL * v18 - v16);
      if ( *v20 > *v21 )
      {
        return 3221225701LL;
      }
      ++v18;
      v20 = v21;
      if ( v18 >= (unsigned __int16)(v15 + 1) )
      {
        goto LABEL_15;
      }
    }
  }
  while ( *(_DWORD *)(a1
                    + *a2
                    + *((unsigned __int8 *)a2 + 8)
                    * (unsigned __int64)*(unsigned __int16 *)(a1
                                                            + *a2
                                                            + (_DWORD)v5 * *((unsigned __int8 *)a2 + 8)
                                                            + 8LL * v11
                                                            - *(unsigned __int16 *)(a1 + 18)
                                                            + 4)
                    - *(unsigned __int16 *)(a1 + 18)) != v26 )
  {
    if ( ++v11 >= (unsigned __int16)(v27 + v28) )
    {
      goto LABEL_7;
    }
  }
  return 3221225661LL;
}
