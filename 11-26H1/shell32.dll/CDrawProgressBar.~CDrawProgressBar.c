/*
 * XREFs of ??1CDrawProgressBar@@UEAA@XZ
 * Callers:
 *     ??_ECDrawProgressBar@@UEAAPEAXI@Z
 * Callees:
 *     ??1CDrawProgressBase@@MEAA@XZ
 */

void __fastcall CDrawProgressBar::~CDrawProgressBar(PROPVARIANT *this)
{
  *((_DWORD *)&this[1].decVal + 4) += 1000;
  *(_QWORD *)&this->vt = &CDrawProgressBar::`vftable';
  PropVariantClear(this + 3);
  CDrawProgressBase::~CDrawProgressBase((CDrawProgressBase *)this);
}
