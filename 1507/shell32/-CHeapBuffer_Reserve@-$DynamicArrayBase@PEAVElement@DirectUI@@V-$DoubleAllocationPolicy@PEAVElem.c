/*
 * XREFs of ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x180477178
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18047725C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_Reserve(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v2; // ebp
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rax
  void *v6; // r14
  HANDLE ProcessHeap; // rax
  LPVOID v8; // rax
  LPVOID v10; // rax

  v2 = 0;
  if ( a2 > *(_DWORD *)(a1 + 16) )
  {
    v4 = 2LL * *(unsigned int *)(a1 + 16);
    if ( v4 > 0xFFFFFFFF || (unsigned int)v4 < a2 )
      LODWORD(v4) = a2;
    v5 = 8LL * (unsigned int)v4;
    if ( v5 > 0xFFFFFFFF )
    {
      v2 = -2147024362;
    }
    else
    {
      v6 = *(void **)(a1 + 8);
      if ( v6 )
      {
        ProcessHeap = GetProcessHeap();
        v8 = HeapReAlloc(ProcessHeap, 0, v6, (unsigned int)(8 * v4));
        if ( !v8 )
          return 2147942414LL;
        *(_QWORD *)(a1 + 8) = v8;
      }
      else
      {
        v10 = DirectUI::HAlloc((DirectUI *)(unsigned int)v5);
        *(_QWORD *)(a1 + 8) = v10;
        if ( !v10 )
          return 2147942414LL;
      }
    }
    *(_DWORD *)(a1 + 16) = v4;
  }
  return v2;
}
