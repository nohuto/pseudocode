/*
 * XREFs of ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z @ 0x1801D7370
 * Callers:
 *     ?GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG1@Z @ 0x1801D7230 (-GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG1@Z.c)
 *     ?GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z @ 0x180383250 (-GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    *a2 = v6 >> 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_cd9026c71398368309631e6d142004f4_Traceguids, *a2);
  return (unsigned int)v4;
}
