/*
 * XREFs of ?GetOtherColumns@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callers:
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@$$QEAU2@@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?GetOtherRects@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     Mirror_IsThreadRTL
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapLayoutHelpers::GetOtherColumns(__int64 *a1, SnapRectHelpers *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int128 *v10; // r8
  __int128 *v11; // rdx
  const char *v12; // r9
  __int64 result; // rax
  void **v14; // [rsp+30h] [rbp-28h] BYREF
  __int128 v15; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v14 = &SnapLayoutHelpers::ColumnSmartFillSolver::`vftable';
    if ( (unsigned int)Mirror_IsThreadRTL() )
    {
      v15 = 0LL;
      v16 = 0LL;
      SnapLayoutHelpers::SpanningSmartFillSolverBase::GetOtherRects((__int64)&v14, a1, a2, v7, &v15);
      v8 = *((_QWORD *)&v15 + 1);
      v9 = v15;
      while ( v8 != v9 )
      {
        v10 = (__int128 *)(v8 - 16);
        v8 -= 16LL;
        v11 = *(__int128 **)(a4 + 8);
        if ( v11 == *(__int128 **)(a4 + 16) )
        {
          std::vector<tagRECT>::_Emplace_reallocate<tagRECT>((void **)a4, (__int64)v11, v10);
        }
        else
        {
          *v11 = *v10;
          *(_QWORD *)(a4 + 8) += 16LL;
        }
      }
      std::vector<Geometry::CRect>::_Tidy((__int64)&v15);
    }
    else
    {
      SnapLayoutHelpers::SpanningSmartFillSolverBase::GetOtherRects((__int64)&v14, a1, a2, v7, (_QWORD *)a4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA18,
                           (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
                           v12);
  }
  return result;
}
