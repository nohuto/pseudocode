/*
 * XREFs of ??1CSysmemTexture@@MEAA@XZ
 * Callers:
 *     ??_GCSysmemTexture@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CDeviceTextureT@VIDeviceTexture@@@@UEAA@XZ
 */

void __fastcall CSysmemTexture::~CSysmemTexture(CD3DResource *this)
{
  *((_QWORD *)this + 30) = &CSysmemTexture::`vftable'{for `IBitmapSource'};
  *((_QWORD *)this + 31) = &CSysmemTexture::`vftable'{for `IBitmapDest'};
  *(_QWORD *)this = &CCrossAdapterTexture::`vftable';
  *((_QWORD *)this + 15) = &CCrossAdapterTexture::`vftable'{for `IDeviceResource'};
  *((_QWORD *)this + 16) = &CSysmemTexture::`vftable'{for `IPixelFormat'};
  CDeviceTextureT<IDeviceTexture>::~CDeviceTextureT<IDeviceTexture>(this);
}
