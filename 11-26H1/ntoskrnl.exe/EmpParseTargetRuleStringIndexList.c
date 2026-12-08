/*
 * XREFs of EmpParseTargetRuleStringIndexList
 * Callers:
 *     EmpParseTargetRules
 * Callees:
 *     EmpInfParseGetValueFromSectionAndKeyName
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCharToInteger
 *     strchr
 */

bool __fastcall EmpParseTargetRuleStringIndexList(
        __int64 ***a1,
        char *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        unsigned __int64 a6,
        int *a7)
{
  char v9; // bl
  int v10; // esi
  unsigned int v11; // r13d
  unsigned int v12; // r14d
  int v13; // edx
  bool v14; // zf
  unsigned __int64 v15; // r12
  char *v16; // r14
  char *v17; // rbp
  char *v18; // rsi
  char *Pool2; // rax
  __int64 v20; // r9
  char *v21; // r15
  char *v22; // rcx
  char *v23; // rax
  _BYTE *ValueFromSectionAndKeyName; // r10
  __int64 i; // r8
  unsigned __int8 *v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  int v29; // ecx
  __int64 v30; // rcx
  unsigned int v31; // [rsp+30h] [rbp-58h]
  int v32; // [rsp+34h] [rbp-54h]
  ULONG Value[20]; // [rsp+38h] [rbp-50h] BYREF
  int v35; // [rsp+98h] [rbp+10h]
  unsigned int v36; // [rsp+A0h] [rbp+18h]
  unsigned int v37; // [rsp+A8h] [rbp+20h]

  v37 = a4;
  v36 = a3;
  Value[0] = 0;
  if ( !a5 )
  {
    return 0;
  }
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v31 = 0;
  v13 = *a7;
  v32 = *a7;
LABEL_4:
  v35 = v10;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = v9 == 0;
        if ( v9 )
        {
          return v14;
        }
        if ( v10 )
        {
          break;
        }
        if ( *a2 == 123 )
        {
LABEL_59:
          v10 = 1;
          goto LABEL_60;
        }
LABEL_58:
        v9 = 1;
      }
      if ( v10 != 1 )
      {
        break;
      }
      if ( *a2 == 125 )
      {
        goto LABEL_16;
      }
      if ( v11 > a3 || v12 > a4 || (v15 = v13 + v12 + v11, v15 >= a6) )
      {
        v9 = 1;
        return v9 == 0;
      }
      v16 = a2;
      if ( *a2 )
      {
        do
        {
          if ( strchr(".}", *a2) )
          {
            break;
          }
          ++a2;
        }
        while ( *a2 );
        a3 = v36;
        v13 = v32;
        a4 = v37;
      }
      v17 = (char *)(a2 - v16);
      v18 = (char *)(a2 - v16 + 1);
      if ( a2 - v16 == -1 )
      {
        v10 = v35;
        v9 = 1;
        v12 = v31;
      }
      else
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, a2 - v16 + 1, 'tiME');
        v21 = Pool2;
        if ( !Pool2 || (unsigned __int64)v18 > 0x7FFFFFFF )
        {
          goto LABEL_27;
        }
        if ( (unsigned __int64)v17 > 0x7FFFFFFE )
        {
          *Pool2 = 0;
LABEL_27:
          v10 = v35;
          v9 = 1;
          v12 = v31;
          goto LABEL_28;
        }
        v22 = Pool2;
        do
        {
          if ( !v17 )
          {
            break;
          }
          if ( !*v16 )
          {
            break;
          }
          *v22++ = *v16++;
          --v17;
          --v18;
        }
        while ( v18 );
        v23 = v22 - 1;
        if ( v18 )
        {
          v23 = v22;
        }
        *v23 = 0;
        if ( !v18 )
        {
          goto LABEL_27;
        }
        if ( v11 >= v36 )
        {
          v12 = v31;
          if ( RtlCharToInteger(v21, 0x10u, Value) >= 0 )
          {
            v12 = ++v31;
            *(_DWORD *)(a5 + 4 * v15) = Value[0];
LABEL_54:
            v10 = 2;
            v35 = 2;
          }
          else
          {
            v10 = v35;
            v9 = 1;
          }
        }
        else
        {
          ValueFromSectionAndKeyName = EmpInfParseGetValueFromSectionAndKeyName(a1, "Strings", v21, v20, 0LL);
          if ( ValueFromSectionAndKeyName )
          {
            for ( i = 0LL; (unsigned int)i < EmpNumberOfStrings; i = (unsigned int)(i + 1) )
            {
              v26 = (unsigned __int8 *)*((_QWORD *)EmpStringTable + i);
              v27 = ValueFromSectionAndKeyName - v26;
              do
              {
                v28 = v26[v27];
                v29 = *v26 - v28;
                if ( v29 )
                {
                  break;
                }
                ++v26;
              }
              while ( v28 );
              if ( !v29 )
              {
                v30 = v11 + v32;
                v12 = v31;
                ++v11;
                Value[0] = i;
                v9 = 0;
                *(_DWORD *)(a5 + 4 * v30) = i;
                goto LABEL_54;
              }
            }
            Value[0] = i;
          }
          v10 = v35;
          v9 = 1;
          v12 = v31;
        }
        ExFreePoolWithTag(v21, 'tiME');
LABEL_28:
        a3 = v36;
        v13 = v32;
        a4 = v37;
      }
    }
    if ( v10 == 2 )
    {
      if ( *a2 == 46 )
      {
        goto LABEL_59;
      }
      if ( *a2 == 125 )
      {
LABEL_16:
        v10 = 3;
LABEL_60:
        ++a2;
        goto LABEL_4;
      }
      goto LABEL_58;
    }
  }
  while ( v10 != 3 );
  if ( *a2 || v11 != a3 || v12 != a4 )
  {
    goto LABEL_58;
  }
  *a7 = v13 + v12 + v11;
  return v9 == 0;
}
