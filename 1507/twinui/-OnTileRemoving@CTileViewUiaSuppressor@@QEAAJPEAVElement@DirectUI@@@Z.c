/*
 * XREFs of ?OnTileRemoving@CTileViewUiaSuppressor@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802F1C48
 * Callers:
 *     ?RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z @ 0x1802D12F0 (-RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z.c)
 *     ?_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV34@PEA_N@Z @ 0x1802DA514 (-_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV3.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802DE654 (-_EnsureSet@-$CSimpleHashTable@PEAVElement@DirectUI@@_NV-$CDefaultHashPolicy@PEAVElement@DirectU.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItem@@@Z @ 0x1802EA8BC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItem@@KV-$CDefaultHashPolicy@PEAUIItem@@@@V-$CDefaultKeyC.c)
 */

__int64 __fastcall CTileViewUiaSuppressor::OnTileRemoving(CTileViewUiaSuppressor *this, struct DirectUI::Element *a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  __int64 v6; // rdi
  _DWORD *v7; // rax
  struct DirectUI::Element *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v2 = 0;
  if ( *(_QWORD *)this )
  {
    if ( DirectUI::Element::GetAccessible(a2) )
    {
      ++*((_QWORD *)this + 2);
      return (unsigned int)DirectUI::Element::SetAccessible(a2, 0);
    }
    v6 = *((_QWORD *)this + 1);
    if ( v6 )
    {
      v5 = CSimpleHashTable<DirectUI::Element *,bool,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(v6);
      if ( v5 >= 0 )
      {
        v7 = (_DWORD *)CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         *(_QWORD *)(v6 + 16),
                         *(_DWORD *)(v6 + 4),
                         (unsigned __int8 *)&v9);
        if ( *v7 == 1 )
        {
          *v7 = 2;
          v5 = 0;
          ++*(_DWORD *)(v6 + 8);
          --*(_DWORD *)v6;
        }
        else
        {
          return (unsigned int)-2147319765;
        }
      }
      return (unsigned int)v5;
    }
    return (unsigned int)-2147319765;
  }
  return v2;
}
