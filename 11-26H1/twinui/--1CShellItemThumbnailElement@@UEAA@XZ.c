/*
 * XREFs of ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18038F474
 * Callers:
 *     ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z @ 0x18038F5F0 (--_ECShellItemThumbnailElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1800C03F4 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

void __fastcall CShellItemThumbnailElement::~CShellItemThumbnailElement(CShellItemThumbnailElement *this)
{
  shell::TaskScheduler *v2; // rcx

  *(_QWORD *)this = &CShellItemThumbnailElement::`vftable';
  v2 = (shell::TaskScheduler *)*((_QWORD *)this + 27);
  if ( v2 )
    shell::TaskScheduler::`scalar deleting destructor'(v2);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((CSafeElementProxy **)this);
}
