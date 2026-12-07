/*
 * XREFs of ??1CVectorShape@@MEAA@XZ
 * Callers:
 *     ??1CContainerVectorShape@@MEAA@XZ
 *     ??1CSpriteVectorShape@@UEAA@XZ
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CVectorShape::~CVectorShape(struct CResource **this)
{
  CResource::UnRegisterNotifierInternal((CResource *)this, this[9]);
  CResource::~CResource((CResource *)this);
}
