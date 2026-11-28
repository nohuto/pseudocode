/*
 * XREFs of ?Create@?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1802FDF54
 * Callers:
 *     _lambda_4f118ea78c984997b7e8570093643c42_::operator() @ 0x1802FD1E8 (_lambda_4f118ea78c984997b7e8570093643c42_--operator().c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@V?$DoubleAllocationPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802FE678 (-SwitchToHeap@-$DynamicArrayBase@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@V-$DoubleAllocationP.c)
 */

__int64 __fastcall DirectUI::DynamicArray<DirectUI::ElementIndexPair *,0>::Create(
        unsigned int a1,
        __int64 a2,
        DirectUI **a3)
{
  DirectUI *v4; // rbp
  DirectUI *v6; // rax
  void *v7; // rdx
  DirectUI *v8; // rdi
  int v9; // ebx
  void *v11; // rdx

  v4 = 0LL;
  v6 = (DirectUI *)DirectUI::AccHAllocAndZero((DirectUI *)0x18);
  v8 = v6;
  if ( !v6 )
  {
    v9 = -2147024882;
    goto LABEL_3;
  }
  *(_DWORD *)v6 &= 0x80000000;
  *((_QWORD *)v6 + 1) = 0LL;
  *((_QWORD *)v6 + 2) = 0LL;
  if ( a1 > 0xFFFFFFF )
  {
    v9 = -2147024809;
LABEL_11:
    DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
      (__int64)v8,
      v7);
    DirectUI::HFree(v8, v11);
    goto LABEL_13;
  }
  if ( a1 <= 2 )
    v9 = 0;
  else
    v9 = DirectUI::DynamicArrayBase<CSafeElementPtr<DirectUI::Element> *,DirectUI::DoubleAllocationPolicy<CSafeElementPtr<DirectUI::Element> *>,1,0>::SwitchToHeap(
           v6,
           a1);
  if ( v9 < 0 )
    goto LABEL_11;
  v4 = v8;
  v9 = 0;
LABEL_13:
  if ( v9 >= 0 )
  {
    *a3 = v4;
    return (unsigned int)v9;
  }
LABEL_3:
  *a3 = 0LL;
  return (unsigned int)v9;
}
