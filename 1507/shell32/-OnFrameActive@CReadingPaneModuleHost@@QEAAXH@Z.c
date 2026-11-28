/*
 * XREFs of ?OnFrameActive@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18002C314
 * Callers:
 *     ?OnActiveStateChanged@CReadingPaneModuleInner@@UEAAJPEAUIBrowserWithActivationNotification@@@Z @ 0x180023820 (-OnActiveStateChanged@CReadingPaneModuleInner@@UEAAJPEAUIBrowserWithActivationNotification@@@Z.c)
 * Callees:
 *     ?OnFrameActive@CPreviewHost@@UEAAJH@Z @ 0x18002C8A0 (-OnFrameActive@CPreviewHost@@UEAAJH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CReadingPaneModuleHost::OnFrameActive(CReadingPaneModuleHost *this, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(CPreviewHost *__hidden, int); // rdi

  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    v3 = *(__int64 (__fastcall **)(CPreviewHost *__hidden, int))(*(_QWORD *)v2 + 72LL);
    if ( v3 == CPreviewHost::OnFrameActive )
      CPreviewHost::OnFrameActive(*((CPreviewHost **)this + 39), a2);
    else
      v3(*((CPreviewHost **)this + 39), a2);
  }
}
