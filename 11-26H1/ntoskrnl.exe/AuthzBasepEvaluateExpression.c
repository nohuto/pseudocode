/*
 * XREFs of AuthzBasepEvaluateExpression
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 * Callees:
 *     AuthzBasepCompareFQBNOperands
 *     AuthzBasepCompareIntegerOperands
 *     AuthzBasepCompareOctetStringOperands
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepEvaluateSetRelationship
 *     AuthzBasepOperandValueTypesCompatible
 */

__int64 __fastcall AuthzBasepEvaluateExpression(unsigned __int8 a1, __int64 a2, BOOL *a3)
{
  bool v3; // zf
  _WORD *v4; // r14
  int v5; // esi
  unsigned int v8; // ebx
  int v10; // ecx
  int v11; // eax
  int v12; // eax

  v3 = *(_DWORD *)(a2 + 12) == 1;
  v4 = (_WORD *)(a2 + 40);
  v5 = a1;
  *a3 = 0;
  if ( !v3 )
  {
    v4 = (_WORD *)a2;
  }
  if ( !AuthzBasepOperandValueTypesCompatible((__int16 *)a2) )
  {
    goto LABEL_4;
  }
  v8 = 0;
  if ( (unsigned __int8)v5 > 0x85u )
  {
    if ( v5 != 134 )
    {
      if ( v5 != 136 )
      {
        if ( v5 == 142 )
        {
          goto LABEL_11;
        }
        if ( v5 != 143 )
        {
          return v8;
        }
      }
      v10 = 2;
      goto LABEL_12;
    }
LABEL_11:
    v10 = 1;
LABEL_12:
    v11 = AuthzBasepEvaluateSetRelationship(v10, a2, a3);
    goto LABEL_13;
  }
  if ( (_BYTE)v5 == 0x85 )
  {
LABEL_20:
    switch ( *v4 )
    {
      case 1:
      case 2:
        v12 = AuthzBasepCompareIntegerOperands(v5, a2);
        break;
      case 3:
        v11 = AuthzBasepCompareUnicodeStringOperands(v5, a2, a3);
LABEL_13:
        v8 = v11;
        if ( v11 >= 0 )
        {
          return v8;
        }
        goto LABEL_5;
      case 4:
        v11 = AuthzBasepCompareFQBNOperands(v5, a2, a3);
        goto LABEL_13;
      case 5:
      case 0x10:
        v12 = AuthzBasepCompareOctetStringOperands(v5, a2);
        break;
      default:
LABEL_4:
        v8 = -1073741406;
LABEL_5:
        *a3 = -1;
        return v8;
    }
    *a3 = v12;
    return v8;
  }
  if ( v5 == 128 || v5 == 129 )
  {
    v8 = AuthzBasepEvaluateSetRelationship(0, a2, a3);
    if ( (v8 & 0x80000000) != 0 )
    {
      goto LABEL_5;
    }
    if ( (_BYTE)v5 == 0x81 && *a3 != -1 )
    {
      *a3 = !*a3;
    }
  }
  else if ( v5 == 130 || (unsigned int)(v5 - 131) <= 1 )
  {
    goto LABEL_20;
  }
  return v8;
}
