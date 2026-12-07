/*
 * XREFs of ??_ECSuperSampleLayer@@UEAAPEAXI@Z
 * Callers:
 *     ?PushSuperSampleLayer@CDrawingContext@@QEAAJAEBUD2D_POINTANDSIZE_L@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??1CExternalLayer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSuperSampleLayer *__fastcall CSuperSampleLayer::`vector deleting destructor'(CSuperSampleLayer *this, char a2)
{
  CExternalLayer::~CExternalLayer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
