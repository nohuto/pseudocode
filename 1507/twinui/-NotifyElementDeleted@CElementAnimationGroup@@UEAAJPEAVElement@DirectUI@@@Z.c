/*
 * XREFs of ?NotifyElementDeleted@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802FE270
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCSubGroup@GridGrouping@@@@@@QEAAJ_K@Z @ 0x1802BF628 (-RemoveAt@-$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCSubGr.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x1802CE5C4 (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x1802FE000 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V-$CDefaultHashPolicy@PEAVE.c)
 */

__int64 __fastcall CElementAnimationGroup::NotifyElementDeleted(
        CElementAnimationGroup *this,
        struct DirectUI::Element *a2)
{
  _DWORD *v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ecx
  _QWORD *v7; // r10
  int v8; // edx
  _DWORD *v9; // r8
  __int64 v10; // rdi
  unsigned int v11; // ecx
  _DWORD *v12; // rbx
  int IndexOf; // eax
  char *v14; // r9
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdi
  _QWORD *v17; // r14
  __int64 v18; // rbp
  __int64 v19; // rcx
  struct DirectUI::Element *Parent; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::Element *v22; // [rsp+58h] [rbp+10h] BYREF
  _DWORD *v23; // [rsp+60h] [rbp+18h] BYREF

  v22 = a2;
  Parent = DirectUI::Element::GetParent(a2);
  if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (__int64)this + 96,
              (__int64)&Parent,
              &v23) >= 0 )
  {
    v4 = v23;
    v5 = 0LL;
    v6 = *v23 & 0xFFFFFFF;
    if ( v6 )
    {
      v7 = v23 + 2;
      v8 = (*v23 >> 28) & 1;
      while ( 1 )
      {
        v9 = v8 ? (_DWORD *)*v7 : v23 + 2;
        v10 = *(_QWORD *)&v9[2 * v5];
        if ( *(struct DirectUI::Element **)(v10 + 8) == a2 )
          break;
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 >= v6 )
          goto LABEL_15;
      }
      v11 = v6 - v5 - 1;
      if ( v11 )
      {
        if ( v8 )
          v7 = (_QWORD *)*v7;
        memmove(&v7[v5], &v7[(unsigned int)(v5 + 1)], 8LL * v11);
      }
      *v4 ^= (*v4 ^ (*v4 - 1)) & 0xFFFFFFF;
      CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'((_QWORD *)v10, 1);
    }
  }
LABEL_15:
  CSimpleHashTable<DirectUI::Element *,ElementUpdate,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
    (__int64)this + 72,
    (unsigned __int8 *)&v22);
  v12 = (_DWORD *)((char *)this + 48);
  IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
              (int *)this + 12,
              (__int64)a2);
  if ( IndexOf >= 0 )
  {
    if ( (*v12 & 0xFFFFFFF) - IndexOf != 1 )
    {
      if ( (*v12 & 0x10000000) != 0 )
        v14 = (char *)*((_QWORD *)this + 7);
      else
        v14 = (char *)this + 56;
      memmove(&v14[8 * IndexOf], &v14[8 * (IndexOf + 1)], 8LL * ((*v12 & 0xFFFFFFFu) - IndexOf - 1));
    }
    *v12 ^= (*v12 ^ (*v12 - 1)) & 0xFFFFFFF;
  }
  v15 = *((_QWORD *)this + 19);
  v16 = 0LL;
  if ( v15 )
  {
    v17 = (_QWORD *)((char *)this + 144);
    v18 = 8 * v15;
    do
    {
      v19 = *(_QWORD *)(*v17 + v18 - 8);
      if ( *(struct DirectUI::Element **)(v19 + 8) == a2 )
      {
        if ( v19 )
          CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'((_QWORD *)v19, 1);
        CTSimpleArray<GridGrouping::CSubGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CSubGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CSubGroup *>>::RemoveAt(
          v17,
          v15 - v16 - 1);
      }
      ++v16;
      v18 -= 8LL;
    }
    while ( v16 < v15 );
  }
  return 0LL;
}
