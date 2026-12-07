/*
 * XREFs of ??1CImmersiveState@@EEAA@XZ
 * Callers:
 *     ??_GCImmersiveState@@EEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ??1CBitmapSourceArray@@QEAA@XZ
 */

void __fastcall CImmersiveState::~CImmersiveState(void **this)
{
  *this = &CImmersiveState::`vftable';
  CBitmapSourceArray::~CBitmapSourceArray(this + 2);
  CBaseObject::~CBaseObject((CBaseObject *)this);
}
