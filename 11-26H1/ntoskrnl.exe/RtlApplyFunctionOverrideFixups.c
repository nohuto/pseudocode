/*
 * XREFs of RtlApplyFunctionOverrideFixups
 * Callers:
 *     MiPerformFixups
 *     RtlApplyFunctionOverrideFixupsToImage
 * Callees:
 *     ?RtlpGetFunctionOverrideIndex@@YAPEBU_RTL_FUNCTION_OVERRIDE_INDEX@@PEBU_RTL_FUNCTION_OVERRIDE_INFORMATION@@K@Z
 */

__int64 __fastcall RtlApplyFunctionOverrideFixups(
        const struct _RTL_FUNCTION_OVERRIDE_INFORMATION *a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        char a5)
{
  char v5; // si
  const struct _RTL_FUNCTION_OVERRIDE_INDEX *FunctionOverrideIndex; // r13
  __int64 result; // rax
  unsigned int v11; // r12d
  unsigned int v12; // edi
  __int64 v13; // r10
  unsigned __int16 v14; // r8
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // bx
  __int16 v18; // r11
  unsigned int v19; // r9d
  unsigned int v20; // ecx
  int v21; // eax
  int v22; // eax
  int v23; // ecx
  unsigned int v24; // edi
  unsigned int v25; // esi
  char v26; // r10
  int v27; // edx
  unsigned int v28; // r9d
  int v29; // edx
  __int64 v30; // r10
  __int64 v31; // rcx
  bool v32; // cc
  unsigned __int16 v33; // r8
  unsigned __int16 v34; // cx
  bool v35; // cc
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  const struct _RTL_FUNCTION_OVERRIDE_INDEX *v39; // [rsp+20h] [rbp-48h]
  unsigned int v40; // [rsp+78h] [rbp+10h]

  v5 = a4;
  FunctionOverrideIndex = RtlpGetFunctionOverrideIndex(a1, a2);
  v39 = FunctionOverrideIndex;
  result = 0LL;
  v11 = 0;
  if ( *(_DWORD *)FunctionOverrideIndex )
  {
    v12 = a2 << 12;
    v40 = v12;
    do
    {
      v13 = *(_QWORD *)((char *)a1 + (a5 != 0 ? 8 : 0) + 8);
      v14 = *((_WORD *)FunctionOverrideIndex + 4 * v11 + 3);
      v15 = *((_WORD *)FunctionOverrideIndex + 4 * v11 + 2);
      v16 = v15 >> 12;
      v17 = v15 & 0xFFF;
      v18 = v14 & 7;
      v19 = *((_DWORD *)a1 + 4 * *((unsigned int *)FunctionOverrideIndex + 2 * v11 + 2) + 10);
      if ( a5 )
      {
        v20 = *((_DWORD *)a1 + 4 * *((unsigned int *)FunctionOverrideIndex + 2 * v11 + 2) + 12);
        v21 = *((_DWORD *)a1 + 4 * *((unsigned int *)FunctionOverrideIndex + 2 * v11 + 2) + 13) >> 1;
      }
      else
      {
        v20 = *((_DWORD *)a1 + 4 * *((unsigned int *)FunctionOverrideIndex + 2 * v11 + 2) + 11);
        v21 = *((_DWORD *)a1 + 4 * *((unsigned int *)FunctionOverrideIndex + 2 * v11 + 2) + 13);
        if ( (v21 & 4) == 0 )
        {
          v13 = 0LL;
        }
      }
      if ( !v5 )
      {
        v19 = v20;
      }
      v22 = v21 & 1;
      v23 = 0;
      if ( !v5 )
      {
        v23 = v22;
      }
      v24 = v17 | v12;
      result = v14 & 7;
      if ( (v14 & 7) == 0 )
      {
        result = 4LL;
      }
      v25 = result + v24;
      if ( v23 )
      {
        if ( v16 == 1 )
        {
          v30 = v19 + v13;
          result = v25;
          v31 = v30 - v25;
          if ( v30 < v25 )
          {
            v35 = v31 < (__int64)0xFFFFFFFF80000000uLL;
            goto LABEL_40;
          }
          v32 = v31 <= 0x7FFFFFFF;
        }
        else
        {
          if ( (unsigned int)v16 - 2 > 1 )
          {
            goto LABEL_12;
          }
          v30 = v19 + v13;
          result = v24;
          v36 = v30 - v24;
          if ( v30 < v24 )
          {
            v35 = v36 < -134217728;
LABEL_40:
            if ( v35 )
            {
              goto LABEL_12;
            }
LABEL_32:
            v19 = v30;
            goto LABEL_12;
          }
          v32 = v36 <= 134217724;
        }
        if ( v32 )
        {
          goto LABEL_32;
        }
      }
LABEL_12:
      v26 = 0;
      if ( (v14 & 7) != 0 || (v14 & 0x38) != 0 )
      {
        v26 = 1;
      }
      v27 = v16 - 1;
      if ( v27 )
      {
        v29 = v27 - 1;
        if ( v29 )
        {
          if ( v29 == 1 )
          {
            if ( (!v26 || (v14 & 0x38) != 0)
              && (v37 = v17,
                  v17 += 4,
                  result = ((int)(v19 - (v24 & 0xFFFFF000)) >> 12) & 0x1FFFFC,
                  *(_DWORD *)(v37 + a3) = *(_DWORD *)(v37 + a3) & 0x9F00001F | (8
                                                                              * (result | ((((int)(v19
                                                                                                 - (v24 & 0xFFFFF000)) >> 12) & 3) << 26))),
                  !v26)
              || v18 )
            {
              result = *(unsigned int *)(v17 + a3);
              *(_DWORD *)(v17 + a3) = result ^ (result ^ (v19 << 10)) & 0x3FFC00;
            }
          }
        }
        else
        {
          result = *(_DWORD *)(v17 + a3) ^ (*(_DWORD *)(v17 + a3) ^ ((int)(v19 - v24) / 4)) & 0x3FFFFFFu;
          *(_DWORD *)(v17 + a3) = result;
        }
        goto LABEL_18;
      }
      v28 = v19 - v25;
      if ( (v14 & 7) != 0 )
      {
        v28 >>= 32 - 8 * v18;
      }
      else
      {
        if ( (v14 & 0x38) == 0 )
        {
          goto LABEL_17;
        }
        v14 >>= 3;
      }
      v33 = v14 & 7;
      result = 4LL;
      if ( v33 != 4 )
      {
        v34 = 0;
        if ( v33 )
        {
          do
          {
            v38 = v34++;
            result = v17 + v38;
            *(_BYTE *)(a3 + result) = v28;
            v28 >>= 8;
          }
          while ( v34 < v33 );
          FunctionOverrideIndex = v39;
        }
        goto LABEL_18;
      }
LABEL_17:
      result = v17;
      *(_DWORD *)(a3 + v17) = v28;
LABEL_18:
      v12 = v40;
      ++v11;
      v5 = a4;
    }
    while ( v11 < *(_DWORD *)FunctionOverrideIndex );
  }
  return result;
}
