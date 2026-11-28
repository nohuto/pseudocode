/*
 * XREFs of ?OnDestroy@CShellItemThumbnailElement@@UEAAXXZ @ 0x18038F7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveTasks@TaskScheduler@shell@@QEAAJH@Z @ 0x18038F9B8 (-RemoveTasks@TaskScheduler@shell@@QEAAJH@Z.c)
 */

void __fastcall CShellItemThumbnailElement::OnDestroy(CShellItemThumbnailElement *this, int a2)
{
  shell::TaskScheduler *v3; // rcx

  v3 = (shell::TaskScheduler *)*((_QWORD *)this + 27);
  if ( v3 )
    shell::TaskScheduler::RemoveTasks(v3, a2);
  DirectUI::Element::OnDestroy(this);
}
