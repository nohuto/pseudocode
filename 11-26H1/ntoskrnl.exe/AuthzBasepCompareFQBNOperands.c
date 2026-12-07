/*
 * XREFs of AuthzBasepCompareFQBNOperands
 * Callers:
 *     AuthzBasepEvaluateExpression
 *     AuthzBasepValueInSet
 * Callees:
 *     AuthzBasepCompareUnsigned
 *     AuthzBasepGetConstantOperand
 *     AuthzBasepGetOperandStringCaseForEvaluation
 *     AuthzBasepUnicodeStringFromOperandValue
 *     ExFreePoolWithTag
 *     RtlIsNameInExpression
 */

__int64 __fastcall AuthzBasepCompareFQBNOperands(unsigned __int8 a1, __int64 a2, int *a3)
{
  __int64 i; // rcx
  int OperandStringCaseForEvaluation; // r15d
  __int64 j; // rax
  __int64 v8; // rsi
  __int64 v9; // r12
  __int64 v10; // rcx
  UNICODE_STRING *p_Expression; // rdx
  UNICODE_STRING *p_Name; // rcx
  BOOLEAN IsNameInExpression; // al
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r8
  int v16; // edx
  int v17; // ecx
  __int64 k; // rdi
  __int64 v20; // rcx
  int v21; // eax
  _WORD v22[2]; // [rsp+24h] [rbp-94h] BYREF
  unsigned int v23; // [rsp+28h] [rbp-90h] BYREF
  int v24; // [rsp+2Ch] [rbp-8Ch]
  unsigned __int64 v25; // [rsp+30h] [rbp-88h]
  unsigned __int64 v26; // [rsp+38h] [rbp-80h]
  UNICODE_STRING Expression; // [rsp+40h] [rbp-78h] BYREF
  UNICODE_STRING Name; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v29[80]; // [rsp+60h] [rbp-58h] BYREF
  char v31; // [rsp+D8h] [rbp+20h] BYREF

  v23 = 0;
  memset(v29, 0, 38);
  v25 = 0LL;
  v26 = 0LL;
  v22[0] = 0;
  v31 = 0;
  *a3 = 0;
  for ( i = 0LL; i != 2; ++i )
  {
    *((_QWORD *)&Expression.Buffer + 2 * i) = 0LL;
  }
  OperandStringCaseForEvaluation = AuthzBasepGetOperandStringCaseForEvaluation(a2, &v31);
  if ( OperandStringCaseForEvaluation < 0 )
  {
LABEL_32:
    *a3 = -1;
  }
  else
  {
    for ( j = 0LL; ; j = (unsigned int)(v24 + 1) )
    {
      v24 = j;
      if ( (unsigned int)j >= 2 )
      {
        break;
      }
      v8 = (unsigned int)j;
      v9 = 5 * j;
      if ( *(_DWORD *)(a2 + 40 * j + 12) == 1 )
      {
        if ( !*(_BYTE *)(a2 + 40 * j + 4) )
        {
          OperandStringCaseForEvaluation = -1073741406;
          goto LABEL_32;
        }
        OperandStringCaseForEvaluation = AuthzBasepGetConstantOperand(
                                           *(unsigned __int8 **)(a2 + 40 * j + 32),
                                           *(_DWORD *)(a2 + 40 * j + 24),
                                           (__int64)v29,
                                           (int *)&v23);
        if ( OperandStringCaseForEvaluation < 0 )
        {
          goto LABEL_32;
        }
        if ( *(_WORD *)v29 != 3 )
        {
          goto LABEL_32;
        }
        OperandStringCaseForEvaluation = AuthzBasepUnicodeStringFromOperandValue(
                                           (__int64)v29,
                                           v31 == 0,
                                           &Expression.Length + 8 * (unsigned int)v8,
                                           (_BYTE *)v22 + v8);
        if ( OperandStringCaseForEvaluation < 0 )
        {
          goto LABEL_32;
        }
        OperandStringCaseForEvaluation = AuthzBasepGetConstantOperand(
                                           (unsigned __int8 *)(*(_QWORD *)(a2 + 8 * v9 + 32) + v23),
                                           *(_DWORD *)(a2 + 8 * v9 + 24) - v23,
                                           (__int64)v29,
                                           (int *)&v23);
        if ( OperandStringCaseForEvaluation < 0 )
        {
          goto LABEL_32;
        }
        if ( *(_WORD *)v29 != 2 )
        {
          goto LABEL_32;
        }
        v10 = *(_QWORD *)&v29[32];
        *(&v25 + v8) = **(_QWORD **)&v29[32];
        if ( *(_BYTE *)(v10 + 8) == 2 )
        {
          goto LABEL_32;
        }
      }
      else
      {
        v20 = *(_QWORD *)(*(_QWORD *)(a2 + 40 * j + 16) + 48LL);
        *(&v25 + (unsigned int)j) = *(_QWORD *)v20;
        *(&Expression + (unsigned int)j) = *(UNICODE_STRING *)(v20 + 8);
      }
    }
    if ( *(_DWORD *)(a2 + 52) == 1 )
    {
      p_Expression = &Expression;
      p_Name = &Name;
    }
    else
    {
      p_Expression = &Name;
      p_Name = &Expression;
    }
    IsNameInExpression = RtlIsNameInExpression(p_Name, p_Expression, v31 == 0, 0LL);
    v14 = v25;
    v15 = v26;
    if ( v25 == v26 && IsNameInExpression )
    {
      v16 = 1;
      v17 = 0;
    }
    else
    {
      v16 = 0;
      v17 = 1;
    }
    *a3 = v16;
    if ( a1 == 0x81 )
    {
      *a3 = v17;
    }
    else if ( a1 != 0x80 )
    {
      if ( IsNameInExpression )
      {
        LOBYTE(v21) = AuthzBasepCompareUnsigned(a1, v14, v15);
        *a3 = v21;
      }
      else
      {
        *a3 = 0;
      }
    }
  }
  for ( k = 0LL; k != 2; ++k )
  {
    if ( *((_BYTE *)v22 + k) )
    {
      ExFreePoolWithTag(*((PVOID *)&Expression.Buffer + 2 * k), 0);
    }
  }
  return (unsigned int)OperandStringCaseForEvaluation;
}
