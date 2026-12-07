/*
 * XREFs of WmipSMBiosHideMachine
 * Callers:
 *     WmipGetSMBiosTableData
 * Callees:
 *     WmipSMBiosFindStringAndZero
 *     WmipSMBiosFindStructure
 */

void __fastcall WmipSMBiosHideMachine(_BYTE *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  unsigned __int8 v6; // si
  unsigned int v7; // esi
  unsigned __int8 *v8; // rbx
  unsigned __int8 v9; // di
  unsigned int v10; // esi
  unsigned int i; // edx
  __int64 v12; // rbx
  unsigned __int8 v13; // di
  unsigned int v14; // esi
  unsigned int j; // edx
  __int64 v16; // rbx
  unsigned __int8 v17; // di
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 *v19; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+70h] [rbp+30h] BYREF
  __int64 v21; // [rsp+80h] [rbp+40h] BYREF
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF

  if ( !a1 )
  {
    return;
  }
  v21 = 0LL;
  v18 = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  v20 = 0;
  if ( !a2 )
  {
    return;
  }
  v4 = 0;
  while ( (int)WmipSMBiosFindStructure(0, v4, &v18, &v20, a1, a2) >= 0 )
  {
    if ( v4 )
    {
      return;
    }
    v5 = v18;
    v4 = 1;
    v6 = *(_BYTE *)(v18 + 1);
    if ( v6 > 4u )
    {
      WmipSMBiosFindStringAndZero(v18, *(unsigned __int8 *)(v18 + 4), v20);
    }
    if ( v6 > 5u )
    {
      WmipSMBiosFindStringAndZero(v5, *(unsigned __int8 *)(v5 + 5), v20);
    }
  }
  v7 = 0;
  while ( (int)WmipSMBiosFindStructure(1, v7, &v19, &v20, a1, a2) >= 0 )
  {
    if ( v7 )
    {
      return;
    }
    v8 = v19;
    v7 = 1;
    v9 = v19[1];
    if ( v9 > 4u )
    {
      WmipSMBiosFindStringAndZero((__int64)v19, v19[4], v20);
    }
    if ( v9 > 5u )
    {
      WmipSMBiosFindStringAndZero((__int64)v8, v8[5], v20);
    }
    if ( v9 > 0x1Au )
    {
      WmipSMBiosFindStringAndZero((__int64)v8, v8[26], v20);
      goto LABEL_20;
    }
    if ( v9 > 0x19u )
    {
LABEL_20:
      WmipSMBiosFindStringAndZero((__int64)v8, v8[25], v20);
    }
  }
  v10 = 0;
  for ( i = 0; (int)WmipSMBiosFindStructure(2, i, &v21, &v20, a1, a2) >= 0; i = v10 )
  {
    v12 = v21;
    ++v10;
    v13 = *(_BYTE *)(v21 + 1);
    if ( v13 > 4u )
    {
      WmipSMBiosFindStringAndZero(v21, *(unsigned __int8 *)(v21 + 4), v20);
    }
    if ( v13 > 5u )
    {
      WmipSMBiosFindStringAndZero(v12, *(unsigned __int8 *)(v12 + 5), v20);
    }
  }
  v14 = 0;
  for ( j = 0; (int)WmipSMBiosFindStructure(4, j, &v22, &v20, a1, a2) >= 0; j = v14 )
  {
    v16 = v22;
    ++v14;
    v17 = *(_BYTE *)(v22 + 1);
    if ( v17 > 7u )
    {
      WmipSMBiosFindStringAndZero(v22, *(unsigned __int8 *)(v22 + 7), v20);
    }
    if ( v17 > 0x10u )
    {
      WmipSMBiosFindStringAndZero(v16, *(unsigned __int8 *)(v16 + 16), v20);
    }
  }
}
