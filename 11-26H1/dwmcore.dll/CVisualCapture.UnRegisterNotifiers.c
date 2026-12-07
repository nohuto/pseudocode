/*
 * XREFs of ?UnRegisterNotifiers@CVisualCapture@@UEAAXXZ
 * Callers:
 *     ??1CVisualCapture@@UEAA@XZ
 * Callees:
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CVisualCapture::UnRegisterNotifiers(struct CResource **this)
{
  CResource::UnRegisterNotifierInternal((CResource *)this, this[296]);
  this[296] = 0LL;
  CResource::UnRegisterNotifierInternal((CResource *)this, this[297]);
  this[297] = 0LL;
  CResource::UnRegisterNotifierInternal((CResource *)this, this[298]);
  this[298] = 0LL;
}
