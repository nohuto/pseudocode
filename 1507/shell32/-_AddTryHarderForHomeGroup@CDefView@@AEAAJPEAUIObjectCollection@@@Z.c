/*
 * XREFs of ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027E19C
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027EC18 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateTryHarderItemFolderID @ 0x18022D628 (CreateTryHarderItemFolderID.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x180288B88 (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForHomeGroup(CDefView *this, struct IObjectCollection *a2)
{
  int v2; // esi
  __int64 v6; // [rsp+28h] [rbp-50h]
  __int64 v7; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v8; // [rsp+48h] [rbp-30h] BYREF
  int v9; // [rsp+50h] [rbp-28h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 67)
    && CoCreateInstance(&CLSID_HomeGroup, 0LL, 1u, &GUID_7a3bd1d9_35a9_4fb3_a467_f48cac35e2d0, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v8 + 24LL))(v8, &v9) >= 0 )
    {
      if ( v9 )
      {
        if ( CDefView::_ShouldAddKnownFolder(this, &FOLDERID_HomeGroup) )
        {
          v2 = CreateTryHarderItemFolderID(&FOLDERID_HomeGroup, 0x5B4Du, 0x5B4Eu, 5u, *((_QWORD *)this + 89), v6, &v7);
          if ( v2 >= 0 )
          {
            v2 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v7);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v2;
}
