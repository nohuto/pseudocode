/*
 * XREFs of ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180044214
 * Callers:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18016BBF8 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1801BA1B0 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_ReloadItems(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( (a2 & 0x10) != 0 )
  {
    if ( (a2 & 0x80u) == 0 )
      CDefView::SaveViewState((CDefView *)a1);
    v4 = *(_QWORD *)(a1 + 1384);
    *(_DWORD *)(a1 + 888) |= 0x4000000u;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 296LL))(v4);
    v5 = *(_QWORD *)(a1 + 1296);
    *(_DWORD *)(a1 + 888) &= ~0x4000000u;
    *(_DWORD *)(a1 + 1120) = 1;
    if ( v5 && *(_QWORD *)(a1 + 1144) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 320LL))(v5);
  }
  return CDefView::_CreateNewCollection(a1, a2, 0LL, 0LL);
}
