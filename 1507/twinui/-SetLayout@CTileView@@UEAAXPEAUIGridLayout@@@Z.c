/*
 * XREFs of ?SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z @ 0x180119DE0
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?_DismissFlyouts@CTileView@@AEAAXXZ @ 0x18011CC64 (-_DismissFlyouts@CTileView@@AEAAXXZ.c)
 *     ?SetLayout@CTileRearrangeEngine@@UEAAXPEAUIGridLayout@@@Z @ 0x18011D1D0 (-SetLayout@CTileRearrangeEngine@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetDefaultContent@CZoom@@QEAAX_N@Z @ 0x18011DCD4 (-SetDefaultContent@CZoom@@QEAAX_N@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetLayout@CGroupRearrangeEngine@@UEAAXPEAUIGridLayout@@@Z @ 0x18011FE20 (-SetLayout@CGroupRearrangeEngine@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z @ 0x1801201D8 (--4-$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120240 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGridLayoutModify@@UIGridLay.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_5fb1f80d2d4e473c3999114e4e60bcbb_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5fb1f80d2d4e473c3999114e4e60bcbb_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC130 (--$s_EnumAdaptor@V_lambda_5fb1f80d2d4e473c3999114e4e60bcbb_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 */

void __fastcall CTileView::SetLayout(CTileView *this, struct IGridLayout *a2)
{
  int *v2; // rsi
  void (__fastcall *v4)(CGroupRearrangeEngine *__hidden, struct IGridLayout *); // r14
  void (__fastcall *v5)(CTileRearrangeEngine *__hidden, struct IGridLayout *); // r14
  struct IGridLayout *v6; // rbx
  struct IGridLayout *v7; // rbx
  char *v8; // rdi
  void (__fastcall *v9)(struct IGridLayout *, GUID *, char *); // r14
  struct CGridContent *CurrentContent; // rdi
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rax
  bool v16; // zf
  int v17; // edx
  __int64 v18; // rbx
  __int64 v19; // rax
  struct IGridLayout **v20; // [rsp+40h] [rbp+20h] BYREF
  struct IGridLayout *v21; // [rsp+48h] [rbp+28h] BYREF

  v21 = a2;
  v2 = (int *)((char *)this - 8);
  CTileView::_DeselectItems((CTileView *)((char *)this - 8));
  CTileView::_DismissFlyouts((CTileView *)v2);
  Microsoft::WRL::ComPtr<IGridLayoutModify>::operator=((char *)this + 240, v21);
  v4 = *(void (__fastcall **)(CGroupRearrangeEngine *__hidden, struct IGridLayout *))(**((_QWORD **)this + 23) + 64LL);
  if ( v4 == CGroupRearrangeEngine::SetLayout )
    CGroupRearrangeEngine::SetLayout(*((CGroupRearrangeEngine **)this + 23), v21);
  else
    v4(*((CGroupRearrangeEngine **)this + 23), v21);
  v5 = *(void (__fastcall **)(CTileRearrangeEngine *__hidden, struct IGridLayout *))(**((_QWORD **)this + 24) + 64LL);
  if ( v5 == CTileRearrangeEngine::SetLayout )
    CTileRearrangeEngine::SetLayout(*((CTileRearrangeEngine **)this + 24), v21);
  else
    v5(*((CTileRearrangeEngine **)this + 24), v21);
  v6 = v21;
  DirectUI::SimpleTimer::Stop((CTileView *)((char *)this + 712));
  DirectUI::SimpleTimer::Stop((CTileView *)((char *)this + 736));
  Microsoft::WRL::ComPtr<IGridLayoutModify>::operator=((char *)this + 768, v6);
  v7 = v21;
  v8 = (char *)this + 1232;
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease(v8);
  v9 = **(void (__fastcall ***)(struct IGridLayout *, GUID *, char *))v7;
  if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
      v7,
      &GUID_3743c68a_0517_4808_afab_ea780a672dad,
      v8);
  else
    v9(v7, &GUID_3743c68a_0517_4808_afab_ea780a672dad, v8);
  if ( CTileView::_GetCurrentContent((CTileView *)v2) )
  {
    v20 = &v21;
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)v2);
    v11 = 1;
    if ( *((_QWORD *)CurrentContent + 26) )
    {
      v14 = 0LL;
      do
      {
        if ( (unsigned int)v14 >= *((_DWORD *)CurrentContent + 49) )
          break;
        v15 = *((_QWORD *)CurrentContent + 26);
        if ( *(_DWORD *)(v15 + 24 * v14) == 1 )
          v11 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5fb1f80d2d4e473c3999114e4e60bcbb_>(
                  &v20,
                  v15 + 8 + 24 * v14,
                  v15 + 16 + 24 * v14);
        v14 = (unsigned int)(v14 + 1);
      }
      while ( v11 );
    }
  }
  v12 = element_cast<CGridContent>(*(_QWORD *)(*(_QWORD *)&v2[4 * v2[254] + 80] + 232LL));
  v13 = v12;
  if ( v12 )
  {
    v16 = *(_QWORD *)(v12 + 208) == 0LL;
    v20 = &v21;
    v17 = 1;
    if ( !v16 )
    {
      v18 = 0LL;
      do
      {
        if ( (unsigned int)v18 >= *(_DWORD *)(v13 + 196) )
          break;
        v19 = *(_QWORD *)(v13 + 208);
        if ( *(_DWORD *)(v19 + 24 * v18) == 1 )
          v17 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5fb1f80d2d4e473c3999114e4e60bcbb_>(
                  &v20,
                  v19 + 8 + 24 * v18,
                  v19 + 16 + 24 * v18);
        v18 = (unsigned int)(v18 + 1);
      }
      while ( v17 );
    }
  }
  CZoom::SetDefaultContent((CZoom *)(*(_QWORD *)&v2[4 * v2[254] + 80] + 344LL), 1);
}
