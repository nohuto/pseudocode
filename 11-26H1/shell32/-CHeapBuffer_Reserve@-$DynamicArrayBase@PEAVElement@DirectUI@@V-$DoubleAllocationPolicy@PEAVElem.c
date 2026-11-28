/*
 * XREFs of ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x1801118C4
 * Callers:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180111770 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800EF164 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_Reserve(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v2; // esi
  __int64 v5; // rax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rax
  void *v8; // r14
  HANDLE ProcessHeap; // rax
  LPVOID v10; // rax
  LPVOID v11; // rax

  v2 = 0;
  if ( a2 <= *(_DWORD *)(a1 + 16) )
    return v2;
  v5 = *(unsigned int *)(a1 + 16);
  v6 = 2 * v5;
  if ( (unsigned __int64)(2 * v5) > 0xFFFFFFFF || v6 < a2 )
    v6 = a2;
  v7 = 8LL * v6;
  if ( v7 > 0xFFFFFFFF )
  {
    v2 = -2147024362;
    goto LABEL_9;
  }
  v8 = *(void **)(a1 + 8);
  if ( v8 )
  {
    ProcessHeap = GetProcessHeap();
    v10 = HeapReAlloc(ProcessHeap, 0, v8, 8 * v6);
    if ( v10 )
    {
      *(_QWORD *)(a1 + 8) = v10;
LABEL_9:
      *(_DWORD *)(a1 + 16) = v6;
      return v2;
    }
  }
  else
  {
    v11 = DirectUI::HAlloc((DirectUI *)(unsigned int)v7);
    *(_QWORD *)(a1 + 8) = v11;
    if ( v11 )
      goto LABEL_9;
  }
  return 2147942414LL;
}
