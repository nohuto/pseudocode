/*
 * XREFs of ??_GCVirtualDesktopContainerElement@@UEAAPEAXI@Z @ 0x1803A6940
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualDesktopContainerElement@@UEAA@XZ @ 0x1803A679C (--1CVirtualDesktopContainerElement@@UEAA@XZ.c)
 */

CVirtualDesktopContainerElement *__fastcall CVirtualDesktopContainerElement::`scalar deleting destructor'(
        CVirtualDesktopContainerElement *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CVirtualDesktopContainerElement::~CVirtualDesktopContainerElement(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
