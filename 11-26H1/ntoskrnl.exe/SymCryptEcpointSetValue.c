/*
 * XREFs of SymCryptEcpointSetValue
 * Callers:
 *     SymCryptEckeySetValue
 *     SymCryptEcurveInitialize
 * Callees:
 *     SymCryptEcpointCreateEx
 *     SymCryptEcpointTransform
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptFdefSizeofModElementFromModulus
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntIsLessThan
 *     SymCryptIntSetValue
 *     SymCryptModElementSetValue
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptEcpointSetValue(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        int a5,
        _BYTE *a6,
        unsigned int a7,
        _DWORD *a8,
        __int64 a9)
{
  int v13; // esi
  int v14; // eax
  unsigned __int64 v15; // rdx
  __int64 result; // rax
  __int64 v17; // r13
  unsigned int v18; // eax
  _DWORD *v19; // rsi
  unsigned int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // rsi
  _BYTE *v23; // r15
  int v24; // ebp
  _BYTE *v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // [rsp+40h] [rbp-48h]

  v13 = SymCryptFdefSizeofModElementFromModulus(a1);
  v14 = SymCryptEcurveSizeofFieldElement(a1);
  v15 = *((unsigned int *)SymCryptEcpointFormatNumberofElements + a5);
  if ( a3 != (_DWORD)v15 * v14 )
  {
    return 32781LL;
  }
  v17 = a3 / v15;
  v18 = SymCryptSizeofIntFromDigits(v13);
  v19 = SymCryptIntCreate(a8, v18, v13);
  v20 = 0;
  if ( !*((_DWORD *)SymCryptEcpointFormatNumberofElements + a5) )
  {
LABEL_7:
    v22 = (unsigned int)(4 * *(_DWORD *)(a1 + 36) + 32);
    v23 = SymCryptEcpointCreateEx(a8, v22, a1, 4u);
    if ( v23 )
    {
      v24 = 0;
      if ( !*((_DWORD *)SymCryptEcpointFormatNumberofElements + a5) )
      {
        v26 = a9 - v22;
        return SymCryptEcpointTransform(a1, v23, a6, a5, 1, a7, (__int64)a8 + v22, v26, v27);
      }
      while ( 1 )
      {
        v25 = &v23[*(_DWORD *)(a1 + 36) * v24 + 32];
        if ( !v25 )
        {
          break;
        }
        v26 = a9 - v22;
        result = SymCryptModElementSetValue(
                   a2,
                   v17,
                   a4,
                   *(_DWORD **)(a1 + 616),
                   v25,
                   (_DWORD *)((char *)a8 + v22),
                   a9 - v22);
        if ( (_DWORD)result )
        {
          return result;
        }
        a2 += v17;
        if ( (unsigned int)++v24 >= *((_DWORD *)SymCryptEcpointFormatNumberofElements + a5) )
        {
          return SymCryptEcpointTransform(a1, v23, a6, a5, 1, a7, (__int64)a8 + v22, v26, v27);
        }
      }
    }
    return 32780LL;
  }
  while ( 1 )
  {
    result = SymCryptIntSetValue(&a2[v17 * v20], v17, a4, (__int64)v19);
    if ( (_DWORD)result )
    {
      return result;
    }
    v21 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 616));
    if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v19, v21) )
    {
      return 32782LL;
    }
    if ( ++v20 >= *((_DWORD *)SymCryptEcpointFormatNumberofElements + a5) )
    {
      goto LABEL_7;
    }
  }
}
