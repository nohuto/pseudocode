/*
 * XREFs of ?RetrieveRearrangeAnimationData@CTileView@@UEAAJPEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@3@@Z @ 0x1802D1730
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ??$s_EnumAdaptor@V_lambda_389203ccd8a77a50a1ad1bd1aef315fe_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_389203ccd8a77a50a1ad1bd1aef315fe_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC344 (--$s_EnumAdaptor@V_lambda_389203ccd8a77a50a1ad1bd1aef315fe_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ??$s_EnumAdaptor@V_lambda_4128cb6f51d498b4094798a02d049ff4_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4128cb6f51d498b4094798a02d049ff4_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC3EC (--$s_EnumAdaptor@V_lambda_4128cb6f51d498b4094798a02d049ff4_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ?_EnsureCreateGroupIndicator@CTileView@@AEAAJXZ @ 0x1802D43D8 (-_EnsureCreateGroupIndicator@CTileView@@AEAAJXZ.c)
 */

__int64 __fastcall CTileView::RetrieveRearrangeAnimationData(__int64 a1, __int64 *a2, _QWORD *a3)
{
  CTileView *v6; // r14
  struct CGridContent *CurrentContent; // rax
  unsigned int v8; // esi
  struct CGridContent *v9; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  void *v14; // rdx
  struct CGridContent *v15; // rdi
  int v16; // edx
  __int64 v17; // rbx
  __int64 v18; // rax
  DirectUI *v19; // rbx
  void *v20; // rdx
  CTileView *v22[2]; // [rsp+20h] [rbp-10h] BYREF
  DirectUI *v23; // [rsp+78h] [rbp+48h] BYREF
  _QWORD *v24; // [rsp+80h] [rbp+50h] BYREF
  __int64 *v25; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  v23 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    v6 = (CTileView *)(a1 - 112);
    if ( CTileView::_GetCurrentContent((CTileView *)(a1 - 112)) )
    {
      CurrentContent = CTileView::_GetCurrentContent(v6);
      v8 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(*((_DWORD *)CurrentContent + 54), 0, &v23);
    }
    else
    {
      v8 = -2147024882;
    }
    if ( (v8 & 0x80000000) != 0 )
      return v8;
    v22[0] = v6;
    v22[1] = (CTileView *)&v23;
    v9 = CTileView::_GetCurrentContent(v6);
    v10 = 1;
    if ( *((_QWORD *)v9 + 29) )
    {
      v11 = 0;
      do
      {
        if ( v11 >= *((_DWORD *)v9 + 55) )
          break;
        v12 = *((_QWORD *)v9 + 29) + 16LL * v11;
        if ( *(_DWORD *)v12 == 1 )
          v10 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4128cb6f51d498b4094798a02d049ff4_>(
                  v22,
                  v12 + 4,
                  (struct DirectUI::Element **)(v12 + 8));
        ++v11;
      }
      while ( v10 );
    }
    if ( (int)CTileView::_EnsureCreateGroupIndicator(v6) >= 0 )
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
        (__int64)v23,
        *(_DWORD *)v23 & 0xFFFFFFF,
        *(_QWORD *)(a1 + 440));
    *a2 = (__int64)v23;
  }
  v24 = 0LL;
  v13 = DirectUI::AccHAllocAndZero((DirectUI *)0x18);
  if ( v13 )
  {
    *(_DWORD *)v13 &= 0x80000000;
    v13[1] = 0LL;
    v8 = 0;
    v13[2] = 0LL;
    v24 = v13;
    if ( CTileView::_GetCurrentContent((CTileView *)(a1 - 112)) )
    {
      v25 = (__int64 *)&v24;
      v15 = CTileView::_GetCurrentContent((CTileView *)(a1 - 112));
      v16 = 1;
      if ( *((_QWORD *)v15 + 26) )
      {
        v17 = 0LL;
        do
        {
          if ( (unsigned int)v17 >= *((_DWORD *)v15 + 49) )
            break;
          v18 = *((_QWORD *)v15 + 26);
          if ( *(_DWORD *)(v18 + 24 * v17) == 1 )
            v16 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_389203ccd8a77a50a1ad1bd1aef315fe_>(
                    &v25,
                    v18 + 8 + 24 * v17,
                    (__int64 *)(v18 + 16 + 24 * v17));
          v17 = (unsigned int)(v17 + 1);
        }
        while ( v16 );
      }
      *a3 = v24;
      return v8;
    }
  }
  else
  {
    v24 = 0LL;
    v8 = -2147024882;
  }
  if ( a2 )
  {
    v19 = (DirectUI *)*a2;
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      *a2,
      v14);
    DirectUI::HFree(v19, v20);
    *a2 = 0LL;
  }
  return v8;
}
