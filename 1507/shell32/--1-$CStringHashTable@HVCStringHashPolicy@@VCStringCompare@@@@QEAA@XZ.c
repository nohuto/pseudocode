/*
 * XREFs of ??1?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x18059D8BC
 * Callers:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     sub_18004C7E4 @ 0x18004C7E4 (sub_18004C7E4.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18059DEC8 (-RemoveAll@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@V.c)
 */

__int64 __fastcall CStringHashTable<int,CStringHashPolicy,CStringCompare>::~CStringHashTable<int,CStringHashPolicy,CStringCompare>(
        __int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    while ( v1 < *(_DWORD *)(a1 + 4) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24LL * v1) == 1 )
        CoTaskMemFree(*(LPVOID *)(v3 + 24LL * v1 + 8));
      ++v1;
    }
  }
  CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  return CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
