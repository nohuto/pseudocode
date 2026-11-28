/*
 * XREFs of ?ContainsKey@?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEBAJAEBQEBG@Z @ 0x1805DE760
 * Callers:
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180007DB8 (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1805E0728 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 */

__int64 __fastcall CStringHashTable<int,CStringHashPolicy,CStringCompare>::ContainsKey(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    return *(_DWORD *)CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        *(_QWORD *)(a1 + 16),
                        *(unsigned int *)(a1 + 4),
                        a2) != 1
         ? 0x8002802B
         : 0;
  else
    return 2147647531LL;
}
