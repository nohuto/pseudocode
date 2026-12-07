/*
 * XREFs of AuthzBasepCompareOctetStringOperands
 * Callers:
 *     AuthzBasepEvaluateExpression
 *     AuthzBasepValueInSet
 * Callees:
 *     memcmp
 */

__int64 __fastcall AuthzBasepCompareOctetStringOperands(unsigned __int8 a1, __int64 a2)
{
  int v2; // esi
  __int64 i; // r8
  __int64 v4; // r9
  int v5; // ecx
  __int64 v6; // rax
  size_t v7; // r8
  unsigned int v8; // edi
  int v9; // ecx
  BOOL v11; // eax
  void *Buf1; // [rsp+20h] [rbp-28h]
  size_t Size[2]; // [rsp+28h] [rbp-20h]
  unsigned int v14; // [rsp+38h] [rbp-10h]

  v2 = a1;
  for ( i = 0LL; i != 2; ++i )
  {
    v4 = 2 * i;
    if ( *(_DWORD *)(a2 + 40 * i + 12) == 1 )
    {
      v5 = *(_DWORD *)(a2 + 40 * i + 24);
      v6 = a2 + 8 * (5 * i + 4);
    }
    else
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a2 + 40 * i + 16) + 48LL);
      v5 = *(_DWORD *)(v6 + 8);
    }
    Size[v4 - 1] = *(_QWORD *)v6;
    LODWORD(Size[v4]) = v5;
  }
  v7 = v14;
  v8 = Size[0];
  if ( LODWORD(Size[0]) < v14 )
  {
    v7 = LODWORD(Size[0]);
  }
  v9 = memcmp(Buf1, (const void *)Size[1], v7);
  if ( !v9 )
  {
    if ( v8 <= v14 )
    {
      if ( v8 < v14 )
      {
        v9 = -1;
      }
    }
    else
    {
      v9 = 1;
    }
  }
  switch ( v2 )
  {
    case 128:
      v11 = v9 == 0;
      goto LABEL_27;
    case 129:
      v11 = v9 != 0;
      goto LABEL_27;
    case 130:
      v11 = v9 < 0;
      goto LABEL_27;
    case 131:
      v11 = v9 <= 0;
      goto LABEL_27;
    case 132:
      v11 = v9 > 0;
      goto LABEL_27;
    case 133:
      v11 = v9 >= 0;
LABEL_27:
      v9 = v11;
      break;
  }
  return (unsigned int)v9;
}
