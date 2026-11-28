/*
 * XREFs of ?OnActiveStateChanged@CReadingPaneModuleInner@@UEAAJPEAUIBrowserWithActivationNotification@@@Z @ 0x180023820
 * Callers:
 *     <none>
 * Callees:
 *     ?OnFrameActive@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18002C314 (-OnFrameActive@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnActiveStateChanged(
        CReadingPaneModuleHost **this,
        struct IBrowserWithActivationNotification *a2)
{
  int v3; // eax
  int v4; // edx
  unsigned int v5; // ebx

  v3 = (*(__int64 (__fastcall **)(struct IBrowserWithActivationNotification *))(*(_QWORD *)a2 + 24LL))(a2);
  v4 = 0;
  v5 = v3;
  if ( v3 >= 0 )
  {
    LOBYTE(v4) = v3 == 0;
    CReadingPaneModuleHost::OnFrameActive(this[1], v4);
  }
  return v5;
}
