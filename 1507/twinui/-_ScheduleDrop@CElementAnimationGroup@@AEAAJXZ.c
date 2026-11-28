/*
 * XREFs of ?_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFCAC
 * Callers:
 *     ?ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z @ 0x1802FE4F0 (-ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIAnimatableTileElement@@@@YAPEAUIAnimatableTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBBB8 (--$element_interface_cast@UIAnimatableTileElement@@@@YAPEAUIAnimatableTileElement@@PEAVElement@D.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?OnChildRearranged@CGridGroup@@QEAAXXZ @ 0x1802E7224 (-OnChildRearranged@CGridGroup@@QEAAXXZ.c)
 *     ?TriggerDrop@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@00PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@0HHUtagPOINT@@PEAK@Z @ 0x1802F7748 (-TriggerDrop@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV-$DynamicArray@PEAVElement@D.c)
 *     ?ClearPushedOpacityFromGridAncestors@@YAJPEAVElement@DirectUI@@@Z @ 0x1802FDDA4 (-ClearPushedOpacityFromGridAncestors@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup::_ScheduleDrop(CElementAnimationGroup *this)
{
  int v2; // edi
  __int64 v3; // rcx
  char v4; // r12
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // rax
  struct DirectUI::Element *AncestorElement; // rax
  CGridGroup *v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r8
  CGridGroup *v17; // rbx
  int v19; // [rsp+90h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 27);
  if ( v3 )
  {
    v4 = 0;
    v5 = element_interface_cast<IAnimatableTileElement>(*(_QWORD *)(v3 + 8));
    v7 = v5;
    if ( v5 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
      v4 = 1;
    }
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 34) + 32LL))(
      *((_QWORD *)this + 34),
      *(_QWORD *)(*((_QWORD *)this + 27) + 8LL),
      v6);
    v8 = element_interface_cast<IRearrangableGridElement>(*(_QWORD *)(*((_QWORD *)this + 27) + 8LL));
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    AncestorElement = _FindAncestorElement(
                        *(struct DirectUI::Element **)(*((_QWORD *)this + 27) + 8LL),
                        CGridGroup::s_pClassInfo);
    v19 = 0;
    v10 = AncestorElement;
    v11 = 0LL;
    v12 = 0LL;
    v13 = element_interface_cast<IGridElement>(*(_QWORD *)(*((_QWORD *)this + 27) + 8LL));
    v14 = v13;
    if ( v13 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 184LL))(v13);
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 192LL))(v14);
    }
    else if ( element_cast<CGridGroup>(*(_QWORD *)(*((_QWORD *)this + 27) + 8LL)) )
    {
      v11 = *(_QWORD *)(*((_QWORD *)this + 27) + 8LL);
    }
    ClearPushedOpacityFromGridAncestors(*(struct DirectUI::Element **)(*((_QWORD *)this + 27) + 32LL));
    LOBYTE(v15) = 1;
    ChangeCurrentAnimationScenario(v15, &unk_18068F2A0);
    v16 = *((_QWORD *)this + 27);
    v2 = DirectUI::DuiPVLLauncherTrigger::TriggerDrop(
           (void **)this + 5,
           *(_QWORD *)(v16 + 8),
           *(_QWORD *)(v16 + 16),
           v11,
           v12,
           *(_QWORD *)(v16 + 24),
           *(_QWORD *)(v16 + 32),
           *(_DWORD *)(v16 + 40),
           *(_DWORD *)(v16 + 44),
           *(_QWORD *)(v16 + 48),
           (__int64)&v19);
    ChangeCurrentAnimationScenario(0LL, &unk_18068F2A0);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
    if ( v2 >= 0 && v19 )
    {
      v2 = CSet<unsigned int>::Add((__int64 *)this + 22, (__int64)&v19);
      *((_DWORD *)this + 46) = v19;
    }
    v17 = _FindAncestorElement(*(struct DirectUI::Element **)(*((_QWORD *)this + 27) + 8LL), CGridGroup::s_pClassInfo);
    if ( v17 )
    {
      if ( v10 )
      {
        CGridGroup::OnChildRearranged(v10);
        if ( v10 != v17 )
          CGridGroup::OnChildRearranged(v17);
      }
    }
  }
  return (unsigned int)v2;
}
