/*
 * XREFs of ??1?$CSurfaceBrushGeneratedT@VCSurfaceBrush@@VCBrush@@@@MEAA@XZ
 * Callers:
 *     ??1CSurfaceBrush@@MEAA@XZ
 * Callees:
 *     ??1CBrush@@MEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CSurfaceBrushGeneratedT<CSurfaceBrush,CBrush>::~CSurfaceBrushGeneratedT<CSurfaceBrush,CBrush>(
        struct CResource **this)
{
  CResource::UnRegisterNotifierInternal((CResource *)this, this[18]);
  this[18] = 0LL;
  CResource::UnRegisterNotifierInternal((CResource *)this, this[19]);
  this[19] = 0LL;
  CBrush::~CBrush((CBrush *)this);
}
