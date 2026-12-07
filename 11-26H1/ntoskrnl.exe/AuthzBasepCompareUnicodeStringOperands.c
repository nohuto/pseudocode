/*
 * XREFs of AuthzBasepCompareUnicodeStringOperands
 * Callers:
 *     AuthzBasepEvaluateExpression
 *     AuthzBasepValueInSet
 * Callees:
 *     AuthzBasepCompareUnicodeStringCaseSensitive
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCompareUnicodeString
 *     RtlEqualUnicodeString
 *     RtlIsNameInExpression
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall AuthzBasepCompareUnicodeStringOperands(unsigned __int8 a1, __int64 a2, BOOL *a3)
{
  BOOL *v3; // r14
  __int64 i; // rdx
  __int64 v6; // rax
  char v7; // cl
  unsigned __int8 CurrentIrql; // al
  char v9; // r8
  BOOLEAN v10; // r10
  int v11; // r15d
  int v12; // eax
  __int64 v13; // r12
  __int64 v14; // rbx
  int v15; // edx
  __int64 v16; // r8
  wchar_t *Pool2; // r13
  unsigned __int16 v18; // r9
  __int64 v19; // rcx
  unsigned __int16 v20; // ax
  const void **v21; // r15
  size_t v22; // r8
  const void *v23; // rdx
  BOOLEAN v24; // al
  UNICODE_STRING *p_Name; // rdx
  UNICODE_STRING *p_Expression; // rcx
  BOOLEAN IsNameInExpression; // al
  bool v28; // cl
  __int64 j; // rbx
  unsigned int v31; // r12d
  unsigned int v32; // r14d
  unsigned __int16 *v33; // rdx
  BOOLEAN v34; // al
  signed int v35; // eax
  BOOL v36; // ecx
  BOOL v37; // eax
  _WORD v38[2]; // [rsp+20h] [rbp-68h]
  int v39; // [rsp+24h] [rbp-64h]
  __int64 v40; // [rsp+28h] [rbp-60h]
  UNICODE_STRING Name; // [rsp+30h] [rbp-58h] BYREF
  UNICODE_STRING Expression; // [rsp+40h] [rbp-48h] BYREF
  BOOLEAN v44; // [rsp+98h] [rbp+10h]
  char v46; // [rsp+A8h] [rbp+20h]

  v3 = a3;
  v38[0] = 0;
  for ( i = 0LL; i != 2; ++i )
  {
    *((_QWORD *)&Name.Buffer + 2 * i) = 0LL;
  }
  *a3 = 0;
  if ( *(_DWORD *)(a2 + 12) == 1 )
  {
    v6 = *(_QWORD *)(a2 + 56);
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 16);
    if ( *(_DWORD *)(a2 + 52) != 1 )
    {
      if ( (*(_DWORD *)(v6 + 36) & 2) != 0 || (v7 = 0, (*(_DWORD *)(*(_QWORD *)(a2 + 56) + 36LL) & 2) != 0) )
      {
        v7 = 1;
      }
      goto LABEL_6;
    }
  }
  v7 = *(_BYTE *)(v6 + 36) & 2;
LABEL_6:
  CurrentIrql = KeGetCurrentIrql();
  if ( v7 || CurrentIrql >= 2u )
  {
    v9 = 1;
    v10 = 0;
  }
  else
  {
    v9 = 0;
    v10 = 1;
  }
  v44 = v10;
  v46 = v9;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v39 = v12;
    if ( v12 >= 2 )
    {
      if ( a1 == 128 || a1 == 129 )
      {
        if ( *(_DWORD *)(a2 + 12) == 2 || *(_DWORD *)(a2 + 52) == 2 )
        {
          if ( *(_DWORD *)(a2 + 52) == 1 )
          {
            p_Name = &Name;
            p_Expression = &Expression;
          }
          else
          {
            p_Name = &Expression;
            p_Expression = &Name;
          }
          IsNameInExpression = RtlIsNameInExpression(p_Expression, p_Name, v10, 0LL);
          *v3 = IsNameInExpression;
          v28 = IsNameInExpression;
        }
        else if ( v9 )
        {
          v28 = AuthzBasepEqualUnicodeStringCaseSensitive((const void **)&Name, (__int64)&Expression);
          *v3 = v28;
        }
        else
        {
          v34 = RtlEqualUnicodeString(&Name, &Expression, 1u);
          *v3 = v34;
          v28 = v34;
        }
        if ( a1 != 0x81 )
        {
          goto LABEL_35;
        }
        v37 = !v28;
        goto LABEL_70;
      }
      if ( v9 )
      {
        v35 = AuthzBasepCompareUnicodeStringCaseSensitive(&Name.Length, &Expression.Length);
      }
      else
      {
        v35 = RtlCompareUnicodeString(&Name, &Expression, 1u);
      }
      *v3 = v35;
      switch ( a1 )
      {
        case 0x82:
          v36 = (unsigned int)v35 >> 31;
          goto LABEL_64;
        case 0x83:
          v37 = v35 <= 0;
          break;
        case 0x84:
          v37 = v35 > 0;
          break;
        case 0x85:
          v36 = v35 >= 0;
LABEL_64:
          *v3 = v36;
          goto LABEL_35;
        default:
          goto LABEL_35;
      }
LABEL_70:
      *v3 = v37;
      goto LABEL_35;
    }
    v13 = v12;
    v14 = 5LL * v12;
    v15 = *(_DWORD *)(a2 + 40LL * v12 + 12);
    if ( v15 == 1 || !v9 )
    {
      break;
    }
    *(&Name + v12) = *(UNICODE_STRING *)*(_QWORD *)(*(_QWORD *)(a2 + 40LL * v12 + 16) + 48LL);
LABEL_25:
    v12 = v39 + 1;
    v10 = v44;
  }
  v16 = 16LL * v12;
  v40 = v16;
  *((_BYTE *)v38 + v12) = 0;
  if ( v15 == 1 )
  {
    Pool2 = *(wchar_t **)(a2 + 40LL * v12 + 32);
    v18 = *(_WORD *)(a2 + 40LL * v12 + 24);
    v19 = a2 + 24 + 40LL * v12;
  }
  else
  {
    v19 = *(_QWORD *)(*(_QWORD *)(a2 + 40LL * v12 + 16) + 48LL);
    Pool2 = *(wchar_t **)(v19 + 8);
    v18 = *(_WORD *)(v19 + 2);
  }
  v20 = *(_WORD *)v19;
  *(&Name.MaximumLength + 8 * v13) = v18;
  *(&Name.Length + 8 * v13) = v20;
  *((_QWORD *)&Name.Buffer + 2 * v13) = Pool2;
  if ( *(_WORD *)v19 && Pool2 )
  {
    v21 = (const void **)(a2 + 32 + 8 * v14);
    if ( v15 == 1 && (*(_BYTE *)v21 & 1) != 0 || v10 )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(
                           (POOL_FLAGS)(KeGetCurrentIrql() < 2u ? POOL_FLAG_PAGED : POOL_FLAG_NON_PAGED),
                           v18,
                           'aGeS');
      *(wchar_t **)((char *)&Name.Buffer + v40) = Pool2;
      if ( Pool2 )
      {
        if ( *(_DWORD *)(a2 + 8 * v14 + 12) == 1 )
        {
          v22 = *(unsigned int *)(a2 + 8 * v14 + 24);
          v23 = *v21;
        }
        else
        {
          v33 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 8 * v14 + 16) + 48LL);
          v22 = *v33;
          v23 = (const void *)*((_QWORD *)v33 + 1);
        }
        memmove(Pool2, v23, v22);
        *((_BYTE *)v38 + v13) = 1;
        v24 = v44;
        v16 = v40;
        goto LABEL_22;
      }
      v11 = -1073741801;
    }
    else
    {
      v24 = 0;
LABEL_22:
      v11 = 0;
      if ( v24 && *(unsigned __int16 *)((char *)&Name.Length + v16) >> 1 )
      {
        v31 = 0;
        v32 = *(unsigned __int16 *)((char *)&Name.Length + v16) >> 1;
        do
        {
          Pool2[v31] = RtlUpcaseUnicodeChar(Pool2[v31]);
          ++v31;
        }
        while ( v31 < v32 );
        v3 = a3;
      }
    }
  }
  else
  {
    v11 = -1073741406;
  }
  if ( v11 >= 0 )
  {
    v9 = v46;
    goto LABEL_25;
  }
  *v3 = -1;
LABEL_35:
  for ( j = 0LL; j != 2; ++j )
  {
    if ( *((_BYTE *)v38 + j) )
    {
      ExFreePoolWithTag(*((PVOID *)&Name.Buffer + 2 * j), 0);
    }
  }
  return (unsigned int)v11;
}
