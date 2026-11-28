/*
 * XREFs of ?ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z @ 0x1802FE4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ??$Enumerate@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV_lambda_99fbbdbcb2ac95cf36a933bc17f94b07_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_99fbbdbcb2ac95cf36a933bc17f94b07_@@@Z @ 0x1802FCA8C (--$Enumerate@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV_lambda_99fbbdbcb2ac95cf36a933bc17f.c)
 *     ?TriggerReflow@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@_NPEAUtagSIZE@@PEAK@Z @ 0x1802FE798 (-TriggerReflow@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@_NPEAUtagSIZE@@PEAK@Z.c)
 *     ?_OffsetUpdatedElementsForRTL@CElementAnimationGroup@@AEAAXXZ @ 0x1802FEF9C (-_OffsetUpdatedElementsForRTL@CElementAnimationGroup@@AEAAXXZ.c)
 *     ?_ScheduleAdds@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF610 (-_ScheduleAdds@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?_ScheduleCrossfades@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF82C (-_ScheduleCrossfades@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?_ScheduleDeletes@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFABC (-_ScheduleDeletes@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFCAC (-_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?_TryComplete@CElementAnimationGroup@@AEAAXXZ @ 0x1803004CC (-_TryComplete@CElementAnimationGroup@@AEAAXXZ.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1805478AC (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup::ScheduleAnimations(CElementAnimationGroup *this, bool *a2)
{
  bool v2; // si
  int v5; // edi
  struct DirectUI::Element *DescendentElement; // rax
  struct DirectUI::Element *v7; // rbp
  _DWORD *v8; // rcx
  bool v9; // r8
  struct tagSIZE *v10; // r9
  _DWORD *v11; // rax
  __int64 v12; // rcx
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = 1;
  *((_DWORD *)this + 7) = 2;
  *((_BYTE *)this + 200) = 1;
  CElementAnimationGroup::_OffsetUpdatedElementsForRTL(this);
  v5 = CElementAnimationGroup::_ScheduleCrossfades(this);
  if ( v5 >= 0 )
  {
    v5 = CElementAnimationGroup::_ScheduleDrop(this);
    if ( v5 >= 0 )
    {
      v5 = CElementAnimationGroup::_ScheduleDeletes(this);
      if ( v5 >= 0 )
        v5 = CElementAnimationGroup::_ScheduleAdds(this);
    }
  }
  DescendentElement = _FindDescendentElement(*((struct DirectUI::Element **)this + 2), CGridContent::s_pClassInfo);
  v7 = DescendentElement;
  if ( v5 >= 0 )
  {
    if ( !*((_DWORD *)this + 18) )
    {
LABEL_15:
      v2 = 0;
      goto LABEL_16;
    }
    v8 = (_DWORD *)*((_QWORD *)this + 22);
    if ( (!v8 || !*v8) && !*((_DWORD *)this + 6) && DescendentElement )
    {
      LOBYTE(v8) = 1;
      ChangeCurrentAnimationScenario(v8, &unk_18068F2B0);
      v5 = DirectUI::DuiPVLTrigger::TriggerReflow((CElementAnimationGroup *)((char *)this + 32), v7, v9, v10, &v14);
      ChangeCurrentAnimationScenario(0LL, &unk_18068F2B0);
      CSet<unsigned int>::Add((__int64 *)this + 22, (__int64)&v14);
    }
  }
  if ( !*((_DWORD *)this + 18) )
    goto LABEL_15;
  v11 = (_DWORD *)*((_QWORD *)this + 22);
  if ( v11 )
  {
    if ( *v11 )
      goto LABEL_15;
  }
LABEL_16:
  *a2 = v2;
  *((_BYTE *)this + 200) = 0;
  v12 = *((_QWORD *)this + 33);
  if ( v12 )
    SimpleHashTableHelpers::Enumerate<CElementAnimationGroup::SCALING_ACTIVE_HINT,bool,_lambda_99fbbdbcb2ac95cf36a933bc17f94b07_>(
      v12,
      (__int64)&v14);
  if ( *((_DWORD *)this + 7) == 3 )
    CElementAnimationGroup::_TryComplete(this);
  return (unsigned int)v5;
}
