/*
 * XREFs of ?OnWinEvent@CMenuSite@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18055E5B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSite::OnWinEvent(CMenuSite *this, HWND a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v2 + 24LL))(v2, a2);
  else
    return 0LL;
}
