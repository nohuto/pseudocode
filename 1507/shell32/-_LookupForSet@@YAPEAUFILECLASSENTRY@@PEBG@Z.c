/*
 * XREFs of ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800AFFC0
 * Callers:
 *     ?_SetFileClassString@@YAXPEBGH0@Z @ 0x1800176BC (-_SetFileClassString@@YAXPEBGH0@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800AFF44 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180065588 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x180069410 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800B009C (-EnsureFileClassTables@@YA_NXZ.c)
 */

struct FILECLASSENTRY *__fastcall _LookupForSet(const unsigned __int8 *a1)
{
  CByteHashTable **v2; // rax
  CByteHashTable *v4; // rcx
  __int64 v5; // rax
  CByteHashTable **v6; // rax
  unsigned __int8 *v7; // [rsp+30h] [rbp-50h]
  unsigned __int8 Src[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+58h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  __int64 v14; // [rsp+70h] [rbp-10h]
  unsigned __int8 *v15; // [rsp+98h] [rbp+18h] BYREF

  v15 = 0LL;
  if ( EnsureFileClassTables() )
  {
    v2 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( (int)CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(*v2, a1, &v15) < 0 )
    {
      *(_QWORD *)Src = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v4 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&a1[2 * v5] );
      if ( (int)CByteHashTable::_AddUpdateItem(v4, 1, a1, 2 * (int)v5 + 2, Src, 0x38u, v7, 0) >= 0 )
      {
        v6 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(*v6, a1, &v15);
      }
    }
  }
  return (struct FILECLASSENTRY *)v15;
}
