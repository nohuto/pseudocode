/*
 * XREFs of ?CancelRequest@CConflictInterrupt@@UEAAJK@Z @ 0x180381F70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictInterrupt::CancelRequest(CConflictInterrupt *this, int a2)
{
  __int64 v2; // rcx
  unsigned int v4; // ebx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_cd9026c71398368309631e6d142004f4_Traceguids,
        a2,
        v4);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
