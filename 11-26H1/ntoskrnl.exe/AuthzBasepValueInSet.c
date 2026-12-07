/*
 * XREFs of AuthzBasepValueInSet
 * Callers:
 *     AuthzBasepEvaluateSetRelationship
 * Callees:
 *     AuthzBasepCompareFQBNOperands
 *     AuthzBasepCompareIntegerOperands
 *     AuthzBasepCompareOctetStringOperands
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepGetNextValue
 *     AuthzBasepOperandValueTypesCompatible
 *     AuthzBasepRestartOperandValueEnumeration
 */

__int64 __fastcall AuthzBasepValueInSet(__int64 a1, __int64 a2, BOOL *a3, char a4)
{
  __int64 v4; // xmm1_8
  __int16 v6; // ax
  __int16 v9; // ax
  __int128 v10; // xmm0
  __int64 v11; // r12
  int NextValue; // eax
  int v13; // ebx
  __int16 v14; // r14
  __int16 v15; // r15
  int v16; // eax
  int v18; // eax
  int v19; // eax
  _OWORD v20[3]; // [rsp+20h] [rbp-69h] BYREF
  __int16 v21; // [rsp+50h] [rbp-39h] BYREF
  __int64 v22; // [rsp+52h] [rbp-37h]
  __int16 v23; // [rsp+5Ah] [rbp-2Fh]
  int v24; // [rsp+5Ch] [rbp-2Dh]
  __int128 v25; // [rsp+60h] [rbp-29h]
  __int64 v26; // [rsp+70h] [rbp-19h]
  __int16 v27[2]; // [rsp+78h] [rbp-11h] BYREF
  char v28; // [rsp+7Ch] [rbp-Dh]
  int v29; // [rsp+80h] [rbp-9h]
  __int64 v30; // [rsp+88h] [rbp-1h]
  int v31; // [rsp+90h] [rbp+7h]
  __int64 v32; // [rsp+98h] [rbp+Fh]

  v4 = *(_QWORD *)(a1 + 32);
  *a3 = 0;
  v6 = *(_WORD *)a1;
  memset(v20, 0, 38);
  v21 = v6;
  v9 = *(_WORD *)(a1 + 10);
  v22 = *(_QWORD *)(a1 + 2);
  v10 = *(_OWORD *)(a1 + 16);
  v23 = v9;
  v24 = *(_DWORD *)(a1 + 12);
  v25 = v10;
  v26 = v4;
  do
  {
    while ( 1 )
    {
      v11 = *(unsigned int *)(a2 + 8);
      NextValue = AuthzBasepGetNextValue(a2, (__int64)v27);
      v13 = NextValue;
      if ( NextValue == -2147483622 )
      {
LABEL_24:
        v13 = 0;
        goto LABEL_15;
      }
      if ( NextValue < 0 )
      {
        goto LABEL_14;
      }
      v14 = v21;
      if ( v21 == 4 )
      {
        v18 = AuthzBasepGetNextValue(a2, (__int64)v20);
        v13 = v18;
        if ( v18 == -2147483622 )
        {
          goto LABEL_24;
        }
        if ( v18 < 0 )
        {
          goto LABEL_14;
        }
        v15 = *(_WORD *)a2;
        v28 = *(_BYTE *)(a2 + 4);
        v30 = *(_QWORD *)(a2 + 16);
        v31 = *(_DWORD *)(a2 + 8);
        v32 = *(_QWORD *)(a2 + 32) + v11;
        v27[0] = v15;
        v29 = 0;
      }
      else
      {
        v15 = v27[0];
      }
      if ( AuthzBasepOperandValueTypesCompatible(&v21) )
      {
        break;
      }
      if ( !a4 )
      {
        v13 = -1073741406;
LABEL_14:
        *a3 = -1;
        goto LABEL_15;
      }
    }
    if ( v24 == 1 )
    {
      v14 = v15;
    }
    if ( v14 == 1 || v14 == 2 )
    {
      goto LABEL_31;
    }
    if ( v14 == 3 )
    {
      v16 = AuthzBasepCompareUnicodeStringOperands(0x80u, (__int64)&v21, a3);
      goto LABEL_13;
    }
    if ( v14 != 4 )
    {
      if ( v14 != 5 )
      {
        if ( v14 == 6 )
        {
LABEL_31:
          v19 = AuthzBasepCompareIntegerOperands(0x80u, (__int64)&v21);
          goto LABEL_32;
        }
        if ( v14 != 16 )
        {
          continue;
        }
      }
      v19 = AuthzBasepCompareOctetStringOperands(0x80u, (__int64)&v21);
LABEL_32:
      *a3 = v19;
      continue;
    }
    v16 = AuthzBasepCompareFQBNOperands(0x80u, (__int64)&v21, a3);
LABEL_13:
    v13 = v16;
    if ( v16 < 0 )
    {
      goto LABEL_14;
    }
  }
  while ( !*a3 );
  if ( v13 < 0 )
  {
    goto LABEL_14;
  }
LABEL_15:
  AuthzBasepRestartOperandValueEnumeration(a2);
  return (unsigned int)v13;
}
