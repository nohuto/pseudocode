/*
 * XREFs of ??_GCSysmemTexture@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSysmemTexture@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSysmemTexture *__fastcall CSysmemTexture::`scalar deleting destructor'(CSysmemTexture *this, char a2)
{
  CSysmemTexture::~CSysmemTexture(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
