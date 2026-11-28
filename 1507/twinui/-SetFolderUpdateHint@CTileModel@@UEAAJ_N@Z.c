/*
 * XREFs of ?SetFolderUpdateHint@CTileModel@@UEAAJ_N@Z @ 0x180113300
 * Callers:
 *     ?SetOptions@COptimizationController@CTileController@@QEAAJW4GRID_OPTIMIZATION_OPTIONS@@0PEAUITileModel@@PEAUITileView@@@Z @ 0x180123070 (-SetOptions@COptimizationController@CTileController@@QEAAJW4GRID_OPTIMIZATION_OPTIONS@@0PEAUITil.c)
 * Callees:
 *     ?SetFolderUpdateHint@CTileItemDataSource@@UEAAJ_N@Z @ 0x180124F70 (-SetFolderUpdateHint@CTileItemDataSource@@UEAAJ_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 */

__int64 __fastcall CTileModel::SetFolderUpdateHint(CTileModel *this, _BOOL8 a2)
{
  CTileItemDataSource *v2; // rdi
  bool v3; // bl
  __int64 (__fastcall *v5)(CTileItemDataSource *__hidden, bool); // rbp
  int updated; // eax
  unsigned int v7; // edi

  v2 = (CTileItemDataSource *)*((_QWORD *)this + 4);
  v3 = a2;
  v5 = *(__int64 (__fastcall **)(CTileItemDataSource *__hidden, bool))(*(_QWORD *)v2 + 184LL);
  if ( v5 == CTileItemDataSource::SetFolderUpdateHint )
    updated = CTileItemDataSource::SetFolderUpdateHint(v2, a2);
  else
    updated = v5(v2, a2);
  v7 = updated;
  if ( updated >= 0 )
  {
    if ( !v3 && *((_QWORD *)this + 21) )
      CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll();
    *((_BYTE *)this + 160) = v3;
  }
  return v7;
}
