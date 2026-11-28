/*
 * XREFs of ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x180547E04
 * Callers:
 *     ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z @ 0x180547F70 (--_ECShellItemThumbnailElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180137F7C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

void __fastcall CShellItemThumbnailElement::~CShellItemThumbnailElement(CShellItemThumbnailElement *this)
{
  shell::TaskScheduler *v2; // rcx

  *(_QWORD *)this = &CShellItemThumbnailElement::`vftable';
  v2 = (shell::TaskScheduler *)*((_QWORD *)this + 26);
  if ( v2 )
    shell::TaskScheduler::`scalar deleting destructor'(v2);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((CSafeElementProxy **)this);
}
