/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_7641006b147849670bc3a0cc4199ae1e_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7641006b147849670bc3a0cc4199ae1e_@@AEBQEAVElement@DirectUI@@AEAPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@3@@Z @ 0x1802FCDA8
 * Callers:
 *     ??1CElementAnimationGroup@@EEAA@XZ @ 0x1802FCF58 (--1CElementAnimationGroup@@EEAA@XZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,DirectUI::DynamicArray<CSafeElementPtr<DirectUI::Element> *,0> *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7641006b147849670bc3a0cc4199ae1e_>(
        __int64 a1,
        void *a2,
        DirectUI **a3)
{
  DirectUI *v3; // rbx
  __int64 v4; // rdi
  int v5; // eax
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  void *v8; // rdx

  v3 = *a3;
  v4 = 0LL;
  v5 = *(_DWORD *)*a3;
  if ( (v5 & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v5 & 0x10000000) != 0 )
        v6 = (_QWORD *)*((_QWORD *)v3 + 1);
      else
        v6 = (_QWORD *)((char *)v3 + 8);
      v7 = (_QWORD *)v6[v4];
      if ( v7 )
        CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(v7, 1);
      v5 = *(_DWORD *)v3;
      v4 = (unsigned int)(v4 + 1);
      a2 = (void *)(*(_DWORD *)v3 & 0xFFFFFFF);
    }
    while ( (unsigned int)v4 < (unsigned int)a2 );
  }
  DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
    (__int64)v3,
    a2);
  DirectUI::HFree(v3, v8);
  return 1LL;
}
