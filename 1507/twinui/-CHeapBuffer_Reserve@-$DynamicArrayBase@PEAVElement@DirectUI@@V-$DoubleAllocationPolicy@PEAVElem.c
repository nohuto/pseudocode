/*
 * XREFs of ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x18028D5D0
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18028F0CC (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?Clone@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEBAJPEAPEAV12@@Z @ 0x1802FDE44 (-Clone@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@@.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180062E28 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HReAlloc@DirectUI@@YAPEAXPEAX_K@Z @ 0x18028E0E0 (-HReAlloc@DirectUI@@YAPEAXPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_Reserve(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3)
{
  unsigned int v3; // esi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  DirectUI *v7; // rcx
  void *v8; // rax
  LPVOID v10; // rax

  v3 = 0;
  if ( a2 > *(_DWORD *)(a1 + 16) )
  {
    v5 = 2LL * *(unsigned int *)(a1 + 16);
    if ( v5 > 0xFFFFFFFF || (unsigned int)v5 < a2 )
      LODWORD(v5) = a2;
    v6 = 8LL * (unsigned int)v5;
    if ( v6 > 0xFFFFFFFF )
    {
      v3 = -2147024362;
    }
    else
    {
      v7 = *(DirectUI **)(a1 + 8);
      if ( v7 )
      {
        v8 = DirectUI::HReAlloc(v7, (void *)(unsigned int)v6, a3);
        if ( !v8 )
          return 2147942414LL;
        *(_QWORD *)(a1 + 8) = v8;
      }
      else
      {
        v10 = DirectUI::HAlloc((DirectUI *)(unsigned int)v6);
        *(_QWORD *)(a1 + 8) = v10;
        if ( !v10 )
          return 2147942414LL;
      }
    }
    *(_DWORD *)(a1 + 16) = v5;
  }
  return v3;
}
