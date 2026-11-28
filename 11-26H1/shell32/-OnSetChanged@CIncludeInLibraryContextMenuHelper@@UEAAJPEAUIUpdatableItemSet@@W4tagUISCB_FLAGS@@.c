/*
 * XREFs of ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x18051C720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x18051D64C (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::OnSetChanged(
        CIncludeInLibraryContextMenuHelper *a1,
        __int64 *a2,
        int a3)
{
  __int64 v4; // rax
  __int64 i; // rbx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  if ( a3 == 2 )
  {
    if ( a2 )
    {
      v4 = *a2;
      v8 = 0;
      pv = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, unsigned int *, LPVOID *))(v4 + 40))(a2, &v8, &pv) >= 0 )
      {
        CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(a1, (struct IShellItem **)pv, v8);
        for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + i) + 16LL))(*((_QWORD *)pv + i));
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
