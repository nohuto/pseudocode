/*
 * XREFs of ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x1804CBD70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1804CCD74 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::OnSetChanged(
        CIncludeInLibraryContextMenuHelper *a1,
        __int64 a2,
        int a3)
{
  unsigned int v4; // esi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-30h] BYREF

  if ( a3 == 2 )
  {
    v4 = 0;
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, &v7, &pv) >= 0 )
      {
        CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(a1, (struct IShellItem **)pv, v7);
        if ( v7 )
        {
          do
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v4) + 16LL))(*((_QWORD *)pv + v4));
            ++v4;
          }
          while ( v4 < v7 );
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
