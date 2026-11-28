/*
 * XREFs of ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180111770
 * Callers:
 *     ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z @ 0x1801116B0 (-_GetLayoutList@MetadataLayout@@AEAAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAV.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x180116608 (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x1801B9944 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 * Callees:
 *     ?SwitchToHeap@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@AEAAJI@Z @ 0x180111838 (-SwitchToHeap@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Dir.c)
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x1801118C4 (-CHeapBuffer_Reserve@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElem.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  unsigned int v3; // eax
  __int64 v4; // rbp
  unsigned int v7; // esi
  int v8; // ebx
  _QWORD *v9; // r14

  v3 = *(_DWORD *)a1 & 0xFFFFFFF;
  v4 = a2;
  v7 = v3 + 1;
  if ( v3 + 1 > 0xFFFFFFF || v7 < v3 )
    return (unsigned int)-2147024362;
  if ( (*(_DWORD *)a1 & 0x10000000) != 0
    || v3 != 2
    || (v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::SwitchToHeap(
               a1,
               v7),
        v8 >= 0) )
  {
    if ( (*(_DWORD *)a1 & 0x10000000) == 0 )
    {
      v8 = 0;
      v9 = (_QWORD *)(a1 + 8 * (v4 + 1));
      goto LABEL_9;
    }
    v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_Reserve(
           a1,
           v7);
    if ( v8 >= 0 )
    {
      v9 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v4);
LABEL_9:
      memmove_0(v9 + 1, v9, 8LL * ((*(_DWORD *)a1 & 0xFFFFFFF) - (unsigned int)v4));
      *(_DWORD *)a1 ^= (v7 ^ *(_DWORD *)a1) & 0xFFFFFFF;
      *v9 = a3;
    }
  }
  return (unsigned int)v8;
}
