/*
 * XREFs of EmpParseRuleExpression
 * Callers:
 *     EmpParseRules
 * Callees:
 *     CmpGetSectionLineIndex
 *     EmpFreeRuleParserStack
 *     EmpInfParseGetValueFromSectionAndKeyName
 *     EmpInfParseSearchDependencyList
 *     EmpParseRuleTerm
 *     EmpRuleParserStackPop
 *     EmpRuleParserStackPush
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EmpParseRuleExpression(__int64 ***a1, const char *a2, __int64 a3, __int64 a4)
{
  PVOID v5; // rsi
  _DWORD *v6; // r12
  __int64 ***v7; // rdi
  _BYTE *ValueFromSectionAndKeyName; // r15
  int v9; // ebx
  _QWORD *v10; // r13
  _QWORD *Pool2; // rax
  _QWORD *v12; // r12
  _QWORD *v13; // rdi
  PVOID v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  char v17; // r11
  __int64 v18; // rdi
  unsigned int v19; // edx
  int v20; // eax
  __int64 v21; // r8
  __int64 i; // r9
  int v23; // r10d
  unsigned int v24; // ecx
  __int64 v25; // r9
  _QWORD *v27; // rax
  _QWORD *v28; // r15
  _QWORD *v29; // rax
  int v30; // edx
  _QWORD *v31; // rax
  _QWORD *v32; // r15
  _QWORD *v33; // rax
  _DWORD *v34; // rdi
  void *v35; // rcx
  void *v36; // rcx
  _QWORD *v37; // rcx
  _QWORD *v38; // rdi
  _QWORD *v39; // rax
  _QWORD *v40; // rdi
  _QWORD *v41; // rax
  _QWORD *v42; // rcx
  int v44; // [rsp+30h] [rbp-20h]
  unsigned int v45; // [rsp+34h] [rbp-1Ch] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  _DWORD *v47; // [rsp+40h] [rbp-10h] BYREF
  _DWORD *v48; // [rsp+48h] [rbp-8h]
  unsigned int v50; // [rsp+A8h] [rbp+58h] BYREF

  v45 = 0;
  v47 = 0LL;
  v50 = 0;
  v5 = 0LL;
  v6 = 0LL;
  P = 0LL;
  v48 = 0LL;
  v7 = a1;
  ValueFromSectionAndKeyName = EmpInfParseGetValueFromSectionAndKeyName(a1, "Rule", a2, a4, &v45);
  if ( !ValueFromSectionAndKeyName )
  {
    v9 = -1073741275;
    v10 = (_QWORD *)(a3 + 72);
    goto LABEL_75;
  }
  v9 = 0;
  v44 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'tsME');
  v12 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 0;
    Pool2[1] = 0LL;
  }
  v10 = (_QWORD *)(a3 + 72);
  while ( 1 )
  {
    if ( *ValueFromSectionAndKeyName != 37 )
    {
      if ( *ValueFromSectionAndKeyName == 38 )
      {
        goto LABEL_10;
      }
      if ( *ValueFromSectionAndKeyName != 63 )
      {
        if ( *ValueFromSectionAndKeyName != 124 )
        {
          goto LABEL_58;
        }
LABEL_10:
        if ( *(_DWORD *)v12 < 2u )
        {
          goto LABEL_58;
        }
        v13 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'tsME');
        if ( !v13
          || (v13[1] = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'tsME'),
              v14 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'tsME'),
              v15 = v13[1],
              v13[4] = v14,
              !v15)
          || !v14 )
        {
          v9 = -1073741670;
          goto LABEL_63;
        }
        *(_BYTE *)v13 = *ValueFromSectionAndKeyName;
        *(_DWORD *)(v15 + 16) = 0;
        *(_QWORD *)(v13[1] + 24LL) = 0LL;
        *(_DWORD *)(v13[4] + 16LL) = 0;
        *(_QWORD *)(v13[4] + 24LL) = 0LL;
        if ( !EmpRuleParserStackPop(
                (__int64)v12,
                (_DWORD *)v13[4],
                (_QWORD *)(v13[4] + 8LL),
                v13 + 6,
                (_DWORD *)v13 + 10)
          || !EmpRuleParserStackPop(
                (__int64)v12,
                (_DWORD *)v13[1],
                (_QWORD *)(v13[1] + 8LL),
                v13 + 3,
                (_DWORD *)v13 + 4) )
        {
          v9 = -1073741275;
          goto LABEL_63;
        }
        EmpRuleParserStackPush((__int64)v12, 2, (__int64)v13, 0LL, 0);
        goto LABEL_52;
      }
    }
    v16 = EmpParseRuleTerm(v7, (__int64)ValueFromSectionAndKeyName, &v47, &P, &v50);
    v13 = 0LL;
    v9 = v16;
    if ( v16 < 0 )
    {
      break;
    }
    v17 = *ValueFromSectionAndKeyName;
    v18 = (__int64)v47;
    if ( *ValueFromSectionAndKeyName == 63 )
    {
      v19 = v47[14];
      v20 = v47[15];
    }
    else
    {
      v19 = v47[10];
      v20 = v47[11];
    }
    v5 = P;
    v21 = v20 + v19;
    if ( (unsigned int)v21 > v50 )
    {
      goto LABEL_58;
    }
    for ( i = 0LL; (unsigned int)i < v19; i = (unsigned int)(i + 1) )
    {
      if ( *((_DWORD *)P + i) >= *(_DWORD *)(a3 + 40) )
      {
        goto LABEL_58;
      }
    }
    while ( v19 < (unsigned int)v21 )
    {
      if ( *((_DWORD *)P + v19) >= *(_DWORD *)(a3 + 44) )
      {
        goto LABEL_58;
      }
      ++v19;
    }
    v23 = v21;
    while ( (unsigned int)v21 < v50 )
    {
      v24 = *((_DWORD *)P + v21);
      if ( v24 >= *(_DWORD *)(a3 + 48) )
      {
        goto LABEL_58;
      }
      v25 = *(_QWORD *)(a3 + 56);
      if ( !(v17 == 63
           ? *(_QWORD *)(v25 + 8LL * v24) == *(_QWORD *)&v47[2 * (unsigned int)(v21 - v23) + 18]
           : *(_QWORD *)(v25 + 8LL * v24) == *(_QWORD *)(*((_QWORD *)v47 + 7) + 8LL * (unsigned int)(v21 - v23))) )
      {
        goto LABEL_58;
      }
      v21 = (unsigned int)(v21 + 1);
    }
    if ( v17 == 63 )
    {
      v27 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'tiME');
      if ( !v27 )
      {
        goto LABEL_60;
      }
      *v27 = v18;
      v28 = (_QWORD *)(v18 + 48);
      v27[1] = *(_QWORD *)(a3 + 64);
      *(_QWORD *)(a3 + 64) = v27 + 1;
      if ( !EmpInfParseSearchDependencyList((_QWORD **)(v18 + 48), a3) )
      {
        v29 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'tiME');
        if ( !v29 )
        {
          goto LABEL_60;
        }
        *v29 = a3;
        v29[1] = *v28;
        *v28 = v29 + 1;
      }
      v30 = 0;
    }
    else
    {
      v31 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'tiME');
      if ( !v31 )
      {
        goto LABEL_60;
      }
      *v31 = v18;
      v32 = (_QWORD *)(v18 + 32);
      v31[1] = *v10;
      *v10 = v31 + 1;
      if ( !EmpInfParseSearchDependencyList((_QWORD **)(v18 + 32), a3) )
      {
        v33 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'tiME');
        if ( !v33 )
        {
LABEL_60:
          v9 = -1073741670;
          goto LABEL_59;
        }
        *v33 = a3;
        v33[1] = *v32;
        *v32 = v33 + 1;
      }
      v30 = 1;
    }
    if ( (int)EmpRuleParserStackPush((__int64)v12, v30, v18, (__int64)v5, v50) >= 0 )
    {
      goto LABEL_51;
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'tsME');
LABEL_51:
      v5 = 0LL;
      P = 0LL;
    }
LABEL_52:
    v7 = a1;
    ValueFromSectionAndKeyName = CmpGetSectionLineIndex(a1, "Rule", v45, ++v44);
    if ( !ValueFromSectionAndKeyName )
    {
      if ( *(_DWORD *)v12 == 1 )
      {
        v48 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'tiME');
        v34 = v48;
        if ( EmpRuleParserStackPop((__int64)v12, v48, (_QWORD *)v48 + 1, (_QWORD *)v48 + 3, v48 + 4) )
        {
          *(_QWORD *)(a3 + 96) = v34;
        }
        else
        {
          v9 = -1073741275;
        }
      }
      else
      {
LABEL_58:
        v9 = -1073741811;
      }
LABEL_59:
      v13 = 0LL;
      goto LABEL_63;
    }
  }
  v5 = P;
LABEL_63:
  if ( v12 )
  {
    EmpFreeRuleParserStack(v12);
  }
  if ( v9 < 0 )
  {
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'tsME');
    }
    if ( v13 )
    {
      v35 = (void *)v13[1];
      if ( v35 )
      {
        ExFreePoolWithTag(v35, 'tsME');
      }
      v36 = (void *)v13[4];
      if ( v36 )
      {
        ExFreePoolWithTag(v36, 'tsME');
      }
      ExFreePoolWithTag(v13, 'tsME');
    }
    v6 = v48;
LABEL_75:
    while ( 1 )
    {
      v37 = (_QWORD *)*v10;
      if ( !*v10 )
      {
        break;
      }
      v38 = v37 - 1;
      *v10 = *v37;
      while ( 1 )
      {
        v39 = *(_QWORD **)(*v38 + 32LL);
        if ( !v39 || *(v39 - 1) != a3 )
        {
          break;
        }
        *(_QWORD *)(*v38 + 32LL) = *v39;
        ExFreePoolWithTag(v39 - 1, 'tiME');
      }
      ExFreePoolWithTag(v38, 'tiME');
    }
    while ( 1 )
    {
      v42 = *(_QWORD **)(a3 + 64);
      if ( !v42 )
      {
        break;
      }
      v40 = v42 - 1;
      *(_QWORD *)(a3 + 64) = *v42;
      while ( 1 )
      {
        v41 = *(_QWORD **)(*v40 + 48LL);
        if ( !v41 || *(v41 - 1) != a3 )
        {
          break;
        }
        *(_QWORD *)(*v40 + 48LL) = *v41;
        ExFreePoolWithTag(v41 - 1, 'tiME');
      }
      ExFreePoolWithTag(v40, 'tiME');
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'tiME');
    }
  }
  return (unsigned int)v9;
}
