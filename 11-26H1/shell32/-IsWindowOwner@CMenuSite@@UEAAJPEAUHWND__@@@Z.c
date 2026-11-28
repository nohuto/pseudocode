/*
 * XREFs of ?IsWindowOwner@CMenuSite@@UEAAJPEAUHWND__@@@Z @ 0x18055E570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CMenuSite::IsWindowOwner(HWND *this, HWND a2)
{
  HWND v2; // rcx

  if ( this[3] == a2 )
    return 0LL;
  v2 = this[7];
  return !v2 || (*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)v2 + 32LL))(v2) == 1;
}
