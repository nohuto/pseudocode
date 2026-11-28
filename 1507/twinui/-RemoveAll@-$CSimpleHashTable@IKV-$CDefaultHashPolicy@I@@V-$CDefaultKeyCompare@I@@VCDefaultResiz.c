/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@IKV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180136CD0
 * Callers:
 *     ??1CGridModelModify@@UEAA@XZ @ 0x1801146D8 (--1CGridModelModify@@UEAA@XZ.c)
 *     ??1CTileController@@EEAA@XZ @ 0x180117230 (--1CTileController@@EEAA@XZ.c)
 *     ?MoveItem@CGridModelModify@@UEAAJIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@PEBVCTileLayoutData@@PEBG@Z @ 0x180587180 (-MoveItem@CGridModelModify@@UEAAJIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned int,unsigned long,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 12 * i) == 1 )
      {
        *(_DWORD *)(v3 + 12 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
