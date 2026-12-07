/*
 * XREFs of ??1CSurfaceBrush@@MEAA@XZ
 * Callers:
 *     ??_GCSurfaceBrush@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CSurfaceBrushGeneratedT@VCSurfaceBrush@@VCBrush@@@@MEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CSurfaceBrush::~CSurfaceBrush(CSurfaceBrush *this)
{
  struct CResource *v1; // rdx

  v1 = (struct CResource *)*((_QWORD *)this + 23);
  *(_QWORD *)this = &CSurfaceBrush::`vftable'{for `CContent'};
  *((_QWORD *)this + 9) = &CBackdropBrush::`vftable'{for `IBrushChangeNotification'};
  *((_QWORD *)this + 20) = &CSurfaceBrush::`vftable';
  CResource::UnRegisterNotifierInternal(this, v1);
  CSurfaceBrushGeneratedT<CSurfaceBrush,CBrush>::~CSurfaceBrushGeneratedT<CSurfaceBrush,CBrush>((struct CResource **)this);
}
