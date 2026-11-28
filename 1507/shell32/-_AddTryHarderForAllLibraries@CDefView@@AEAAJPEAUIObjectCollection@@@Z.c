/*
 * XREFs of ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027DE40
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027EC18 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateTryHarderItemFolderID @ 0x18022D628 (CreateTryHarderItemFolderID.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x180288B88 (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForAllLibraries(CDefView *this, struct IObjectCollection *a2)
{
  int v4; // esi
  __int64 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v4 = 0;
  if ( CDefView::_ShouldAddKnownFolder(this, &FOLDERID_UsersLibraries) )
  {
    v4 = CreateTryHarderItemFolderID(&FOLDERID_UsersLibraries, 0x5B35u, 0x5B36u, 1u, *((_QWORD *)this + 89), v6, &v7);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
