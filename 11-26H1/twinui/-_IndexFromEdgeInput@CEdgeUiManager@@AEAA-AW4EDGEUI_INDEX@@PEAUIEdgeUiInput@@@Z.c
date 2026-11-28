/*
 * XREFs of ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180009D5C
 * Callers:
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x1800096E0 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1800099D0 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180009C20 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801CEFF0 (-MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801CF0B0 (-MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x1801CF640 (-TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@P.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801CF720 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::_IndexFromEdgeInput(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  unsigned int v2; // ebp
  int (__fastcall ****v3)(_QWORD, GUID *, __int64 *); // rdi
  unsigned __int64 i; // rbx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  int v8; // r14d
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v2 = -1;
  v3 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 368);
  for ( i = 0LL; i < 9; ++i )
  {
    v6 = *v3;
    if ( *v3 && a2 )
    {
      if ( v6 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2 )
        return (unsigned int)i;
      v7 = *v6;
      v11 = 0LL;
      v10 = 0LL;
      if ( (*v7)(v6, &GUID_00000000_0000_0000_c000_000000000046, &v11) >= 0 )
      {
        v8 = (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v10);
        if ( v8 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( v8 >= 0 && v11 == v10 )
          return (unsigned int)i;
      }
    }
    ++v3;
  }
  return v2;
}
