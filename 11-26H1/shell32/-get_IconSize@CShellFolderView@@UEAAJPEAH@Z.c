/*
 * XREFs of ?get_IconSize@CShellFolderView@@UEAAJPEAH@Z @ 0x18054E610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18054DF84 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::get_IconSize(CShellFolderView *this, int *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  if ( !a2 )
    return 2147500035LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 120);
    v7 = 0LL;
    v5 = (**v6)(v6, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v7);
    if ( v5 >= 0 )
    {
      v8 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v7 + 288LL))(v7, &v8, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v5;
}
