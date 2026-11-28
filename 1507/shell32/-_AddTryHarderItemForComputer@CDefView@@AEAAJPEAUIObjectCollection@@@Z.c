/*
 * XREFs of ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027EA14
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027EC18 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateTryHarderItemComputer @ 0x18022D43C (CreateTryHarderItemComputer.c)
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x1802804FC (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::_AddTryHarderItemForComputer(IUnknown **this, struct IObjectCollection *a2)
{
  int TryHarderItemComputer; // esi
  __int64 v5; // rdx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF

  TryHarderItemComputer = 0;
  *(GUID *)SecuritySet = FOLDERID_ComputerFolder;
  if ( !(unsigned int)CDefView::_CurrentAutolistHasSameDisplayNameAsKnownFolder(
                        (CDefView *)this,
                        (struct _GUID *)SecuritySet) )
  {
    TryHarderItemComputer = CreateTryHarderItemComputer(this[90], v5, SecuritySet);
    if ( TryHarderItemComputer >= 0 )
    {
      TryHarderItemComputer = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(
                                a2,
                                *(_QWORD *)SecuritySet);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  return (unsigned int)TryHarderItemComputer;
}
