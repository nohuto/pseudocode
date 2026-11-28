/*
 * XREFs of ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18022E024
 * Callers:
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x18022DB40 (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 *     ?_GetEncryptionOwners@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FEEF0 (-_GetEncryptionOwners@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 *     SHGetParsingNameFromPropertyStore @ 0x180507EC8 (SHGetParsingNameFromPropertyStore.c)
 *     WritePropVariantForNamedEntity @ 0x180518C68 (WritePropVariantForNamedEntity.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     sub_1801EE0A4 @ 0x1801EE0A4 (sub_1801EE0A4.c)
 *     sub_18022E1E8 @ 0x18022E1E8 (sub_18022E1E8.c)
 */

__int64 StringCchPrintfExW(
        unsigned __int16 *a1,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        ...)
{
  int v9; // ebx
  unsigned __int16 *v10; // r15
  unsigned __int64 v11; // rsi
  const WCHAR *v12; // r9
  int v13; // eax
  size_t v14; // rcx
  size_t v16; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int16 **v18; // [rsp+40h] [rbp-18h]

  v18 = a3;
  v9 = 0;
  if ( (a5 & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v9 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v9 = -2147024809;
  }
  if ( v9 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v17 = a1;
    v10 = a1;
    v16 = a2;
    v11 = a2;
    if ( (a5 & 0x100) != 0 )
    {
      v12 = &pvParam;
      if ( a6 )
        v12 = a6;
    }
    else
    {
      v12 = a6;
    }
    v9 = 0;
    if ( (a5 & 0xFFFFE000) != 0 )
    {
      v9 = -2147024809;
      if ( a2 )
        *a1 = 0;
    }
    else if ( a2 )
    {
      v16 = 0LL;
      v13 = sub_18022E1E8(a1, a2, &v16);
      v14 = v16;
      v9 = v13;
      v11 = a2 - v16;
      v16 = a2 - v16;
      v10 = &a1[v14];
      v17 = v10;
      if ( v13 >= 0 )
      {
        if ( (a5 & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
          memset_0(v10 + 1, (unsigned __int8)a5, 2 * v11 - 2);
        goto LABEL_22;
      }
    }
    else
    {
      if ( !*v12 )
      {
LABEL_22:
        if ( v18 )
          *v18 = v10;
        if ( a4 )
          *a4 = v11;
        return (unsigned int)v9;
      }
      v9 = a1 != 0LL ? -2147024774 : -2147024809;
    }
    if ( (a5 & 0x1C00) != 0 && a2 )
    {
      sub_1801EE0A4(a1, 2 * a2, (__int64)a3, &v17, &v16, a5);
      v10 = v17;
      v11 = v16;
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
      goto LABEL_22;
  }
  return (unsigned int)v9;
}
