/*
 * XREFs of ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1800F4F00
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800F42D4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800F4CF0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CExplorerBrowser::_CleanupFrame(CExplorerBrowser *this)
{
  __int64 v1; // rsi
  __int64 v3; // rsi

  v1 = *((_QWORD *)this + 51);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 48LL))(*((_QWORD *)this + 51));
    IUnknown_SetSite(*((IUnknown **)this + 51), 0LL);
  }
  v3 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  *((_QWORD *)this + 50) = 0LL;
}
