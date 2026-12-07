/*
 * XREFs of ??1?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@MEAA@XZ
 * Callers:
 *     ??1CWindowNode@@MEAA@XZ
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::~CWindowNodeGeneratedT<CWindowNode,CVisual>(
        struct CResource **this)
{
  CResource::UnRegisterNotifierInternal((CResource *)this, this[100]);
  this[100] = 0LL;
  CResource::UnRegisterNotifierInternal((CResource *)this, this[101]);
  this[101] = 0LL;
  CVisual::~CVisual((CVisual *)this);
}
