/*
 * XREFs of ?OnChildRearranged@CGridGroup@@QEAAXXZ @ 0x1802E7224
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_a0a969862485e1c90935533cbdd50f74_@@@?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a0a969862485e1c90935533cbdd50f74_@@AEBQEAVCGridGroup@@AEA_N@Z @ 0x1802F6498 (--$s_EnumAdaptor@V_lambda_a0a969862485e1c90935533cbdd50f74_@@@-$CSimpleHashTable@PEAVCGridGroup@.c)
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFCAC (-_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6988 (-GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?SetGroupHeaderVisibility@CGridGroup@@QEAAX_N@Z @ 0x1802E8068 (-SetGroupHeaderVisibility@CGridGroup@@QEAAX_N@Z.c)
 *     ?_UpdateAccName@CGridGroup@@AEAAXXZ @ 0x1802E9C14 (-_UpdateAccName@CGridGroup@@AEAAXXZ.c)
 */

void __fastcall CGridGroup::OnChildRearranged(CGridGroup *this)
{
  DirectUI::Element *GroupHeaderContainer; // rax
  unsigned int v4[4]; // [rsp+28h] [rbp-10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v4[0] = 0;
  DirectUI::Element::StartDefer(this, v4);
  CGridGroup::_UpdateAccName(this);
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 41) + 368LL))(
         *((_QWORD *)this + 41),
         *((_QWORD *)this + 30),
         &v5) >= 0
    && v5 )
  {
    CGridGroup::SetGroupHeaderVisibility(this, 1);
    GroupHeaderContainer = CGridGroup::GetGroupHeaderContainer(this);
    DirectUI::Element::SetVisible(GroupHeaderContainer, 1);
  }
  if ( v4[0] )
    DirectUI::Element::EndDefer(this, v4[0]);
}
