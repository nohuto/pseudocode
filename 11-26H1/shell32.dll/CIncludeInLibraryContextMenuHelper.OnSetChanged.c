/*
 * XREFs of ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + i) + 16LL))(*((_QWORD *)pv + i));
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
