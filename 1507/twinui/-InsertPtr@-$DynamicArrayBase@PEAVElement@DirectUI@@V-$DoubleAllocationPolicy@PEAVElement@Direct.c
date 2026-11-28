/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18028F0CC
 * Callers:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 * Callees:
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x18028D5D0 (-CHeapBuffer_Reserve@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElem.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@V?$DoubleAllocationPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802FE678 (-SwitchToHeap@-$DynamicArrayBase@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@V-$DoubleAllocationP.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  unsigned int v3; // eax
  __int64 v4; // r14
  unsigned int v7; // ebp
  int v8; // ebx
  _QWORD *v9; // rsi
  __int64 v11; // [rsp+50h] [rbp+8h]

  v3 = *(_DWORD *)a1 & 0xFFFFFFF;
  v4 = a2;
  v7 = v3 + 1;
  if ( v3 + 1 < v3 || v7 > 0xFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v8 = 0;
    if ( (*(_DWORD *)a1 & 0x10000000) == 0 && (*(_DWORD *)a1 & 0xFFFFFFF) == 2 )
      v8 = DirectUI::DynamicArrayBase<CSafeElementPtr<DirectUI::Element> *,DirectUI::DoubleAllocationPolicy<CSafeElementPtr<DirectUI::Element> *>,1,0>::SwitchToHeap(
             a1,
             v7);
    if ( v8 >= 0 )
    {
      if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
      {
        v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_Reserve(
               a1,
               v7,
               (unsigned __int64)a3);
        v9 = (_QWORD *)(v8 < 0 ? v11 : *(_QWORD *)(a1 + 8) + 8 * v4);
      }
      else
      {
        v8 = 0;
        v9 = (_QWORD *)(a1 + 8 * (v4 + 1));
      }
      if ( v8 >= 0 )
      {
        memmove(v9 + 1, v9, 8LL * ((*(_DWORD *)a1 & 0xFFFFFFF) - (unsigned int)v4));
        *(_DWORD *)a1 ^= (v7 ^ *(_DWORD *)a1) & 0xFFFFFFF;
        if ( (*(_DWORD *)a1 & 0x20000000) != 0 )
          *v9 = 0LL;
        *a3 = v9;
      }
    }
  }
  return (unsigned int)v8;
}
