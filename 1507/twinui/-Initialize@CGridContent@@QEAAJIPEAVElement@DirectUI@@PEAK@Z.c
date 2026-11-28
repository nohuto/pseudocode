/*
 * XREFs of ?Initialize@CGridContent@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18011EA90
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCGridContent@@VElement@DirectUI@@V?$StandardCreator@VCGridContent@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18012F860 (-CreateInstance@-$ClassInfo@VCGridContent@@VElement@DirectUI@@V-$StandardCreator@VCGridContent@@.c)
 *     ??$CreateElementFromMarkup@VCGridContent@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCGridContent@@@Z @ 0x1802DDE70 (--$CreateElementFromMarkup@VCGridContent@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPE.c)
 * Callees:
 *     ??$Make@VCClickAndDragPreventionBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCClickAndDragPreventionBehavior@@@12@XZ @ 0x1801319E0 (--$Make@VCClickAndDragPreventionBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCClickAndDragPr.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131B10 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ??4?$ComPtr@VCClickAndDragPreventionBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180131C10 (--4-$ComPtr@VCClickAndDragPreventionBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridContent::Initialize(
        CGridContent *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int v5; // ebx
  struct HGADGET__ *DisplayNode; // rax
  struct IDuiBehavior **v7; // r14
  __int64 v8; // rax
  CScaledBehavior *v9; // rbx
  __int64 (__fastcall *v11)(CScaledBehavior *); // rdi
  CScaledBehavior *v12; // [rsp+20h] [rbp-18h] BYREF

  v5 = DirectUI::Element::Initialize(this, 0, a3, a4);
  if ( v5 >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    SetGadgetFlags(DisplayNode, 1025LL, 1025LL);
    v7 = (struct IDuiBehavior **)((char *)this + 248);
    v8 = Microsoft::WRL::Details::Make<CClickAndDragPreventionBehavior>(&v12);
    Microsoft::WRL::ComPtr<CClickAndDragPreventionBehavior>::operator=((char *)this + 248, v8);
    v9 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      v11 = *(__int64 (__fastcall **)(CScaledBehavior *))(*(_QWORD *)v9 + 16LL);
      if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
      else
        v11(v9);
    }
    if ( *v7 )
    {
      v5 = 0;
      DirectUI::Element::AddBehavior(this, *v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
