/*
 * XREFs of ?OnDestroy@CShellItemThumbnailElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveTasks@TaskScheduler@shell@@QEAAJH@Z
 */

void __fastcall CShellItemThumbnailElement::OnDestroy(CShellItemThumbnailElement *this)
{
  shell::TaskScheduler *v2; // rcx

  v2 = (shell::TaskScheduler *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    shell::TaskScheduler::RemoveTasks(v2);
  }
  DirectUI::Element::OnDestroy((__int64)this);
}
