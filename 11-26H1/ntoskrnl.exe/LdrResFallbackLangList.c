/*
 * XREFs of LdrResFallbackLangList
 * Callers:
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     LdrpGetParentLangId
 */

__int64 __fastcall LdrResFallbackLangList(__int64 a1, __int64 a2, __int16 a3, char a4, unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rbx
  __int16 v6; // cx
  int v8; // r14d
  __int16 v9; // r12
  int v10; // r10d
  unsigned int v11; // esi
  int v12; // edx
  int v13; // edi
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  __int64 v20; // r9
  unsigned int v21; // r8d
  __int64 v23; // [rsp+78h] [rbp+50h] BYREF

  v23 = a2;
  v5 = a5;
  v6 = 0;
  LOWORD(v23) = 0;
  if ( !a5 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = a4 & 4;
  *a5 = 0;
  *((_BYTE *)v5 + 516) = 0;
  v9 = a3 & 0x3FF;
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v12 = v10;
      v13 = v10++;
      if ( v12 )
      {
        break;
      }
      v6 = a3;
      v19 = 1;
LABEL_11:
      LOWORD(v23) = v6;
LABEL_12:
      if ( v6 != -4370 )
      {
        goto LABEL_13;
      }
    }
    v14 = v12 - 1;
    if ( !v14 )
    {
      break;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      v6 = PsMachineUILanguageId;
      if ( !PsMachineUILanguageId )
      {
        v6 = -4370;
      }
      v19 = 5;
      goto LABEL_11;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      v6 = PsInstallUILanguageId;
      if ( !PsInstallUILanguageId )
      {
        v6 = -4370;
      }
      v19 = 6;
      goto LABEL_11;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v6 = PsDefaultSystemLocaleId;
      if ( !PsDefaultSystemLocaleId )
      {
        v6 = -4370;
      }
      v19 = 7;
      goto LABEL_11;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      if ( v18 != 1 )
      {
        return v11;
      }
      v6 = 4660;
      v19 = 9;
      LOWORD(v23) = 4660;
    }
    else
    {
      v6 = 1033;
      v19 = 8;
      LOWORD(v23) = 1033;
    }
LABEL_13:
    v20 = *v5;
    v21 = 0;
    if ( (_WORD)v20 )
    {
      while ( v5[4 * v21 + 2] != v6 )
      {
        if ( ++v21 >= (unsigned int)v20 )
        {
          goto LABEL_16;
        }
      }
    }
    else
    {
LABEL_16:
      if ( v21 >= (unsigned int)v20 )
      {
        if ( (unsigned int)v20 >= 0x40 )
        {
          return v11;
        }
        v5[4 * v20 + 2] = v6;
        *(_DWORD *)&v5[4 * (*v5)++ + 4] = v19;
      }
    }
  }
  if ( !v8 )
  {
    if ( v9 )
    {
      *((_BYTE *)v5 + 516) = 1;
      if ( (int)LdrpGetParentLangId(v6, &v23) >= 0 )
      {
        v6 = v23;
      }
      else
      {
        v6 = 0;
        LOWORD(v23) = 0;
      }
      v10 = v13;
      if ( !v6 )
      {
        v10 = -1;
      }
    }
    else
    {
      v6 = -4370;
      LOWORD(v23) = -4370;
    }
    v19 = 2;
    goto LABEL_12;
  }
  *((_BYTE *)v5 + 516) = 1;
  return v11;
}
