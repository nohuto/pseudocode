/*
 * XREFs of ?CancelRequest@CConflictInterrupt@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Dd
 */

__int64 __fastcall CConflictInterrupt::CancelRequest(CConflictInterrupt *this, int a2)
{
  __int64 v2; // rcx
  unsigned int v4; // ebx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_cd9026c71398368309631e6d142004f4_Traceguids, a2, v4);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
