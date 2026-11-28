/*
 * XREFs of ??0CMultitaskingViewButtonElement@@QEAA@XZ @ 0x180096F44
 * Callers:
 *     ??0LightDismissElement@@QEAA@XZ @ 0x1800A23F4 (--0LightDismissElement@@QEAA@XZ.c)
 *     ??0CShrinkButtonElement@@QEAA@XZ @ 0x1801BB664 (--0CShrinkButtonElement@@QEAA@XZ.c)
 *     ??0CGlyphButtonElement@@QEAA@XZ @ 0x1801BB918 (--0CGlyphButtonElement@@QEAA@XZ.c)
 *     ??0CVirtualDesktopNewElement@@QEAA@XZ @ 0x18038F5B0 (--0CVirtualDesktopNewElement@@QEAA@XZ.c)
 * Callees:
 *     ??0CMultitaskingViewElementBase@@QEAA@XZ @ 0x180086214 (--0CMultitaskingViewElementBase@@QEAA@XZ.c)
 */

CMultitaskingViewButtonElement *__fastcall CMultitaskingViewButtonElement::CMultitaskingViewButtonElement(
        CMultitaskingViewButtonElement *this)
{
  CMultitaskingViewButtonElement *v1; // rcx
  CMultitaskingViewButtonElement *result; // rax

  CMultitaskingViewElementBase::CMultitaskingViewElementBase(this);
  result = v1;
  *(_QWORD *)v1 = &CMultitaskingViewButtonElement::`vftable';
  return result;
}
