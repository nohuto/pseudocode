/*
 * XREFs of MiSimpleInsertHugeRange
 * Callers:
 *     MiCanBeginHugeIoPageAccessor
 *     MiInsertHugeRangeInList
 * Callees:
 *     MiUpdateHugeRangeZeroFreeBitmap
 */

unsigned __int64 *__fastcall MiSimpleInsertHugeRange(unsigned __int64 *a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // r13
  __int64 v6; // rdi
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rbx
  __int64 v14; // r15
  unsigned __int64 v15; // rcx
  unsigned __int64 *v16; // r11
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  __int64 v19; // r14
  __int64 v20; // r8
  __int64 v21; // rsi
  unsigned __int64 v22; // rax
  unsigned __int64 *result; // rax

  v4 = qword_140E2EFC0;
  v6 = a3 & 0x3FFFFF;
  v8 = *(_QWORD *)(qword_140E2EFC0 + 8 * (a3 & 0x3FFFFF));
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v9 = v8 & 0xFFFFFFFFFFFFFFF8uLL | 2;
    }
    else
    {
      v9 = v8 & 0xFFFFFFFFFFFFFFF8uLL | 4;
    }
  }
  else
  {
    v9 = v8 & 0xFFFFFFFFFFFFFFF8uLL | 1;
  }
  v10 = *a1;
  v11 = *a1 >> 15;
  v12 = v9 & 7;
  if ( (v11 & 0x3FFFFF) != 0 )
  {
    v13 = *a1;
    if ( v12 == 1 )
    {
LABEL_19:
      *(_QWORD *)(qword_140E2EFC0 + 8 * v6) = ((v11 & 0x3FFFFF) << 15) ^ ((-(__int64)(a4 != 0) & 0x800000000000000LL)
                                                                        - 0x7FFFFFFFFFF8001LL) & v9;
      *(_QWORD *)(qword_140E2EFC0 + 8 * (v11 & 0x3FFFFF)) = (a3 << 37) ^ (*(_QWORD *)(qword_140E2EFC0
                                                                                    + 8 * (v11 & 0x3FFFFF)) ^ (a3 << 37)) & 0xF800001FFFFFFFFFuLL;
      v13 = (a3 << 15) ^ ((a3 << 15) ^ v10) & 0xFFFFFFE000007FFFuLL;
    }
    else
    {
      v14 = ((-(__int64)(a4 != 0) & 0x7FFFFE000008000LL) - 0x7FFFFE000000001LL) & v9;
      v15 = (v10 >> 37) & 0x3FFFFF;
      v16 = (unsigned __int64 *)(qword_140E2EFC0 + 8 * v15);
      v17 = *v16;
      if ( (v14 & 0x800000000000000LL) == 0 )
      {
        while ( 1 )
        {
          v17 = *v16;
          if ( (*v16 & 0x800000000000000LL) == 0 )
          {
            break;
          }
          v18 = v17 >> 37;
          if ( (v18 & 0x3FFFFF) == 0 )
          {
            goto LABEL_19;
          }
          v15 = v18 ^ (v18 ^ v15) & 0xFFFFFFFFFFC00000uLL;
          v16 = (unsigned __int64 *)(qword_140E2EFC0 + 8 * (v18 & 0x3FFFFF));
        }
      }
      v19 = (v17 >> 15) & 0x3FFFFF;
      v20 = (-(__int64)(a4 != 0) & 0x800000000000000LL) - 0x7FFFFFFFFFF8001LL;
      v21 = a3 << 37;
      if ( v19 )
      {
        *(_QWORD *)(qword_140E2EFC0 + 8 * v19) = v21 ^ (*(_QWORD *)(qword_140E2EFC0 + 8 * v19) ^ v21) & 0xF800001FFFFFFFFFuLL;
        v22 = (v17 >> 15 << 15) ^ ((v17 >> 15 << 15) ^ v14) & 0xFFFFFFE000007FFFuLL;
      }
      else
      {
        v22 = v20 & v9;
        v13 = v21 ^ (v10 ^ v21) & 0xF800001FFFFFFFFFuLL;
      }
      *(_QWORD *)(v4 + 8 * v6) = (v15 << 37) ^ (v22 ^ (v15 << 37)) & 0xF800001FFFFFFFFFuLL;
      *v16 = (a3 << 15) ^ (v17 ^ (a3 << 15)) & 0xFFFFFFE000007FFFuLL;
    }
  }
  else
  {
    v13 = v10 & 0xF800000000007FFFuLL | ((v6 | (v6 << 22)) << 15);
    *(_QWORD *)(qword_140E2EFC0 + 8 * v6) = ((-(__int64)(a4 != 0) & 0x800000000000000LL) - 0x7FFFFFFFFFF8001LL) & v9;
    if ( v12 != 4 )
    {
      MiUpdateHugeRangeZeroFreeBitmap(a3, a2, 1);
    }
  }
  result = a1;
  *a1 = v13;
  return result;
}
