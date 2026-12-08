/*
 * XREFs of _lambda_2f42bd0917f59d2b31106a960af0065c_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___::Run
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall lambda_2f42bd0917f59d2b31106a960af0065c_::operator()(__int64 a1)
{
  int v2; // eax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids);
  }
  if ( WaitForSingleObject(*(HANDLE *)(a1 + 16), 0x1388u)
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids);
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v2);
  }
  return 0LL;
}
