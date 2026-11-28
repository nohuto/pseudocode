/*
 * XREFs of ?AnimateRemovedElement@SwitchItemCloseAnimationCoordinator@@MEAAJAEBUItemRemovedInfo@ItemAnimationCoordinatorBase@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803A3550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SwitchItemCloseAnimationCoordinator::AnimateRemovedElement(
        SwitchItemCloseAnimationCoordinator *this,
        const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *a2,
        struct IUIAnimationStoryboardEventHandler2 *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a2 + 480LL))(*(_QWORD *)a2, *((_QWORD *)a2 + 1));
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 35LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcloseanimationcoordinator.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IUIAnimationStoryboardEventHandler2 *))(**(_QWORD **)a2 + 488LL))(
         *(_QWORD *)a2,
         7LL,
         a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 36LL;
    goto LABEL_5;
  }
  return v6;
}
