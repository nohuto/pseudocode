/*
 * XREFs of ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void **__fastcall wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=(void **a1, void **a2)
{
  void *v2; // rax
  void *v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    CZeroInitNew::operator delete(v4);
  }
  return a1;
}
