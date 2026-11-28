/*
 * XREFs of ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x1801B9944
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x180115B50 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180111770 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x1803A11D4 (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 */

void __fastcall MetadataLayout::_AddSaveCancelButtons(__int64 a1, DirectUI::Element *a2, _DWORD *a3, unsigned int a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  _QWORD *v10; // r9
  unsigned int v11; // edx
  int IndexOf; // eax

  if ( a4 )
  {
    v8 = StrToID(L"PreviewEditMetadata");
    Descendent = DirectUI::Element::FindDescendent(a2, v8);
    *(_QWORD *)(a1 + 32) = Descendent;
    if ( Descendent )
    {
      IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                  a3,
                  Descendent);
      if ( IndexOf != -1 )
      {
        if ( (*a3 & 0xFFFFFFF) - IndexOf != 1 )
        {
          v10 = a3 + 2;
          if ( (*a3 & 0x10000000) != 0 )
            v10 = (_QWORD *)*v10;
          memmove_0(&v10[IndexOf], &v10[IndexOf + 1], 8LL * ((*a3 & 0xFFFFFFFu) - IndexOf - 1));
        }
        *a3 ^= (*a3 ^ (*a3 - 1)) & 0xFFFFFFF;
      }
      v11 = *a3 & 0xFFFFFFF;
      if ( a4 <= v11 )
        v11 = a4 - 1;
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
        (__int64)a3,
        v11,
        *(_QWORD *)(a1 + 32));
    }
  }
}
