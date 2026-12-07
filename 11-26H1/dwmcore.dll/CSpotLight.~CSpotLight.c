/*
 * XREFs of ??1CSpotLight@@UEAA@XZ
 * Callers:
 *     ??_GCSpotLight@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1CPositionedLight@@MEAA@XZ
 */

void __fastcall CSpotLight::~CSpotLight(CSpotLight *this)
{
  detail::vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>::~vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>((__int64 *)this + 42);
  CPositionedLight::~CPositionedLight(this);
}
