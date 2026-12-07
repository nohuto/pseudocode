/*
 * XREFs of EncodeAttributeName
 * Callers:
 *     GetPrintableAttributeName
 *     LocalGetStringForRelativeAttribute
 * Callees:
 *     IsEncodedAttributeChar
 *     SddlpAlloc
 */

__int64 __fastcall EncodeAttributeName(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v6; // edi
  PVOID v7; // rax
  __int64 v8; // rbp
  unsigned int v9; // ebx
  unsigned int i; // esi
  char v11; // al
  __int64 v12; // rdx
  int v13; // eax

  if ( !a1 || !a2 || !a3 )
  {
    return 87LL;
  }
  if ( (a2 & 1) != 0 )
  {
    return 1336;
  }
  else
  {
    v7 = SddlpAlloc(5 * a2 + 2LL);
    *a3 = (__int64)v7;
    if ( v7 )
    {
      v6 = 0;
      v8 = 0LL;
      v9 = a2 >> 1;
      for ( i = 0; i < v9; v8 = (unsigned int)(v13 + v8) )
      {
        v11 = IsEncodedAttributeChar(*(_WORD *)(a1 + 2LL * i));
        v12 = *a3;
        if ( v11 )
        {
          *(_WORD *)(v12 + 2 * v8) = 37;
          *(_WORD *)(v12 + 2LL * (unsigned int)(v8 + 1)) = a0123456789abcd_0[*(_WORD *)(a1 + 2LL * i) >> 12];
          *(_WORD *)(v12 + 2LL * (unsigned int)(v8 + 2)) = a0123456789abcd_0[HIBYTE(*(_WORD *)(a1 + 2LL * i)) & 0xF];
          *(_WORD *)(v12 + 2LL * (unsigned int)(v8 + 3)) = a0123456789abcd_0[(*(_BYTE *)(a1 + 2LL * i) >> 4) & 0xF];
          *(_WORD *)(v12 + 2LL * (unsigned int)(v8 + 4)) = a0123456789abcd_0[*(_BYTE *)(a1 + 2LL * i) & 0xF];
          v13 = 5;
        }
        else
        {
          v13 = 1;
          *(_WORD *)(v12 + 2 * v8) = *(_WORD *)(a1 + 2LL * i);
        }
        ++i;
      }
    }
    else
    {
      return 8;
    }
  }
  return v6;
}
