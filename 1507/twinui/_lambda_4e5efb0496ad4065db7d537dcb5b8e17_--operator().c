/*
 * XREFs of _lambda_4e5efb0496ad4065db7d537dcb5b8e17_::operator() @ 0x180148B70
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_4e5efb0496ad4065db7d537dcb5b8e17_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4e5efb0496ad4065db7d537dcb5b8e17_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802DE6CC (--$s_EnumAdaptor@V_lambda_4e5efb0496ad4065db7d537dcb5b8e17_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 *     ?HandleCustomScalingHintEvent@CGridCustomScaling@@QEBAXPEAUPVLAnimationCustomDragDropScalingHintEvent@DirectUI@@PEAVElement@3@_N@Z @ 0x1802DE930 (-HandleCustomScalingHintEvent@CGridCustomScaling@@QEBAXPEAUPVLAnimationCustomDragDropScalingHint.c)
 *     ??$HrNew@V?$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x1802F4584 (--$HrNew@V-$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV-$CSafeElementPtr@VElement@DirectUI.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

char __fastcall lambda_4e5efb0496ad4065db7d537dcb5b8e17_::operator()(__int64 a1, int a2, DirectUI::Element *a3)
{
  CGridCustomScaling *v5; // rcx
  struct HGADGET__ *DisplayNode; // rax
  int v7; // xmm0_4
  struct HGADGET__ *v8; // rax
  DirectUI::Element *v9; // rdx
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  __int64 *v13; // rdx
  _QWORD v15[4]; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+44h] [rbp-24h]
  int v17; // [rsp+48h] [rbp-20h]
  int v18; // [rsp+4Ch] [rbp-1Ch]
  int v19; // [rsp+50h] [rbp-18h]
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF

  if ( a3 && (!**(_BYTE **)a1 || *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) != a2) )
  {
    v5 = *(CGridCustomScaling **)(a1 + 8);
    v15[1] = 0LL;
    v15[0] = a3;
    CGridCustomScaling::HandleCustomScalingHintEvent(
      v5,
      (struct DirectUI::PVLAnimationCustomDragDropScalingHintEvent *)v15,
      0LL,
      0);
    DisplayNode = DirectUI::Element::GetDisplayNode(a3);
    v7 = v16;
    *(_QWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16)) = DisplayNode;
    *(_DWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16) + 20) = 3;
    *(_DWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16) + 16) = 512;
    *(_DWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16) + 72) = v7;
    *(_DWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16) + 76) = v17;
    *(_DWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16) + 84) = v18;
    *(_DWORD *)(((unsigned __int64)(unsigned int)(**(_DWORD **)(a1 + 24))++ << 7) + **(_QWORD **)(a1 + 16) + 88) = v19;
    v8 = DirectUI::Element::GetDisplayNode(a3);
    if ( (unsigned int)AddLayeredRef(v8) )
    {
      if ( (int)HrNew<CSafeElementPtr<DirectUI::Element>>(&v20) >= 0 )
      {
        v9 = a3;
        v10 = v20;
        if ( CSafeElementPtr<DirectUI::Element>::Assign(v20, v9) < 0
          || (v11 = *(_QWORD **)(a1 + 8), v12 = v11[4], v12 == v11[6])
          && (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    v11 + 3,
                    v12 + 1) < 0 )
        {
          if ( v10 )
            CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(v10, 1LL);
        }
        else
        {
          v13 = (__int64 *)(v11[3] + 8 * v11[4]++);
          if ( v13 )
            *v13 = v10;
        }
      }
    }
  }
  return 1;
}
