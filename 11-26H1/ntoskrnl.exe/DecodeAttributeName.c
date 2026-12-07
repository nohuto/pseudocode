/*
 * XREFs of DecodeAttributeName
 * Callers:
 *     GetAttributeName
 *     LocalGetRelativeAttributeForString
 * Callees:
 *     GetDigitFromChar2
 *     IsEncodedAttributeChar
 *     SddlpAlloc
 *     SddlpFree
 */

__int64 __fastcall DecodeAttributeName(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  PVOID v8; // r14
  unsigned int v9; // r13d
  unsigned int v10; // edi
  wint_t v11; // r12
  char v12; // cl
  __int64 v13; // r8
  wint_t v14; // ax
  unsigned __int8 v15; // [rsp+20h] [rbp-10h] BYREF
  _BYTE v16[15]; // [rsp+21h] [rbp-Fh] BYREF
  unsigned __int8 v17; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int8 v18; // [rsp+88h] [rbp+58h] BYREF

  v3 = 0;
  v17 = 0;
  v18 = 0;
  v15 = 0;
  v16[0] = 0;
  if ( !a1 || !a2 || !a3 )
  {
    return 87LL;
  }
  if ( (a2 & 1) != 0 )
  {
    return 1336LL;
  }
  v8 = SddlpAlloc(a2 + 2LL);
  if ( !v8 )
  {
    return 8LL;
  }
  v9 = 0;
  v10 = a2 >> 1;
  v11 = 0;
  while ( v3 < v10 )
  {
    v12 = 0;
    if ( *(_WORD *)(a1 + 2LL * v3) == 37 )
    {
      if ( v3 + 4 >= v10
        || !GetDigitFromChar2(*(_WORD *)(a1 + 2LL * (v3 + 1)), &v17)
        || !GetDigitFromChar2(*(_WORD *)(a1 + 2LL * (v3 + 2)), &v18)
        || !GetDigitFromChar2(*(_WORD *)(a1 + 2LL * (v3 + 3)), &v15)
        || !GetDigitFromChar2(*(_WORD *)(a1 + 2 * v13), v16)
        || (v11 = v16[0] | (unsigned __int16)(16 * (v15 | (unsigned __int16)(16 * (v18 | (unsigned __int16)(16 * v17))))),
            (v12 = IsEncodedAttributeChar(v11)) == 0) )
      {
        SddlpFree(v8);
        return 1336LL;
      }
    }
    if ( v12 )
    {
      v3 += 4;
      v14 = v11;
    }
    else
    {
      v14 = *(_WORD *)(a1 + 2LL * v3);
    }
    ++v3;
    *((_WORD *)v8 + v9++) = v14;
  }
  result = 0LL;
  *a3 = v8;
  return result;
}
