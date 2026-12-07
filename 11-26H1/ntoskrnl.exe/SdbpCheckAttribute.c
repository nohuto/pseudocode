/*
 * XREFs of SdbpCheckAttribute
 * Callers:
 *     SdbpCheckAllAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslStringPatternMatchExW
 *     SdbpCheckFromStringVersion
 *     SdbpCheckFromVersion
 *     SdbpCheckUptoStringVersion
 *     SdbpCheckUptoVersion
 *     SdbpCheckVersion
 */

__int64 __fastcall SdbpCheckAttribute(BOOL *a1, unsigned __int16 a2, unsigned __int16 *a3, unsigned int a4, __int64 a5)
{
  __int64 v6; // r8
  int v7; // eax
  __int64 result; // rax
  BOOL v9; // edx
  int v10; // r10d
  bool v11; // zf

  *a1 = 0;
  if ( a2 > 0x5012u )
  {
    if ( a2 != 20499 )
    {
      if ( a2 == 24644 || a2 == 24645 )
      {
        if ( a4 < 2 )
        {
          v6 = 272LL;
          goto LABEL_14;
        }
        v7 = SdbpCheckUptoStringVersion(a3, *(_WORD **)(a5 + 16));
      }
      else
      {
        if ( (unsigned int)a2 - 24646 >= 2 )
        {
          goto LABEL_26;
        }
        if ( a4 < 2 )
        {
          v6 = 287LL;
          goto LABEL_14;
        }
        v7 = SdbpCheckFromStringVersion(a3, *(_WORD **)(a5 + 16));
      }
LABEL_48:
      v9 = v7;
      goto LABEL_49;
    }
LABEL_45:
    if ( a4 < 8 )
    {
      v6 = 244LL;
      goto LABEL_14;
    }
    v7 = SdbpCheckFromVersion(*(_QWORD *)a3, *(_QWORD *)(a5 + 16));
    goto LABEL_48;
  }
  switch ( a2 )
  {
    case 0x5012u:
      goto LABEL_45;
    case 0x401Eu:
      if ( a4 < 4 )
      {
        v6 = 314LL;
        goto LABEL_14;
      }
      v9 = *(_DWORD *)a3 >= *(_DWORD *)(a5 + 16);
      goto LABEL_49;
    case 0x4033u:
      if ( a4 < 4 )
      {
        v6 = 301LL;
        goto LABEL_14;
      }
      v9 = *(_DWORD *)a3 <= *(_DWORD *)(a5 + 16);
      goto LABEL_49;
    case 0x5002u:
    case 0x5003u:
      if ( a4 < 8 )
      {
        v6 = 230LL;
        goto LABEL_14;
      }
      v7 = SdbpCheckVersion(*(_QWORD *)a3, *(_QWORD *)(a5 + 16));
      goto LABEL_48;
    case 0x5006u:
    case 0x500Du:
      if ( a4 < 8 )
      {
        v6 = 258LL;
LABEL_14:
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckAttribute", v6, (__int64)"Attribute size doesn't match");
        return 0LL;
      }
      v7 = SdbpCheckUptoVersion(*(_QWORD *)a3, *(_QWORD *)(a5 + 16));
      goto LABEL_48;
  }
LABEL_26:
  v10 = a2 & 0xF000;
  if ( v10 == 0x4000 )
  {
    if ( a4 < 4 )
    {
      v6 = 330LL;
      goto LABEL_14;
    }
    v9 = 0;
    v11 = *(_DWORD *)a3 == *(_DWORD *)(a5 + 16);
LABEL_38:
    LOBYTE(v9) = v11;
    goto LABEL_49;
  }
  if ( v10 == 20480 )
  {
    if ( a4 < 8 )
    {
      v6 = 360LL;
      goto LABEL_14;
    }
    v9 = 0;
    v11 = *(_QWORD *)a3 == *(_QWORD *)(a5 + 16);
    goto LABEL_38;
  }
  v9 = 0;
  if ( v10 == 24576 )
  {
    if ( a4 < 2 )
    {
      v6 = 346LL;
      goto LABEL_14;
    }
    v7 = AslStringPatternMatchExW(a3, *(WCHAR **)(a5 + 16));
    goto LABEL_48;
  }
LABEL_49:
  result = 1LL;
  *a1 = v9;
  return result;
}
