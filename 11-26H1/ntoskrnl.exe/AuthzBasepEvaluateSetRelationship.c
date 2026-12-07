/*
 * XREFs of AuthzBasepEvaluateSetRelationship
 * Callers:
 *     AuthzBasepEvaluateExpression
 * Callees:
 *     AuthzBasepGetNextValue
 *     AuthzBasepRestartOperandValueEnumeration
 *     AuthzBasepValueInSet
 */

__int64 __fastcall AuthzBasepEvaluateSetRelationship(int a1, __int64 a2, BOOL *a3)
{
  int v3; // r15d
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r14
  int v9; // eax
  unsigned int v11; // r14d
  int v12; // eax
  _WORD *v13; // r12
  __int64 v14; // rsi
  int NextValue; // eax
  int v16; // eax
  int v17; // esi
  unsigned int v18; // r14d
  int v19; // eax
  _BYTE v20[40]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v21[38]; // [rsp+48h] [rbp-28h] BYREF

  v3 = 0;
  *a3 = 0;
  v6 = 0;
  memset(v20, 0, 38);
  memset(v21, 0, sizeof(v21));
  if ( !a1 )
  {
    if ( *(_DWORD *)(a2 + 12) != 1 && *(_DWORD *)(a2 + 52) != 1 && *(_DWORD *)(a2 + 4) != *(_DWORD *)(a2 + 44) )
    {
      return (unsigned int)v6;
    }
    v13 = (_WORD *)(a2 + 40);
    while ( 1 )
    {
      v14 = *(unsigned int *)(a2 + 8);
      NextValue = AuthzBasepGetNextValue(a2, (__int64)v20);
      v6 = NextValue;
      if ( NextValue == -2147483622 )
      {
        break;
      }
      if ( NextValue < 0 )
      {
        goto LABEL_9;
      }
      if ( *v13 == 4 )
      {
        v6 = AuthzBasepGetNextValue(a2, (__int64)v21);
        if ( v6 < 0 )
        {
          goto LABEL_9;
        }
        v20[4] = *(_BYTE *)(a2 + 4);
        *(_WORD *)v20 = *(_WORD *)a2;
        *(_QWORD *)&v20[16] = *(_QWORD *)(a2 + 16);
        *(_DWORD *)&v20[24] = *(_DWORD *)(a2 + 8);
        *(_QWORD *)&v20[32] = *(_QWORD *)(a2 + 32) + v14;
        *(_DWORD *)&v20[8] = 0;
      }
      v6 = AuthzBasepValueInSet((__int64)v20, a2 + 40, a3, 0);
      if ( v6 < 0 )
      {
LABEL_9:
        *a3 = -1;
        return (unsigned int)v6;
      }
      if ( !*a3 )
      {
        return (unsigned int)v6;
      }
      ++v3;
    }
    v16 = *(_DWORD *)(a2 + 12);
    v6 = 0;
    if ( v16 == 1 && !*(_BYTE *)(a2 + 4) )
    {
      if ( *(_DWORD *)(a2 + 52) == 1 )
      {
        goto LABEL_35;
      }
      if ( *(_DWORD *)(a2 + 44) == 1 )
      {
        return (unsigned int)v6;
      }
    }
    if ( *(_DWORD *)(a2 + 52) != 1 )
    {
LABEL_38:
      v17 = 0;
      AuthzBasepRestartOperandValueEnumeration(a2);
      while ( 1 )
      {
        v18 = *(_DWORD *)(a2 + 48);
        v19 = AuthzBasepGetNextValue(a2 + 40, (__int64)v20);
        v6 = v19;
        if ( v19 == -2147483622 )
        {
          break;
        }
        if ( v19 < 0 )
        {
          goto LABEL_9;
        }
        if ( *(_WORD *)a2 == 4 )
        {
          v6 = AuthzBasepGetNextValue(a2 + 40, (__int64)v21);
          if ( v6 < 0 )
          {
            goto LABEL_9;
          }
          v20[4] = *(_BYTE *)(a2 + 44);
          *(_WORD *)v20 = *v13;
          *(_QWORD *)&v20[16] = *(_QWORD *)(a2 + 56);
          *(_DWORD *)&v20[24] = *(_DWORD *)(a2 + 48);
          *(_QWORD *)&v20[32] = *(_QWORD *)(a2 + 72) + v18;
          *(_DWORD *)&v20[8] = 0;
        }
        v6 = AuthzBasepValueInSet((__int64)v20, a2, a3, 0);
        if ( v6 < 0 )
        {
          goto LABEL_9;
        }
        if ( !*a3 )
        {
          return (unsigned int)v6;
        }
        ++v17;
      }
      v6 = 0;
      if ( v3 != v17 )
      {
        *a3 = 0;
      }
      return (unsigned int)v6;
    }
LABEL_35:
    if ( !*(_BYTE *)(a2 + 44) && v16 != 1 && *(_DWORD *)(a2 + 4) == 1 )
    {
      return (unsigned int)v6;
    }
    goto LABEL_38;
  }
  v7 = a1 - 1;
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      return (unsigned int)v6;
    }
    while ( 1 )
    {
      v11 = *(_DWORD *)(a2 + 8);
      v12 = AuthzBasepGetNextValue(a2, (__int64)v20);
      v6 = v12;
      if ( v12 == -2147483622 )
      {
        return 0;
      }
      if ( v12 < 0 )
      {
        goto LABEL_9;
      }
      if ( *(_WORD *)(a2 + 40) == 4 )
      {
        v6 = AuthzBasepGetNextValue(a2, (__int64)v21);
        if ( v6 < 0 )
        {
          goto LABEL_9;
        }
        v20[4] = *(_BYTE *)(a2 + 4);
        *(_WORD *)v20 = *(_WORD *)a2;
        *(_QWORD *)&v20[16] = *(_QWORD *)(a2 + 16);
        *(_DWORD *)&v20[24] = *(_DWORD *)(a2 + 8);
        *(_QWORD *)&v20[32] = *(_QWORD *)(a2 + 32) + v11;
        *(_DWORD *)&v20[8] = 0;
      }
      v6 = AuthzBasepValueInSet((__int64)v20, a2 + 40, a3, 1);
      if ( v6 < 0 )
      {
        goto LABEL_9;
      }
      if ( *a3 )
      {
        return (unsigned int)v6;
      }
    }
  }
  if ( *(_DWORD *)(a2 + 12) == 1 || *(_DWORD *)(a2 + 52) == 1 || *(_DWORD *)(a2 + 4) >= *(_DWORD *)(a2 + 44) )
  {
    while ( 1 )
    {
      v8 = *(unsigned int *)(a2 + 48);
      v9 = AuthzBasepGetNextValue(a2 + 40, (__int64)v20);
      v6 = v9;
      if ( v9 == -2147483622 )
      {
        return 0;
      }
      if ( v9 < 0 )
      {
        goto LABEL_9;
      }
      if ( *(_WORD *)a2 == 4 )
      {
        v6 = AuthzBasepGetNextValue(a2 + 40, (__int64)v21);
        if ( v6 < 0 )
        {
          goto LABEL_9;
        }
        v20[4] = *(_BYTE *)(a2 + 44);
        *(_WORD *)v20 = *(_WORD *)(a2 + 40);
        *(_QWORD *)&v20[16] = *(_QWORD *)(a2 + 56);
        *(_DWORD *)&v20[24] = *(_DWORD *)(a2 + 48);
        *(_QWORD *)&v20[32] = *(_QWORD *)(a2 + 72) + v8;
        *(_DWORD *)&v20[8] = 0;
      }
      v6 = AuthzBasepValueInSet((__int64)v20, a2, a3, 0);
      if ( v6 < 0 )
      {
        goto LABEL_9;
      }
      if ( !*a3 )
      {
        return (unsigned int)v6;
      }
    }
  }
  return (unsigned int)v6;
}
