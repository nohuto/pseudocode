/*
 * XREFs of ?Clone@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEBAJPEAPEAV12@@Z @ 0x1802FDE44
 * Callers:
 *     ?AddDrop@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@3@0HHUtagPOINT@@PEBUCRect@Geometry@@@Z @ 0x1802FD7F0 (-AddDrop@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Direc.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x18028D5D0 (-CHeapBuffer_Reserve@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElem.c)
 *     ?Destroy@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x18028DCF8 (-Destroy@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@V?$DoubleAllocationPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802FE678 (-SwitchToHeap@-$DynamicArrayBase@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@V-$DoubleAllocationP.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Clone(
        __int64 a1,
        DirectUI **a2)
{
  _QWORD *v4; // rax
  unsigned __int64 v5; // r8
  DirectUI *v6; // rbx
  _QWORD *v8; // r14
  void *v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // edi
  const void *v13; // rdx
  int v14; // eax

  *a2 = 0LL;
  v4 = DirectUI::AccHAllocAndZero((DirectUI *)0x18);
  v6 = (DirectUI *)v4;
  if ( !v4 )
    return 2147942414LL;
  *(_DWORD *)v4 &= 0xF0000000;
  v8 = v4 + 1;
  *(_DWORD *)v4 = *(_DWORD *)v4 & 0x8FFFFFFF | *(_DWORD *)a1 & 0x20000000;
  v4[1] = 0LL;
  v4[2] = 0LL;
  v9 = (void *)(*(_DWORD *)a1 & 0xFFFFFFF);
  v10 = (*(_DWORD *)v4 >> 28) & 1;
  if ( ((*(_DWORD *)v6 >> 28) & 1) != 0 || (unsigned int)v9 <= 2 )
  {
    if ( !v10 )
    {
      v12 = 0;
      goto LABEL_10;
    }
    v11 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_Reserve(
            (__int64)v6,
            (unsigned int)v9,
            v5);
  }
  else
  {
    v11 = DirectUI::DynamicArrayBase<CSafeElementPtr<DirectUI::Element> *,DirectUI::DoubleAllocationPolicy<CSafeElementPtr<DirectUI::Element> *>,1,0>::SwitchToHeap(
            v6,
            v9);
  }
  v12 = v11;
LABEL_10:
  if ( v12 < 0 )
  {
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Destroy(
      v6,
      v9);
  }
  else
  {
    if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
      v13 = *(const void **)(a1 + 8);
    else
      v13 = (const void *)(a1 + 8);
    if ( v13 )
    {
      if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
        v8 = (_QWORD *)*v8;
      memcpy_0(v8, v13, 8LL * (*(_DWORD *)a1 & 0xFFFFFFF));
    }
    v14 = (*(_DWORD *)a1 ^ *(_DWORD *)v6) & 0xFFFFFFF;
    *a2 = v6;
    *(_DWORD *)v6 ^= v14;
  }
  return (unsigned int)v12;
}
