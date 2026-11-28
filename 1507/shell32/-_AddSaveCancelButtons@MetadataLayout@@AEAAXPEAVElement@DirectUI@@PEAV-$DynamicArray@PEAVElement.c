/*
 * XREFs of ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x1804773F0
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1801280B0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x18011471C (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180477230 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 */

void __fastcall MetadataLayout::_AddSaveCancelButtons(__int64 a1, DirectUI::Element *a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int IndexOf; // eax
  __int64 v11; // r10
  __int64 v12; // rdx

  if ( a4 )
  {
    v8 = StrToID(L"PreviewEditMetadata", a2);
    Descendent = DirectUI::Element::FindDescendent(a2, v8);
    *(_QWORD *)(a1 + 32) = Descendent;
    if ( Descendent )
    {
      IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                  (int *)a3,
                  (__int64)Descendent);
      if ( IndexOf != -1 )
      {
        if ( (*(_DWORD *)a3 & 0xFFFFFFF) - IndexOf != 1 )
        {
          if ( (*(_DWORD *)a3 & 0x10000000) != 0 )
            v11 = *(_QWORD *)(a3 + 8);
          else
            v11 = a3 + 8;
          memmove(
            (void *)(v11 + 8LL * IndexOf),
            (const void *)(v11 + 8LL * (IndexOf + 1)),
            8LL * ((*(_DWORD *)a3 & 0xFFFFFFF) - IndexOf - 1));
        }
        *(_DWORD *)a3 ^= (*(_DWORD *)a3 ^ (*(_DWORD *)a3 - 1)) & 0xFFFFFFF;
      }
      v12 = *(_DWORD *)a3 & 0xFFFFFFF;
      if ( a4 <= (unsigned int)v12 )
        v12 = a4 - 1;
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
        a3,
        v12,
        *(_QWORD *)(a1 + 32));
    }
  }
}
