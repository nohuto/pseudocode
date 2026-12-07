/*
 * XREFs of ??_GCSpotLight@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSpotLight@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CSpotLight *__fastcall CSpotLight::`scalar deleting destructor'(CSpotLight *this, char a2)
{
  CSpotLight::~CSpotLight(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 344LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
