/*
 * XREFs of ??1CClientArea@@MEAA@XZ
 * Callers:
 *     ??_GCClientArea@@MEAAPEAXI@Z
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 */

void __fastcall CClientArea::~CClientArea(CClientArea *this)
{
  *(_QWORD *)this = &CClientArea::`vftable';
  CVisual::~CVisual(this);
}
