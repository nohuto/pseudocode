/*
 * XREFs of ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804CFE48
 * Callers:
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803ED9F0 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804D0404 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x1804CD5AC (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@S.c)
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804CD818 (--1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1804CE268 (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x1804CF9B0 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CManageLibraryLocationBase::_HandleRemoveLocation(CManageLibraryLocationBase *this)
{
  int v2; // eax
  BOOL SecuritySet; // [rsp+20h] [rbp-168h] BYREF
  struct IShellItem *v4; // [rsp+28h] [rbp-160h] BYREF
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF

  if ( (int)CManageLibraryLocationBase::_GetSelectedItem(this, 0LL, &v4) >= 0 )
  {
    SecuritySet = 2;
    LibraryTelemetry::RemoveLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
      v5,
      (unsigned int *)&SecuritySet);
    v2 = CManageLibraryLocationBase::OnRemoveItem(this, v4);
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v5, v2);
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
    LibraryTelemetry::RemoveLibraryLocation::~RemoveLibraryLocation((LibraryTelemetry::RemoveLibraryLocation *)v5);
  }
}
