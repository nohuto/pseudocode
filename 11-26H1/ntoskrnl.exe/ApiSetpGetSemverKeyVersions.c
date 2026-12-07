/*
 * XREFs of ApiSetpGetSemverKeyVersions
 * Callers:
 *     ApiSetSchemaExpander_InsertSemverContractEntry
 * Callees:
 *     <none>
 */

char __fastcall ApiSetpGetSemverKeyVersions(__int64 *a1, _BYTE *a2, _BYTE *a3)
{
  __int64 v5; // rax
  int v6; // edx
  char v7; // r11
  __int64 v8; // rcx
  __int64 v9; // r9
  _BYTE *v10; // r9
  char v11; // di
  __int64 v12; // r11
  char *v13; // r9
  int v14; // edx
  char v15; // bl
  char v16; // cl
  char *v17; // r9
  int v18; // edx
  char v19; // bl

  if ( a2 )
  {
    *a2 = 0;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  v5 = *((unsigned __int16 *)a1 + 10);
  v6 = *((unsigned __int16 *)a1 + 4) - (_DWORD)v5;
  if ( v6 <= 0 )
  {
    return 0;
  }
  v7 = *((_BYTE *)a1 + 10);
  v8 = 2 * v5;
  v9 = *a1;
  if ( !v7 )
  {
    v8 = v5;
  }
  v10 = (_BYTE *)(v8 + v9);
  if ( *v10 != 45 )
  {
    return 0;
  }
  v11 = 0;
  v12 = (v7 != 0) + 1LL;
  v13 = &v10[v12];
  v14 = v6 - 1;
  if ( !v14 )
  {
    return 0;
  }
  while ( v14 > 0 )
  {
    v15 = *v13;
    if ( *v13 == 45 )
    {
      break;
    }
    if ( (unsigned __int8)(v15 - 48) > 9u )
    {
      return 0;
    }
    v13 += v12;
    --v14;
    v11 = v15 + 2 * (5 * v11 - 24);
  }
  v16 = 0;
  v17 = &v13[v12];
  v18 = v14 - 1;
  if ( !v18 )
  {
    return 0;
  }
  while ( v18 > 0 )
  {
    v19 = *v17;
    if ( (unsigned __int8)(*v17 - 48) > 9u )
    {
      return 0;
    }
    v17 += v12;
    --v18;
    v16 = v19 + 2 * (5 * v16 - 24);
  }
  if ( a2 )
  {
    *a2 = v11;
  }
  if ( a3 )
  {
    *a3 = v16;
  }
  return 1;
}
