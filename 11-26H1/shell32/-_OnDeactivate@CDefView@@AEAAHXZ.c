/*
 * XREFs of ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x180042E2C
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180042800 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180042B04 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800A1C40 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_OnDeactivate(CDefView *this)
{
  __int64 v2; // rdi
  __int64 v3; // rcx

  if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
  {
    v2 = *((_QWORD *)this + 80);
    if ( v2 )
    {
      if ( *((_QWORD *)this + 94) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*((_QWORD *)this + 80));
        v3 = *((_QWORD *)this + 116);
        if ( v3 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
            v3,
            28LL,
            0LL,
            *((_QWORD *)this + 94));
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 0LL, 0LL, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, *((_QWORD *)this + 94));
        DestroyMenu(*((HMENU *)this + 94));
        *((_QWORD *)this + 94) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      }
    }
  }
  *((_DWORD *)this + 186) = 0;
  return 1LL;
}
