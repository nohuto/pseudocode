/*
 * XREFs of EmpParseRuleTermArgMapping
 * Callers:
 *     EmpParseRuleTerm
 * Callees:
 *     strtoul
 */

bool __fastcall EmpParseRuleTermArgMapping(char *Str, __int64 a2, int a3, int a4, int a5)
{
  char *v7; // rcx
  __int64 v8; // rbx
  int v10; // r9d
  unsigned int v11; // edx
  char v12; // r15
  char v13; // di
  __int64 v14; // rbp
  int v15; // r12d
  unsigned int v16; // esi
  bool v17; // zf
  __int64 v18; // rbx
  unsigned int v19; // eax
  bool v20; // zf
  bool v21; // zf
  bool v22; // zf
  unsigned int v23; // eax
  bool v24; // zf
  __int64 v25; // rbx
  unsigned int v26; // eax
  char *EndPtr[11]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+80h] [rbp+8h]
  int v30; // [rsp+90h] [rbp+18h]
  int v31; // [rsp+98h] [rbp+20h]

  v30 = a3;
  v7 = 0LL;
  v8 = a2;
  EndPtr[0] = 0LL;
  if ( !a2 )
  {
    return 0;
  }
  v10 = 0;
  v11 = a5 + a3 + a4;
  v12 = 0;
  v13 = 0;
  v28 = v11;
  v14 = 0LL;
  v31 = 0;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = v13 == 0;
    if ( v13 )
    {
      return v17;
    }
    if ( v16 > 5 )
    {
      switch ( v16 )
      {
        case 6u:
          if ( *Str )
          {
            v24 = *Str == 40;
LABEL_54:
            if ( v24 )
            {
              v16 = 7;
              goto LABEL_14;
            }
            goto LABEL_24;
          }
          if ( (_DWORD)v14 == a3 && v15 == a4 && !a5 )
          {
LABEL_30:
            v12 = 1;
            goto LABEL_14;
          }
          break;
        case 7u:
          if ( *Str == 41 )
          {
            v16 = 9;
            goto LABEL_68;
          }
          v25 = (unsigned int)(v14 + v15 + v10);
          if ( (unsigned int)v25 >= v11 )
          {
LABEL_13:
            v13 = 1;
            v12 = 1;
            goto LABEL_14;
          }
          v26 = strtoul(Str, EndPtr, 10);
          v7 = EndPtr[0];
          a3 = v30;
          v10 = v31;
          *(_DWORD *)(a2 + 4 * v25) = v26;
          v11 = v28;
          if ( Str != v7 )
          {
            v10 = v31 + 1;
            v16 = 8;
            ++v31;
            goto LABEL_68;
          }
          break;
        case 8u:
          if ( *Str == 41 )
          {
            v16 = 9;
            goto LABEL_14;
          }
          v24 = *Str == 46;
          goto LABEL_54;
        default:
          if ( *Str || (_DWORD)v14 != a3 || v15 != a4 )
          {
LABEL_24:
            v13 = 1;
            goto LABEL_14;
          }
          v21 = v10 == a5;
LABEL_29:
          if ( v21 )
          {
            goto LABEL_30;
          }
          goto LABEL_24;
      }
    }
    else
    {
      switch ( v16 )
      {
        case 5u:
          if ( *Str == 41 )
          {
            v16 = 6;
            goto LABEL_14;
          }
          v20 = *Str == 46;
          goto LABEL_23;
        case 0u:
          v22 = *Str == 40;
          goto LABEL_33;
        case 1u:
          if ( *Str == 41 )
          {
            v16 = 3;
            goto LABEL_68;
          }
          if ( (unsigned int)v14 >= v11 )
          {
            goto LABEL_13;
          }
          v23 = strtoul(Str, EndPtr, 10);
          v7 = EndPtr[0];
          a3 = v30;
          v11 = v28;
          v10 = v31;
          *(_DWORD *)(v8 + 4 * v14) = v23;
          if ( Str != v7 )
          {
            v16 = 2;
            v14 = (unsigned int)(v14 + 1);
            goto LABEL_68;
          }
          break;
        case 2u:
          if ( *Str == 41 )
          {
            v16 = 3;
            goto LABEL_14;
          }
          v22 = *Str == 46;
LABEL_33:
          if ( v22 )
          {
            v16 = 1;
            goto LABEL_14;
          }
          goto LABEL_24;
        case 3u:
          if ( !*Str )
          {
            if ( (_DWORD)v14 != a3 || a4 )
            {
              goto LABEL_24;
            }
            v21 = a5 == 0;
            goto LABEL_29;
          }
          v20 = *Str == 40;
LABEL_23:
          if ( v20 )
          {
            v16 = 4;
            goto LABEL_14;
          }
          goto LABEL_24;
        default:
          if ( *Str == 41 )
          {
            v16 = 6;
            goto LABEL_68;
          }
          v18 = (unsigned int)(v15 + v14);
          if ( (unsigned int)v18 >= v11 )
          {
            goto LABEL_13;
          }
          v19 = strtoul(Str, EndPtr, 10);
          v7 = EndPtr[0];
          a3 = v30;
          v10 = v31;
          *(_DWORD *)(a2 + 4 * v18) = v19;
          v11 = v28;
          if ( Str != v7 )
          {
            v16 = 5;
            ++v15;
            goto LABEL_68;
          }
          break;
      }
    }
    v13 = 1;
LABEL_68:
    if ( v7 )
    {
      Str = v7;
      v7 = 0LL;
      EndPtr[0] = 0LL;
      goto LABEL_15;
    }
LABEL_14:
    ++Str;
LABEL_15:
    v8 = a2;
    if ( v12 )
    {
      return v13 == 0;
    }
  }
}
