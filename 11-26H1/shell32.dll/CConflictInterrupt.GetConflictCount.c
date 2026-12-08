/*
 * XREFs of ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z
 * Callers:
 *     ?GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z
 *     ?GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG1@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall CConflictInterrupt::GetConflictCount(CConflictInterrupt *this, unsigned int *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = *((_QWORD *)this + 5);
  v6 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v6);
  if ( v4 >= 0 )
  {
    *a2 = v6 >> 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_cd9026c71398368309631e6d142004f4_Traceguids, *a2);
  }
  return (unsigned int)v4;
}
