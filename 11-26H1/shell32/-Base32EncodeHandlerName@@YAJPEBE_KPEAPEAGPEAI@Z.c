/*
 * XREFs of ?Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z @ 0x180420798
 * Callers:
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x180420A5C (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A718C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _o_ceil_0 @ 0x1802ABA6C (_o_ceil_0.c)
 */

__int64 __fastcall Base32EncodeHandlerName(
        const unsigned __int8 *a1,
        __int64 a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // r12d
  __int64 v10; // r9
  __int64 v11; // r10
  unsigned __int64 v12; // r8
  __int64 v13; // r11
  unsigned __int8 v14; // di
  __int64 v15; // rsi
  unsigned __int8 v16; // r11
  __int64 v17; // r8
  unsigned __int8 v18; // di
  __int64 v19; // r11
  unsigned __int8 v20; // r8
  int v21; // eax
  __int64 v23; // [rsp+20h] [rbp-48h]

  o_ceil_0();
  *a4 = (int)51.2;
  v9 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, 0LL, (unsigned int)(int)51.2, v23, a3);
  if ( v9 < 0 )
  {
    *a4 = 0;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    do
    {
      if ( (unsigned int)v10 >= *a4 )
        break;
      v12 = a1[v11];
      v13 = (unsigned int)(v11 + 1);
      v14 = (unsigned int)v13 >= 0x20 ? 0 : a1[v13];
      (*a3)[v10] = a0123456789abcd_0[v12 >> 3];
      (*a3)[(unsigned int)(v10 + 1)] = a0123456789abcd_0[((unsigned __int64)v14 >> 6) | (unsigned __int8)(4 * (v12 & 7))];
      if ( (unsigned int)v13 >= 0x20 )
      {
        v21 = 2;
      }
      else
      {
        v15 = (unsigned int)(v11 + 2);
        v16 = (unsigned int)v15 >= 0x20 ? 0 : a1[v15];
        (*a3)[(unsigned int)(v10 + 2)] = a0123456789abcd_0[((unsigned __int64)v14 >> 1) & 0x1F];
        (*a3)[(unsigned int)(v10 + 3)] = a0123456789abcd_0[((unsigned __int64)v16 >> 4) | (unsigned __int8)(16 * (v14 & 1))];
        if ( (unsigned int)v15 >= 0x20 )
        {
          v21 = 4;
        }
        else
        {
          v17 = (unsigned int)(v11 + 3);
          v18 = (unsigned int)v17 >= 0x20 ? 0 : a1[v17];
          (*a3)[(unsigned int)(v10 + 4)] = a0123456789abcd_0[((unsigned __int64)v18 >> 7) | (unsigned __int8)(2 * (v16 & 0xF))];
          if ( (unsigned int)v17 >= 0x20 )
          {
            v21 = 5;
          }
          else
          {
            v19 = (unsigned int)(v11 + 4);
            v20 = (unsigned int)v19 >= 0x20 ? 0 : a1[v19];
            (*a3)[(unsigned int)(v10 + 5)] = a0123456789abcd_0[((unsigned __int64)v18 >> 2) & 0x1F];
            (*a3)[(unsigned int)(v10 + 6)] = a0123456789abcd_0[((unsigned __int64)v20 >> 5) | (unsigned __int8)(8 * (v18 & 3))];
            if ( (unsigned int)v19 >= 0x20 )
            {
              v21 = 7;
            }
            else
            {
              (*a3)[(unsigned int)(v10 + 7)] = a0123456789abcd_0[v20 & 0x1F];
              v21 = 8;
            }
          }
        }
      }
      v11 = (unsigned int)(v11 + 5);
      v10 = (unsigned int)(v21 + v10);
    }
    while ( (unsigned int)v11 < 0x20 );
  }
  return (unsigned int)v9;
}
