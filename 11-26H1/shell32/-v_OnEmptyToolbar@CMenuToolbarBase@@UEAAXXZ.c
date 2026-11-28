/*
 * XREFs of ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x180158A90
 * Callers:
 *     ?v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ @ 0x180158A60 (-v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ @ 0x18056ED90 (-v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuToolbarBase::v_OnEmptyToolbar(HWND *this)
{
  unsigned int v2; // esi
  HWND v3; // rcx
  __int64 v4; // rdi
  HWND v5; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v7; // [rsp+30h] [rbp-58h]
  __int128 v8; // [rsp+40h] [rbp-48h]

  v2 = SendMessageW(this[2], 0x418u, 0LL, 0LL);
  while ( (--v2 & 0x80000000) == 0 )
  {
    v3 = this[2];
    lParam[1] = 0LL;
    lParam[0] = 0x8000001000000030uLL;
    v7 = 0LL;
    v8 = 0LL;
    SendMessageW(v3, 0x43Fu, v2, (LPARAM)lParam);
    v4 = *((_QWORD *)&v7 + 1);
    v5 = this[2];
    *((_QWORD *)&v7 + 1) = 0LL;
    SendMessageW(v5, 0x440u, v2, (LPARAM)lParam);
    SendMessageW(this[2], 0x416u, v2, 0LL);
    (*((void (__fastcall **)(HWND *, __int64))*this + 19))(this, v4);
  }
}
