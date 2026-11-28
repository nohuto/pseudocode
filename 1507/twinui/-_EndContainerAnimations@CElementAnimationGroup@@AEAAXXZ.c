/*
 * XREFs of ?_EndContainerAnimations@CElementAnimationGroup@@AEAAXXZ @ 0x1802FEE6C
 * Callers:
 *     ??1CElementAnimationGroup@@EEAA@XZ @ 0x1802FCF58 (--1CElementAnimationGroup@@EEAA@XZ.c)
 *     ?_TryComplete@CElementAnimationGroup@@AEAAXXZ @ 0x1803004CC (-_TryComplete@CElementAnimationGroup@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 *     ??$element_interface_cast@UIAnimatedContainerElement@@@@YAPEAUIAnimatedContainerElement@@PEAVElement@DirectUI@@@Z @ 0x1802FCB88 (--$element_interface_cast@UIAnimatedContainerElement@@@@YAPEAUIAnimatedContainerElement@@PEAVEle.c)
 */

void __fastcall CElementAnimationGroup::_EndContainerAnimations(CElementAnimationGroup *this)
{
  unsigned __int64 i; // rbp
  __int64 v3; // rcx
  __int64 v4; // rdi
  _QWORD *v5; // rcx

  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * i) + 8LL);
    if ( v3 )
    {
      v4 = element_interface_cast<IAnimatedContainerElement>(v3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    v5 = *(_QWORD **)(*((_QWORD *)this + 18) + 8 * i);
    if ( v5 )
      CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(v5, 1);
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 144);
}
