/*
 * XREFs of ?_GetContextMenu@CISFBand@@MEAAPEAUHMENU__@@XZ @ 0x18055B060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@XZ @ 0x180573C40 (-_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HMENU __fastcall CISFBand::_GetContextMenu(CISFBand *this)
{
  HMENU ContextMenu; // rbx
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+2Ch] [rbp-1Ch]

  ContextMenu = CSFToolbar::_GetContextMenu(this);
  if ( ContextMenu )
  {
    v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this - 12);
    v5 = 0LL;
    if ( v3 )
    {
      if ( (**v3)(v3, &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &v5) >= 0 )
      {
        v7 = 0LL;
        v6 = 2;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 80LL))(v5, &v6);
        if ( (v7 & 0x10000000000LL) != 0 )
        {
          DeleteMenu(ContextMenu, 0, 0x400u);
          DeleteMenu(ContextMenu, 4u, 0);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  return ContextMenu;
}
