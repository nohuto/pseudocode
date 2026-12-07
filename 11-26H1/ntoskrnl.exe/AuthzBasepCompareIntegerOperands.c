/*
 * XREFs of AuthzBasepCompareIntegerOperands
 * Callers:
 *     AuthzBasepEvaluateExpression
 *     AuthzBasepValueInSet
 * Callees:
 *     AuthzBasepCompareUnsigned
 */

__int64 __fastcall AuthzBasepCompareIntegerOperands(unsigned __int8 a1, __int64 a2)
{
  unsigned int v2; // r8d
  int v3; // r10d
  __int64 v4; // r9
  unsigned __int16 v5; // cx
  signed __int64 *v6; // rax
  int v7; // ecx
  int v8; // ecx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned int v11; // eax
  signed __int64 v13; // [rsp+20h] [rbp-18h]
  signed __int64 v14; // [rsp+28h] [rbp-10h]

  v2 = 0;
  v3 = a1;
  v13 = -1LL;
  v4 = 0LL;
  v14 = -1LL;
  v5 = 2;
  do
  {
    if ( *(_DWORD *)(a2 + 40 * v4 + 12) == 1 )
    {
      v6 = *(signed __int64 **)(a2 + 40 * v4 + 32);
    }
    else
    {
      v5 = *(_WORD *)(a2 + 40 * v4);
      v6 = *(signed __int64 **)(*(_QWORD *)(a2 + 40 * v4 + 16) + 48LL);
    }
    *(&v13 + v4++) = *v6;
  }
  while ( v4 != 2 );
  v7 = v5 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( !v8 )
    {
      v10 = v14;
      v9 = v13;
      goto LABEL_13;
    }
    if ( v8 == 4 )
    {
      v9 = v13;
      if ( (unsigned __int64)v13 > 1 )
      {
        return (unsigned int)-1;
      }
      v10 = v14;
      if ( (unsigned __int64)v14 >= 2 )
      {
        return (unsigned int)-1;
      }
LABEL_13:
      LOBYTE(v11) = AuthzBasepCompareUnsigned(v3, v9, v10);
      return v11;
    }
  }
  else
  {
    switch ( v3 )
    {
      case 128:
        LOBYTE(v2) = v13 == v14;
        break;
      case 129:
        LOBYTE(v2) = v13 != v14;
        break;
      case 130:
        LOBYTE(v2) = v13 < v14;
        break;
      case 131:
        LOBYTE(v2) = v13 <= v14;
        break;
      case 132:
        LOBYTE(v2) = v13 > v14;
        break;
      case 133:
        LOBYTE(v2) = v13 >= v14;
        break;
    }
  }
  return v2;
}
